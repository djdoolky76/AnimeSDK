#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ADAD76139BAAB673;
namespace Proto { class SocialPlayerSetRecommendUidVisitRsp; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_FRIENDPLANET_FRIENDPLANETMANAGER_FRIENDPLANET___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x8BBF3E0)
#define MIHOYO_HYG_FRIENDPLANET_FRIENDPLANETMANAGER_FRIENDPLANET___C__CHECKSHOULDNOTIFY_B__63_0_OFFSET UNITYSDK_OFFSET(0x8BBF410)
#define MIHOYO_HYG_FRIENDPLANET_FRIENDPLANETMANAGER_FRIENDPLANET___C__CTOR_OFFSET UNITYSDK_OFFSET(0x8BBF400)
#define MIHOYO_HYG_FRIENDPLANET_FRIENDPLANETMANAGER_FRIENDPLANET___C__LOADANDMOUNTENTITY_B__74_0_OFFSET UNITYSDK_OFFSET(0x8BBF420)
#define MIHOYO_HYG_FRIENDPLANET_FRIENDPLANETMANAGER_FRIENDPLANET___C__LOADANDMOUNTMODEL_B__75_0_OFFSET UNITYSDK_OFFSET(0x8BBF430)

namespace miHoYo::HYG::FriendPlanet
{
	inline static constexpr unsigned int FriendPlanetManager_FriendPlanet___c_TypeDefinitionIndex = 20718;

	class FriendPlanetManager_FriendPlanet___c : public ::System::Object
	{
	public:
		static ::System::Action_1<::ADAD76139BAAB673*>** StaticGet___9__75_0()
		{
			return (::System::Action_1<::ADAD76139BAAB673*>**)Il2CppClass::FromTypeDefinitionIndex(FriendPlanetManager_FriendPlanet___c_TypeDefinitionIndex)->GetStaticField(0x73B8, 2);
		}
		static ::System::Action_1<::ADAD76139BAAB673*>** StaticGet___9__74_0()
		{
			return (::System::Action_1<::ADAD76139BAAB673*>**)Il2CppClass::FromTypeDefinitionIndex(FriendPlanetManager_FriendPlanet___c_TypeDefinitionIndex)->GetStaticField(0x73C0, 2);
		}
		static ::System::Action_1<::Proto::SocialPlayerSetRecommendUidVisitRsp*>** StaticGet___9__63_0()
		{
			return (::System::Action_1<::Proto::SocialPlayerSetRecommendUidVisitRsp*>**)Il2CppClass::FromTypeDefinitionIndex(FriendPlanetManager_FriendPlanet___c_TypeDefinitionIndex)->GetStaticField(0x73C8, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FriendPlanetManager_FriendPlanet___c_TypeDefinitionIndex)->GetStaticField(0x73D0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDPLANET_FRIENDPLANETMANAGER_FRIENDPLANET___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDPLANET_FRIENDPLANETMANAGER_FRIENDPLANET___C__CTOR_OFFSET))(this);
		}

		::System::Void _CheckShouldNotify_b__63_0(::Proto::SocialPlayerSetRecommendUidVisitRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialPlayerSetRecommendUidVisitRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDPLANET_FRIENDPLANETMANAGER_FRIENDPLANET___C__CHECKSHOULDNOTIFY_B__63_0_OFFSET))(this, B211F7802949BF11);
		}

		::System::Void _LoadAndMountEntity_b__74_0(::ADAD76139BAAB673* BD1B8B430369F1B1)
		{
			return ((::System::Void(*)(::PVOID, ::ADAD76139BAAB673*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDPLANET_FRIENDPLANETMANAGER_FRIENDPLANET___C__LOADANDMOUNTENTITY_B__74_0_OFFSET))(this, BD1B8B430369F1B1);
		}

		::System::Void _LoadAndMountModel_b__75_0(::ADAD76139BAAB673* BD1B8B430369F1B1)
		{
			return ((::System::Void(*)(::PVOID, ::ADAD76139BAAB673*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDPLANET_FRIENDPLANETMANAGER_FRIENDPLANET___C__LOADANDMOUNTMODEL_B__75_0_OFFSET))(this, BD1B8B430369F1B1);
		}
	};
}
