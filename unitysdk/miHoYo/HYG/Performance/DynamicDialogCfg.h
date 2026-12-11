#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_PERFORMANCE_DYNAMICDIALOGCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0xCF2BD80)
#define MIHOYO_HYG_PERFORMANCE_DYNAMICDIALOGCFG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCF2BC90)
#define MIHOYO_HYG_PERFORMANCE_DYNAMICDIALOGCFG__CTOR_OFFSET UNITYSDK_OFFSET(0xCF2BD70)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int DynamicDialogCfg_TypeDefinitionIndex = 16833;

	class DynamicDialogCfg : public ::System::Object
	{
	public:
		::System::UInt32 fixedGroupId; // 0x10
		::System::Single duration; // 0x14
		::System::UInt32 id; // 0x18
		::System::Boolean canResume; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DYNAMICDIALOGCFG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DYNAMICDIALOGCFG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DYNAMICDIALOGCFG_GETMAINKEY_OFFSET))(this);
		}
	};
}
