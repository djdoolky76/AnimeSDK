#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_SCRIPTS_CONFIG_MISCSITEMINT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA4A61A0)
#define MIHOYO_HYG_SCRIPTS_CONFIG_MISCSITEMINT__CTOR_OFFSET UNITYSDK_OFFSET(0xA4A6250)

namespace miHoYo::HYG::Scripts::Config
{
	inline static constexpr unsigned int MiscsItemInt_TypeDefinitionIndex = 25042;

	class MiscsItemInt : public ::System::Object
	{
	public:
		::System::Int32 intValue; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_MISCSITEMINT__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_MISCSITEMINT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
