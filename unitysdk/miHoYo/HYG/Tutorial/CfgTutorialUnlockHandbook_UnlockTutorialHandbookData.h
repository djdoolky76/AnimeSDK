#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_TUTORIAL_CFGTUTORIALUNLOCKHANDBOOK_UNLOCKTUTORIALHANDBOOKDATA_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8C5A7B0)
#define MIHOYO_HYG_TUTORIAL_CFGTUTORIALUNLOCKHANDBOOK_UNLOCKTUTORIALHANDBOOKDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x8C5A880)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int CfgTutorialUnlockHandbook_UnlockTutorialHandbookData_TypeDefinitionIndex = 2147;

	class CfgTutorialUnlockHandbook_UnlockTutorialHandbookData : public ::System::Object
	{
	public:
		::System::UInt32 moduleId; // 0x10
		::System::UInt32 groupId; // 0x14
		::System::UInt32 tutorialId; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CFGTUTORIALUNLOCKHANDBOOK_UNLOCKTUTORIALHANDBOOKDATA__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CFGTUTORIALUNLOCKHANDBOOK_UNLOCKTUTORIALHANDBOOKDATA_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
