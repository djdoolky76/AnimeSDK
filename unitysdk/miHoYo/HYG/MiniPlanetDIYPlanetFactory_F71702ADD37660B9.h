#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/FB606731043CA770.h"

namespace Proto { class EntityData; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace miHoYo::HYG::FriendPlanet { class SocialPlayerSimpleBriefInfo; }
namespace miHoYo::HYG::FriendPlanet { class StaticPlanetEntityInfo; }

#define MIHOYO_HYG_MINIPLANETDIYPLANETFACTORY_F71702ADD37660B9_A0FE028D6690F841_OFFSET UNITYSDK_OFFSET(0xCA57E20)
#define MIHOYO_HYG_MINIPLANETDIYPLANETFACTORY_F71702ADD37660B9_F3F3808D759A8F3E_OFFSET UNITYSDK_OFFSET(0xCA585A0)
#define MIHOYO_HYG_MINIPLANETDIYPLANETFACTORY_F71702ADD37660B9__CTOR_OFFSET UNITYSDK_OFFSET(0xCA57E10)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MiniPlanetDIYPlanetFactory_F71702ADD37660B9_TypeDefinitionIndex = 1488;

	class MiniPlanetDIYPlanetFactory_F71702ADD37660B9 : public ::System::Object
	{
	public:
		::miHoYo::HYG::FriendPlanet::SocialPlayerSimpleBriefInfo* F0DAC72EAFFF6097; // 0x10
		::miHoYo::HYG::FriendPlanet::StaticPlanetEntityInfo* E5587C8460AA3E61; // 0x18
		::System::Collections::Generic::List_1<::Proto::EntityData*>* F0C0F6F024765B3E; // 0x20
		::miHoYo::HYG::Entities::Entity B49D8C231286541A; // 0x28
		::System::UInt32 BFA0ABB77B2B4D99; // 0x38
		::System::Boolean E9179B326A8522DA; // 0x3C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MINIPLANETDIYPLANETFACTORY_F71702ADD37660B9__CTOR_OFFSET))(this);
		}

		::System::Void A0FE028D6690F841(::UnityEngine::GameObject* B92937DC3BA3A805)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MINIPLANETDIYPLANETFACTORY_F71702ADD37660B9_A0FE028D6690F841_OFFSET))(this, B92937DC3BA3A805);
		}

		::System::Void F3F3808D759A8F3E(::FB606731043CA770 E60C781D5FF2FD9B)
		{
			return ((::System::Void(*)(::PVOID, ::FB606731043CA770))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MINIPLANETDIYPLANETFACTORY_F71702ADD37660B9_F3F3808D759A8F3E_OFFSET))(this, E60C781D5FF2FD9B);
		}
	};
}
