#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class CooperationActionRsp; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_REACTION___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x9B41130)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_REACTION___C__CTOR_OFFSET UNITYSDK_OFFSET(0x9B41170)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_REACTION___C__SENDCOOPERATIONACTIONFORGIFTREQ_B__65_0_OFFSET UNITYSDK_OFFSET(0x9B413F0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_REACTION___C__SENDCOOPERATIONACTIONFORREDENVELOPEREQ_B__66_0_OFFSET UNITYSDK_OFFSET(0x9B41400)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_REACTION___C__SENDCOOPERATIONACTIONREQ_B__64_0_OFFSET UNITYSDK_OFFSET(0x9B41180)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_Reaction___c_TypeDefinitionIndex = 22270;

	class GameplayUtilities_Reaction___c : public ::System::Object
	{
	public:
		static ::System::Action_1<::Proto::CooperationActionRsp*>** StaticGet___9__66_0()
		{
			return (::System::Action_1<::Proto::CooperationActionRsp*>**)Il2CppClass::FromTypeDefinitionIndex(GameplayUtilities_Reaction___c_TypeDefinitionIndex)->GetStaticField(0x8E40, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GameplayUtilities_Reaction___c_TypeDefinitionIndex)->GetStaticField(0x8E48, 2);
		}
		static ::System::Action_1<::Proto::CooperationActionRsp*>** StaticGet___9__65_0()
		{
			return (::System::Action_1<::Proto::CooperationActionRsp*>**)Il2CppClass::FromTypeDefinitionIndex(GameplayUtilities_Reaction___c_TypeDefinitionIndex)->GetStaticField(0x8E50, 2);
		}
		static ::System::Action_1<::Proto::CooperationActionRsp*>** StaticGet___9__64_0()
		{
			return (::System::Action_1<::Proto::CooperationActionRsp*>**)Il2CppClass::FromTypeDefinitionIndex(GameplayUtilities_Reaction___c_TypeDefinitionIndex)->GetStaticField(0x8E58, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_REACTION___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_REACTION___C__CTOR_OFFSET))(this);
		}

		::System::Void _SendCooperationActionReq_b__64_0(::Proto::CooperationActionRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CooperationActionRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_REACTION___C__SENDCOOPERATIONACTIONREQ_B__64_0_OFFSET))(this, B211F7802949BF11);
		}

		::System::Void _SendCooperationActionForGiftReq_b__65_0(::Proto::CooperationActionRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CooperationActionRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_REACTION___C__SENDCOOPERATIONACTIONFORGIFTREQ_B__65_0_OFFSET))(this, B211F7802949BF11);
		}

		::System::Void _SendCooperationActionForRedEnvelopeReq_b__66_0(::Proto::CooperationActionRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CooperationActionRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_REACTION___C__SENDCOOPERATIONACTIONFORREDENVELOPEREQ_B__66_0_OFFSET))(this, B211F7802949BF11);
		}
	};
}
