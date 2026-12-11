#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { class Action; }

#define MIHOYO_HYG_MINIPLANETDIYPLANETFACTORY_BA2F750A96B80369_AB6642610F8C95E4_OFFSET UNITYSDK_OFFSET(0xCA58B80)
#define MIHOYO_HYG_MINIPLANETDIYPLANETFACTORY_BA2F750A96B80369__CTOR_OFFSET UNITYSDK_OFFSET(0xCA584F0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MiniPlanetDIYPlanetFactory_BA2F750A96B80369_TypeDefinitionIndex = 1492;

	class MiniPlanetDIYPlanetFactory_BA2F750A96B80369 : public ::System::Object
	{
	public:
		::System::Action* B92BCFB81CFB59E7; // 0x10
		::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MINIPLANETDIYPLANETFACTORY_BA2F750A96B80369__CTOR_OFFSET))(this);
		}

		::System::Void AB6642610F8C95E4()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MINIPLANETDIYPLANETFACTORY_BA2F750A96B80369_AB6642610F8C95E4_OFFSET))(this);
		}
	};
}
