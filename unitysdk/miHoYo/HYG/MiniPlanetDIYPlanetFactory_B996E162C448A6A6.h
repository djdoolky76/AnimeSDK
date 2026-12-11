#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/FB606731043CA770.h"

namespace Proto { class EntityData; }
namespace UnityEngine { class Transform; }

#define MIHOYO_HYG_MINIPLANETDIYPLANETFACTORY_B996E162C448A6A6_F1F9122749710C70_OFFSET UNITYSDK_OFFSET(0xCA59110)
#define MIHOYO_HYG_MINIPLANETDIYPLANETFACTORY_B996E162C448A6A6__CTOR_OFFSET UNITYSDK_OFFSET(0xCA554D0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MiniPlanetDIYPlanetFactory_B996E162C448A6A6_TypeDefinitionIndex = 1494;

	class MiniPlanetDIYPlanetFactory_B996E162C448A6A6 : public ::System::Object
	{
	public:
		::UnityEngine::Transform* F25A0A4CCE671C97; // 0x10
		::Proto::EntityData* F267228997508CB2; // 0x18
		::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B; // 0x20
		::UnityEngine::Vector3 EE73A1F7CF4E4506; // 0x30
		::UnityEngine::Quaternion BF92792634436702; // 0x3C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MINIPLANETDIYPLANETFACTORY_B996E162C448A6A6__CTOR_OFFSET))(this);
		}

		::System::Void F1F9122749710C70(::FB606731043CA770 E60C781D5FF2FD9B)
		{
			return ((::System::Void(*)(::PVOID, ::FB606731043CA770))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MINIPLANETDIYPLANETFACTORY_B996E162C448A6A6_F1F9122749710C70_OFFSET))(this, E60C781D5FF2FD9B);
		}
	};
}
