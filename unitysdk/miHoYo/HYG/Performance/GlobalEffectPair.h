#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace miHoYo::HYG::Performance { class DialogEffectCfg; }

#define MIHOYO_HYG_PERFORMANCE_GLOBALEFFECTPAIR_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC3C7DA0)
#define MIHOYO_HYG_PERFORMANCE_GLOBALEFFECTPAIR__CTOR_OFFSET UNITYSDK_OFFSET(0xC3C7D90)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int GlobalEffectPair_TypeDefinitionIndex = 12683;

	class GlobalEffectPair : public ::System::Object
	{
	public:
		::System::String* key; // 0x10
		::miHoYo::HYG::Performance::DialogEffectCfg* value; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_GLOBALEFFECTPAIR__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_GLOBALEFFECTPAIR_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
