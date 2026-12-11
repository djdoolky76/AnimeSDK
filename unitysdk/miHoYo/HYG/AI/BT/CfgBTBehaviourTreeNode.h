#pragma once
#include "unitysdk/unitysdk.h"

namespace System { class String; }
namespace miHoYo::HYG::AI::BT { class BehaviourTreeNode; }
namespace miHoYo::HYG::AI::BT { class BtCreateContext; }

#define MIHOYO_HYG_AI_BT_CFGBTBEHAVIOURTREENODE_BUILDCONFIGVAR_OFFSET UNITYSDK_OFFSET(0xC5B8AD0)
#define MIHOYO_HYG_AI_BT_CFGBTBEHAVIOURTREENODE_BUILD_OFFSET UNITYSDK_OFFSET(0xC5B8880)
#define MIHOYO_HYG_AI_BT_CFGBTBEHAVIOURTREENODE_GETCUSTOMNODETITLE_OFFSET UNITYSDK_OFFSET(0xC5B89A0)
#define MIHOYO_HYG_AI_BT_CFGBTBEHAVIOURTREENODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC5AA4C0)
#define MIHOYO_HYG_AI_BT_CFGBTBEHAVIOURTREENODE___IFIXBASEPROXY_GETCUSTOMNODETITLE_OFFSET UNITYSDK_OFFSET(0xC5B8870)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int CfgBTBehaviourTreeNode_TypeDefinitionIndex = 13331;

	class CfgBTBehaviourTreeNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTBEHAVIOURTREENODE__CTOR_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_GetCustomNodeTitle(::System::Int32 BB578268137759BE, ::System::String* E69A57FE9294A46A, ::System::String* F2529F2A3B190D25)
		{
			return ((::System::String*(*)(::PVOID, ::System::Int32, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTBEHAVIOURTREENODE___IFIXBASEPROXY_GETCUSTOMNODETITLE_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A, F2529F2A3B190D25);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeNode* Build(::miHoYo::HYG::AI::BT::BtCreateContext* B3A520062982CAA4)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeNode*(*)(::PVOID, ::miHoYo::HYG::AI::BT::BtCreateContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTBEHAVIOURTREENODE_BUILD_OFFSET))(this, B3A520062982CAA4);
		}

		::System::String* GetCustomNodeTitle(::System::Int32 AD780A4465C69E6C, ::System::String* F4332CE61B24CE2F, ::System::String* EC265B3121588D8C)
		{
			return ((::System::String*(*)(::PVOID, ::System::Int32, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTBEHAVIOURTREENODE_GETCUSTOMNODETITLE_OFFSET))(this, AD780A4465C69E6C, F4332CE61B24CE2F, EC265B3121588D8C);
		}

		::System::Void BuildConfigVar()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTBEHAVIOURTREENODE_BUILDCONFIGVAR_OFFSET))(this);
		}
	};
}
