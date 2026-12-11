#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/F007DC6D2BF25E2A.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityHandle.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace miHoYo::HYG { class RepSerializeContext; }

#define MIHOYO_HYG_AI_BT_MDWAITABILITYAIRESULTNODE_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0xC867040)
#define MIHOYO_HYG_AI_BT_MDWAITABILITYAIRESULTNODE_GENDELTA_OFFSET UNITYSDK_OFFSET(0xC8675B0)
#define MIHOYO_HYG_AI_BT_MDWAITABILITYAIRESULTNODE_MERGEDELTA_OFFSET UNITYSDK_OFFSET(0xC8671E0)
#define MIHOYO_HYG_AI_BT_MDWAITABILITYAIRESULTNODE_SERIALIZE_OFFSET UNITYSDK_OFFSET(0xC867460)
#define MIHOYO_HYG_AI_BT_MDWAITABILITYAIRESULTNODE__CCTOR_OFFSET UNITYSDK_OFFSET(0xC867A70)
#define MIHOYO_HYG_AI_BT_MDWAITABILITYAIRESULTNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC8671D0)
#define MIHOYO_HYG_AI_BT_MDWAITABILITYAIRESULTNODE___IFIXBASEPROXY_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0xC8675A0)
#define MIHOYO_HYG_AI_BT_MDWAITABILITYAIRESULTNODE___IFIXBASEPROXY_GENDELTA_OFFSET UNITYSDK_OFFSET(0xC867190)
#define MIHOYO_HYG_AI_BT_MDWAITABILITYAIRESULTNODE___IFIXBASEPROXY_MERGEDELTA_OFFSET UNITYSDK_OFFSET(0xC8671C0)
#define MIHOYO_HYG_AI_BT_MDWAITABILITYAIRESULTNODE___IFIXBASEPROXY_SERIALIZE_OFFSET UNITYSDK_OFFSET(0xC867450)
#define MIHOYO_HYG_AI_BT_MDWAITABILITYAIRESULTNODE___INITREPSERIALIZER_OFFSET UNITYSDK_OFFSET(0xC867970)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int MDWaitAbilityAIResultNode_TypeDefinitionIndex = 14548;

	class MDWaitAbilityAIResultNode : public ::F007DC6D2BF25E2A
	{
	public:
		static ::System::Boolean* StaticGet___repRegistered()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(MDWaitAbilityAIResultNode_TypeDefinitionIndex)->GetStaticField(0x8C29, 1);
		}
		::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle abilityHandle; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_MDWAITABILITYAIRESULTNODE__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_MDWAITABILITYAIRESULTNODE__CCTOR_OFFSET))();
		}

		::System::Void Deserialize(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_MDWAITABILITYAIRESULTNODE_DESERIALIZE_OFFSET))(this, B3A520062982CAA4);
		}

		::System::Boolean __iFixBaseProxy_GenDelta(::miHoYo::HYG::RepSerializeDeltaContext BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_MDWAITABILITYAIRESULTNODE___IFIXBASEPROXY_GENDELTA_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void __iFixBaseProxy_MergeDelta(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_MDWAITABILITYAIRESULTNODE___IFIXBASEPROXY_MERGEDELTA_OFFSET))(this, BB578268137759BE);
		}

		::System::Void MergeDelta(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_MDWAITABILITYAIRESULTNODE_MERGEDELTA_OFFSET))(this, B8025DF1FB0FB262);
		}

		::System::Void __iFixBaseProxy_Serialize(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_MDWAITABILITYAIRESULTNODE___IFIXBASEPROXY_SERIALIZE_OFFSET))(this, BB578268137759BE);
		}

		::System::Void Serialize(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_MDWAITABILITYAIRESULTNODE_SERIALIZE_OFFSET))(this, B3A520062982CAA4);
		}

		::System::Void __iFixBaseProxy_Deserialize(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_MDWAITABILITYAIRESULTNODE___IFIXBASEPROXY_DESERIALIZE_OFFSET))(this, BB578268137759BE);
		}

		::System::Boolean GenDelta(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_MDWAITABILITYAIRESULTNODE_GENDELTA_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
		}

		static ::System::Boolean __InitRepSerializer()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_MDWAITABILITYAIRESULTNODE___INITREPSERIALIZER_OFFSET))();
		}
	};
}
