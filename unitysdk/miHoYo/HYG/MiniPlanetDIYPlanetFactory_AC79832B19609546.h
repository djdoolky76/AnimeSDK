#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/FB606731043CA770.h"

namespace UnityEngine { class Transform; }

#define MIHOYO_HYG_MINIPLANETDIYPLANETFACTORY_AC79832B19609546_A2789BCAD951F269_OFFSET UNITYSDK_OFFSET(0xCA57B50)
#define MIHOYO_HYG_MINIPLANETDIYPLANETFACTORY_AC79832B19609546_E07AE5E8F3B7E13A_OFFSET UNITYSDK_OFFSET(0xCA594C0)
#define MIHOYO_HYG_MINIPLANETDIYPLANETFACTORY_AC79832B19609546__CTOR_OFFSET UNITYSDK_OFFSET(0xCA57B40)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MiniPlanetDIYPlanetFactory_AC79832B19609546_TypeDefinitionIndex = 1495;

	class MiniPlanetDIYPlanetFactory_AC79832B19609546 : public ::System::Object
	{
	public:
		::UnityEngine::Transform* F25A0A4CCE671C97; // 0x10
		::System::Single B287E99CCEBA5FF6; // 0x18
		::UnityEngine::Vector3 E887CFFFD121EBDA; // 0x1C
		::miHoYo::HYG::Entities::Entity A70DA80FD0ACB916; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MINIPLANETDIYPLANETFACTORY_AC79832B19609546__CTOR_OFFSET))(this);
		}

		::System::Void A2789BCAD951F269()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MINIPLANETDIYPLANETFACTORY_AC79832B19609546_A2789BCAD951F269_OFFSET))(this);
		}

		::System::Void E07AE5E8F3B7E13A(::FB606731043CA770 E60C781D5FF2FD9B)
		{
			return ((::System::Void(*)(::PVOID, ::FB606731043CA770))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MINIPLANETDIYPLANETFACTORY_AC79832B19609546_E07AE5E8F3B7E13A_OFFSET))(this, E60C781D5FF2FD9B);
		}
	};
}
