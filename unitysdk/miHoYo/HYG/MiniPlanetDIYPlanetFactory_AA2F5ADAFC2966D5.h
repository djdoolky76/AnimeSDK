#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ADAD76139BAAB673;
namespace miHoYo::HYG::FriendPlanet { class StaticPlanetEntityInfo; }

#define MIHOYO_HYG_MINIPLANETDIYPLANETFACTORY_AA2F5ADAFC2966D5_ADAD6B6FEED02084_OFFSET UNITYSDK_OFFSET(0xCA58630)
#define MIHOYO_HYG_MINIPLANETDIYPLANETFACTORY_AA2F5ADAFC2966D5__CTOR_OFFSET UNITYSDK_OFFSET(0xCA56E40)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MiniPlanetDIYPlanetFactory_AA2F5ADAFC2966D5_TypeDefinitionIndex = 1489;

	class MiniPlanetDIYPlanetFactory_AA2F5ADAFC2966D5 : public ::System::Object
	{
	public:
		::miHoYo::HYG::FriendPlanet::StaticPlanetEntityInfo* E5587C8460AA3E61; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MINIPLANETDIYPLANETFACTORY_AA2F5ADAFC2966D5__CTOR_OFFSET))(this);
		}

		::System::Void ADAD6B6FEED02084(::ADAD76139BAAB673* BD1B8B430369F1B1)
		{
			return ((::System::Void(*)(::PVOID, ::ADAD76139BAAB673*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MINIPLANETDIYPLANETFACTORY_AA2F5ADAFC2966D5_ADAD6B6FEED02084_OFFSET))(this, BD1B8B430369F1B1);
		}
	};
}
