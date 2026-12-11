#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_LOADVALUECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0xB164FB0)
#define MIHOYO_HYG_LOADVALUECFG_GETSUBKEY_OFFSET UNITYSDK_OFFSET(0xB165050)
#define MIHOYO_HYG_LOADVALUECFG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB164EE0)
#define MIHOYO_HYG_LOADVALUECFG__CTOR_OFFSET UNITYSDK_OFFSET(0xB1650F0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int LoadValueCfg_TypeDefinitionIndex = 6507;

	class LoadValueCfg : public ::System::Object
	{
	public:
		::System::UInt32 id; // 0x10
		::System::UInt32 type; // 0x14
		::System::Single loadValue; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOADVALUECFG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOADVALUECFG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOADVALUECFG_GETMAINKEY_OFFSET))(this);
		}

		::System::UInt32 GetSubKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOADVALUECFG_GETSUBKEY_OFFSET))(this);
		}
	};
}
