#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/FB606731043CA770.h"

#define MIHOYO_HYG_MINIPLANETDIYPLANETFACTORY_A143AB4D170A6ACB_AE2C064A27221BB4_OFFSET UNITYSDK_OFFSET(0xCA58790)
#define MIHOYO_HYG_MINIPLANETDIYPLANETFACTORY_A143AB4D170A6ACB__CTOR_OFFSET UNITYSDK_OFFSET(0xCA57E00)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MiniPlanetDIYPlanetFactory_A143AB4D170A6ACB_TypeDefinitionIndex = 1490;

	class MiniPlanetDIYPlanetFactory_A143AB4D170A6ACB : public ::System::Object
	{
	public:
		::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MINIPLANETDIYPLANETFACTORY_A143AB4D170A6ACB__CTOR_OFFSET))(this);
		}

		::System::Void AE2C064A27221BB4(::FB606731043CA770 E60C781D5FF2FD9B)
		{
			return ((::System::Void(*)(::PVOID, ::FB606731043CA770))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MINIPLANETDIYPLANETFACTORY_A143AB4D170A6ACB_AE2C064A27221BB4_OFFSET))(this, E60C781D5FF2FD9B);
		}
	};
}
