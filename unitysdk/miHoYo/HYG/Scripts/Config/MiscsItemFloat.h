#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_SCRIPTS_CONFIG_MISCSITEMFLOAT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC2228B0)
#define MIHOYO_HYG_SCRIPTS_CONFIG_MISCSITEMFLOAT__CTOR_OFFSET UNITYSDK_OFFSET(0xC222960)

namespace miHoYo::HYG::Scripts::Config
{
	inline static constexpr unsigned int MiscsItemFloat_TypeDefinitionIndex = 12007;

	class MiscsItemFloat : public ::System::Object
	{
	public:
		::System::Single floatValue; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_MISCSITEMFLOAT__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_MISCSITEMFLOAT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
