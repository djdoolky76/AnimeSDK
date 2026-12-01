#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKJLHNEIKOO.h"
#include "unitysdk/LMLIAOFOAOP.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"
#include "unitysdk/NCAHKGFLBEF.h"

class JFPLNBDEDBL;

#define MOLEMOLE_LEVELUPDETAILCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x13456F00)

namespace MoleMole
{
	inline static constexpr unsigned int LevelUpDetailContext_TypeDefinitionIndex = 66794;

	class LevelUpDetailContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::LMLIAOFOAOP skillViewMode; // 0x28
		::JFPLNBDEDBL* battleBuddyData; // 0x38
		::IKJLHNEIKOO worldLevelPopupKind; // 0x40
		::System::Int32 avatarId; // 0x44
		::System::Int32 worldLevelPopupGroupId; // 0x48
		::System::UInt32 weaponUid; // 0x4C
		::NCAHKGFLBEF levelUpType; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_LEVELUPDETAILCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
