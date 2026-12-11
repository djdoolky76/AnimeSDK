#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/F007DC6D2BF25E2A.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/AI/BT/BehaviourTreeResult.h"
#include "unitysdk/miHoYo/HYG/AI/BT/NpcActionPointPhase.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class RepSerializeContext; }

#define MIHOYO_HYG_AI_BT_NPCACTIONPOINTNODESTATE_COMPLETE_OFFSET UNITYSDK_OFFSET(0xC8B9C30)
#define MIHOYO_HYG_AI_BT_NPCACTIONPOINTNODESTATE_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0xC8BA120)
#define MIHOYO_HYG_AI_BT_NPCACTIONPOINTNODESTATE_GENDELTA_OFFSET UNITYSDK_OFFSET(0xC8BAAA0)
#define MIHOYO_HYG_AI_BT_NPCACTIONPOINTNODESTATE_MERGEDELTA_OFFSET UNITYSDK_OFFSET(0xC8BC120)
#define MIHOYO_HYG_AI_BT_NPCACTIONPOINTNODESTATE_SERIALIZE_OFFSET UNITYSDK_OFFSET(0xC8BA650)
#define MIHOYO_HYG_AI_BT_NPCACTIONPOINTNODESTATE__CCTOR_OFFSET UNITYSDK_OFFSET(0xC8BC100)
#define MIHOYO_HYG_AI_BT_NPCACTIONPOINTNODESTATE__CTOR_OFFSET UNITYSDK_OFFSET(0xC8BD2F0)
#define MIHOYO_HYG_AI_BT_NPCACTIONPOINTNODESTATE___IFIXBASEPROXY_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0xC8B9D50)
#define MIHOYO_HYG_AI_BT_NPCACTIONPOINTNODESTATE___IFIXBASEPROXY_GENDELTA_OFFSET UNITYSDK_OFFSET(0xC8BA620)
#define MIHOYO_HYG_AI_BT_NPCACTIONPOINTNODESTATE___IFIXBASEPROXY_MERGEDELTA_OFFSET UNITYSDK_OFFSET(0xC8BA610)
#define MIHOYO_HYG_AI_BT_NPCACTIONPOINTNODESTATE___IFIXBASEPROXY_SERIALIZE_OFFSET UNITYSDK_OFFSET(0xC8BA110)
#define MIHOYO_HYG_AI_BT_NPCACTIONPOINTNODESTATE___INITREPSERIALIZER_OFFSET UNITYSDK_OFFSET(0xC8B9D60)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int NpcActionPointNodeState_TypeDefinitionIndex = 14700;

	class NpcActionPointNodeState : public ::F007DC6D2BF25E2A
	{
	public:
		static ::System::Boolean* StaticGet___repRegistered()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(NpcActionPointNodeState_TypeDefinitionIndex)->GetStaticField(0x8C2A, 1);
		}
		::System::Collections::Generic::List_1<::System::Int32>* AttemptedSlots; // 0x10
		::miHoYo::HYG::AI::BT::BehaviourTreeResult TerminalResult; // 0x18
		::System::Single QueryElapsed; // 0x1C
		::System::Int32 MaxRetryCount; // 0x20
		::System::UInt32 AtlTagId; // 0x24
		::System::UInt64 NpcGuid; // 0x28
		::System::Int32 Version; // 0x30
		::UnityEngine::Vector3 Point; // 0x34
		::System::Boolean WithoutReplacement; // 0x40
		::System::Byte _padding0[0x7];
		::System::Int64 Attempts; // 0x48
		::miHoYo::HYG::AI::BT::NpcActionPointPhase Phase; // 0x50
		::System::Int32 SelectedIndex; // 0x54

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_NPCACTIONPOINTNODESTATE__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_NPCACTIONPOINTNODESTATE__CTOR_OFFSET))(this);
		}

		::System::Void Complete(::miHoYo::HYG::AI::BT::BehaviourTreeResult EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::AI::BT::BehaviourTreeResult))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_NPCACTIONPOINTNODESTATE_COMPLETE_OFFSET))(this, EA4F97DD668BF1E6);
		}

		::System::Void __iFixBaseProxy_Deserialize(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_NPCACTIONPOINTNODESTATE___IFIXBASEPROXY_DESERIALIZE_OFFSET))(this, BB578268137759BE);
		}

		static ::System::Boolean __InitRepSerializer()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_NPCACTIONPOINTNODESTATE___INITREPSERIALIZER_OFFSET))();
		}

		::System::Void __iFixBaseProxy_Serialize(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_NPCACTIONPOINTNODESTATE___IFIXBASEPROXY_SERIALIZE_OFFSET))(this, BB578268137759BE);
		}

		::System::Void Deserialize(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_NPCACTIONPOINTNODESTATE_DESERIALIZE_OFFSET))(this, B3A520062982CAA4);
		}

		::System::Void __iFixBaseProxy_MergeDelta(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_NPCACTIONPOINTNODESTATE___IFIXBASEPROXY_MERGEDELTA_OFFSET))(this, BB578268137759BE);
		}

		::System::Boolean __iFixBaseProxy_GenDelta(::miHoYo::HYG::RepSerializeDeltaContext BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_NPCACTIONPOINTNODESTATE___IFIXBASEPROXY_GENDELTA_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void Serialize(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_NPCACTIONPOINTNODESTATE_SERIALIZE_OFFSET))(this, B3A520062982CAA4);
		}

		::System::Boolean GenDelta(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_NPCACTIONPOINTNODESTATE_GENDELTA_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
		}

		::System::Void MergeDelta(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_NPCACTIONPOINTNODESTATE_MERGEDELTA_OFFSET))(this, B8025DF1FB0FB262);
		}
	};
}
