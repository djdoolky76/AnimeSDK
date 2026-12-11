#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_DOANIMATION_HITEFFECTCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8E75B60)
#define MIHOYO_HYG_DOANIMATION_HITEFFECTCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x8E75B50)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int HitEffectConfig_TypeDefinitionIndex = 21609;

	class HitEffectConfig : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HITEFFECTCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HITEFFECTCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
