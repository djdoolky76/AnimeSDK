#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class HandleApplyEnterOwnerSceneRsp; }
namespace Proto { class ScenePointTransportRsp; }
namespace Proto { class WorldSocialVisitRecord; }
namespace System { template <typename T> class Action_1; }
namespace System { template <typename T> class Comparison_1; }

#define MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x9A8E160)
#define MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x9A8E180)
#define MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA___C__HANDLEAPPLYENTEROWNERSCENE_B__76_0_OFFSET UNITYSDK_OFFSET(0x9A8E340)
#define MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA___C__ONAPPLYENTERSCENERESULT_B__74_0_OFFSET UNITYSDK_OFFSET(0x9A8E210)
#define MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA___C__ONSOCIALWORLDVISITINFONOTIFY_B__51_0_OFFSET UNITYSDK_OFFSET(0x9A8E1D0)
#define MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA___C__ONWORLDALLDATANOTIFY_B__45_0_OFFSET UNITYSDK_OFFSET(0x9A8E190)

namespace miHoYo::HYG::PlayerVisit
{
	inline static constexpr unsigned int PlayerVisitData___c_TypeDefinitionIndex = 2185;

	class PlayerVisitData___c : public ::System::Object
	{
	public:
		static ::System::Comparison_1<::Proto::WorldSocialVisitRecord*>** StaticGet___9__51_0()
		{
			return (::System::Comparison_1<::Proto::WorldSocialVisitRecord*>**)Il2CppClass::FromTypeDefinitionIndex(PlayerVisitData___c_TypeDefinitionIndex)->GetStaticField(0x8DA8, 2);
		}
		static ::System::Action_1<::Proto::ScenePointTransportRsp*>** StaticGet___9__74_0()
		{
			return (::System::Action_1<::Proto::ScenePointTransportRsp*>**)Il2CppClass::FromTypeDefinitionIndex(PlayerVisitData___c_TypeDefinitionIndex)->GetStaticField(0x8DB0, 2);
		}
		static ::System::Action_1<::Proto::HandleApplyEnterOwnerSceneRsp*>** StaticGet___9__76_0()
		{
			return (::System::Action_1<::Proto::HandleApplyEnterOwnerSceneRsp*>**)Il2CppClass::FromTypeDefinitionIndex(PlayerVisitData___c_TypeDefinitionIndex)->GetStaticField(0x8DB8, 2);
		}
		static ::System::Comparison_1<::Proto::WorldSocialVisitRecord*>** StaticGet___9__45_0()
		{
			return (::System::Comparison_1<::Proto::WorldSocialVisitRecord*>**)Il2CppClass::FromTypeDefinitionIndex(PlayerVisitData___c_TypeDefinitionIndex)->GetStaticField(0x8DC0, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PlayerVisitData___c_TypeDefinitionIndex)->GetStaticField(0x8DC8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA___C__CTOR_OFFSET))(this);
		}

		::System::Int32 _OnWorldAllDataNotify_b__45_0(::Proto::WorldSocialVisitRecord* BF834F5665C88EA2, ::Proto::WorldSocialVisitRecord* E127E220E7FA5ED0)
		{
			return ((::System::Int32(*)(::PVOID, ::Proto::WorldSocialVisitRecord*, ::Proto::WorldSocialVisitRecord*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA___C__ONWORLDALLDATANOTIFY_B__45_0_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		::System::Int32 _OnSocialWorldVisitInfoNotify_b__51_0(::Proto::WorldSocialVisitRecord* BF834F5665C88EA2, ::Proto::WorldSocialVisitRecord* E127E220E7FA5ED0)
		{
			return ((::System::Int32(*)(::PVOID, ::Proto::WorldSocialVisitRecord*, ::Proto::WorldSocialVisitRecord*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA___C__ONSOCIALWORLDVISITINFONOTIFY_B__51_0_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		::System::Void _OnApplyEnterSceneResult_b__74_0(::Proto::ScenePointTransportRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ScenePointTransportRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA___C__ONAPPLYENTERSCENERESULT_B__74_0_OFFSET))(this, B211F7802949BF11);
		}

		::System::Void _HandleApplyEnterOwnerScene_b__76_0(::Proto::HandleApplyEnterOwnerSceneRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HandleApplyEnterOwnerSceneRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA___C__HANDLEAPPLYENTEROWNERSCENE_B__76_0_OFFSET))(this, B211F7802949BF11);
		}
	};
}
