#include "util.h"
#include "hotseatCareer.h"

// Original SWOS starts this search one record before POOLPLYR.DAT and advances
// before comparing. That relies on the preceding variable remaining exactly
// 58 bytes away, which is not true after unused VM data has been removed.
// Delegate to HotseatCareerManager::lookupForeignPoolPlayer(), which resolves
// hotseat human teams' listed reserves, searches swos.poolplyrDatBuffer, and
// returns a bounded fallback entry if a foreign pair is missing.
void SWOS::cseg_5A666()
{
    HotseatCareerManager::get().lookupForeignPoolPlayer();
}
