#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define MIHOYO_HYG_SCRIPTS_CONFIG_MISCSITEMSTRING_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB5CF370)
#define MIHOYO_HYG_SCRIPTS_CONFIG_MISCSITEMSTRING__CTOR_OFFSET UNITYSDK_OFFSET(0xB5CF360)

namespace miHoYo::HYG::Scripts::Config
{
	inline static constexpr unsigned int MiscsItemString_TypeDefinitionIndex = 8098;

	class MiscsItemString : public ::System::Object
	{
	public:
		::System::String* stringValue; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_MISCSITEMSTRING__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_MISCSITEMSTRING_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
