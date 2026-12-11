#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class NpcUseItemRsp; }
namespace Proto { class UseItemRsp; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_FARMING___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x9A1D9E0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_FARMING___C__CTOR_OFFSET UNITYSDK_OFFSET(0x9A1DA20)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_FARMING___C__SENDFERTREQONTARGETS_B__74_0_OFFSET UNITYSDK_OFFSET(0x9A1DAC0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_FARMING___C__SENDSEEDREQUESTONTARGETS_B__16_0_OFFSET UNITYSDK_OFFSET(0x9A1DA30)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_FARMING___C__SENDSEEDREQUEST_B__18_0_OFFSET UNITYSDK_OFFSET(0x9A1DA40)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_FARMING___C__SENDSEEDREQUEST_B__18_1_OFFSET UNITYSDK_OFFSET(0x9A1DA80)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_Farming___c_TypeDefinitionIndex = 22202;

	class GameplayUtilities_Farming___c : public ::System::Object
	{
	public:
		static ::System::Action_1<::Proto::UseItemRsp*>** StaticGet___9__18_0()
		{
			return (::System::Action_1<::Proto::UseItemRsp*>**)Il2CppClass::FromTypeDefinitionIndex(GameplayUtilities_Farming___c_TypeDefinitionIndex)->GetStaticField(0x8AA8, 2);
		}
		static ::System::Action_1<::Proto::NpcUseItemRsp*>** StaticGet___9__74_0()
		{
			return (::System::Action_1<::Proto::NpcUseItemRsp*>**)Il2CppClass::FromTypeDefinitionIndex(GameplayUtilities_Farming___c_TypeDefinitionIndex)->GetStaticField(0x8AB0, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GameplayUtilities_Farming___c_TypeDefinitionIndex)->GetStaticField(0x8AB8, 2);
		}
		static ::System::Action_1<::Proto::NpcUseItemRsp*>** StaticGet___9__18_1()
		{
			return (::System::Action_1<::Proto::NpcUseItemRsp*>**)Il2CppClass::FromTypeDefinitionIndex(GameplayUtilities_Farming___c_TypeDefinitionIndex)->GetStaticField(0x8AC0, 2);
		}
		static ::System::Action_1<::Proto::UseItemRsp*>** StaticGet___9__16_0()
		{
			return (::System::Action_1<::Proto::UseItemRsp*>**)Il2CppClass::FromTypeDefinitionIndex(GameplayUtilities_Farming___c_TypeDefinitionIndex)->GetStaticField(0x8AC8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_FARMING___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_FARMING___C__CTOR_OFFSET))(this);
		}

		::System::Void _SendSeedRequestOnTargets_b__16_0(::Proto::UseItemRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UseItemRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_FARMING___C__SENDSEEDREQUESTONTARGETS_B__16_0_OFFSET))(this, B211F7802949BF11);
		}

		::System::Void _SendSeedRequest_b__18_0(::Proto::UseItemRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UseItemRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_FARMING___C__SENDSEEDREQUEST_B__18_0_OFFSET))(this, B211F7802949BF11);
		}

		::System::Void _SendSeedRequest_b__18_1(::Proto::NpcUseItemRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcUseItemRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_FARMING___C__SENDSEEDREQUEST_B__18_1_OFFSET))(this, B211F7802949BF11);
		}

		::System::Void _SendFertReqOnTargets_b__74_0(::Proto::NpcUseItemRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcUseItemRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_FARMING___C__SENDFERTREQONTARGETS_B__74_0_OFFSET))(this, B211F7802949BF11);
		}
	};
}
