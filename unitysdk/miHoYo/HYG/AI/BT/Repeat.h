#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/BehaviourTreeResult.h"
#include "unitysdk/miHoYo/HYG/AI/BT/DecoratorNode.h"
#include "unitysdk/miHoYo/HYG/AI/BT/RepeaterMode.h"

class EE05E7B58D9EC465;
class F007DC6D2BF25E2A;
namespace miHoYo::HYG::AI::BT { class BehaviourTreeNode; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_AI_BT_REPEAT_EVALUATEGOALWITHOUTRUNNINGCHILD_OFFSET UNITYSDK_OFFSET(0x9C47E60)
#define MIHOYO_HYG_AI_BT_REPEAT_GET_REPDATA_OFFSET UNITYSDK_OFFSET(0x9C48030)
#define MIHOYO_HYG_AI_BT_REPEAT_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x9C47F30)
#define MIHOYO_HYG_AI_BT_REPEAT_ONCHILDRUN_OFFSET UNITYSDK_OFFSET(0x9C47A10)
#define MIHOYO_HYG_AI_BT_REPEAT_SET_REPDATA_OFFSET UNITYSDK_OFFSET(0x9C479F0)
#define MIHOYO_HYG_AI_BT_REPEAT_UPDATE_OFFSET UNITYSDK_OFFSET(0x9C47C90)
#define MIHOYO_HYG_AI_BT_REPEAT__CTOR_OFFSET UNITYSDK_OFFSET(0x9C48040)
#define MIHOYO_HYG_AI_BT_REPEAT___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x9C47C80)
#define MIHOYO_HYG_AI_BT_REPEAT___IFIXBASEPROXY_ONCHILDRUN_OFFSET UNITYSDK_OFFSET(0x9C47F20)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int Repeat_TypeDefinitionIndex = 22548;

	class Repeat : public ::miHoYo::HYG::AI::BT::DecoratorNode
	{
	public:
		::EE05E7B58D9EC465* _mdData; // 0x58
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Int32>* _repeatCountVar; // 0x60
		::System::Int32 _repeatLimit; // 0x68
		::System::Int32 _targetSuccessCount; // 0x6C
		::System::Boolean _isDynamic; // 0x70
		::System::Byte _padding0[0x3];
		::miHoYo::HYG::AI::BT::RepeaterMode _repeaterMode; // 0x74
		::miHoYo::HYG::AI::BT::BehaviourTreeResult _untilResult; // 0x78

		::System::Void _ctor(::miHoYo::HYG::AI::BT::BehaviourTreeNode* E2CEC2A6690E15E9, ::System::Int32 A49D34EC4D431153, ::miHoYo::HYG::AI::BT::RepeaterMode A2E3B60EB1862FEE, ::System::Int32 B16C098B199D551D, ::System::Boolean B3D49C81CCC7C7E2, ::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Int32>* B22C3985DB7166C1, ::miHoYo::HYG::AI::BT::BehaviourTreeResult E3E1316331D4B62E, ::System::Int32 ACB789FC4E95B298)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::AI::BT::BehaviourTreeNode*, ::System::Int32, ::miHoYo::HYG::AI::BT::RepeaterMode, ::System::Int32, ::System::Boolean, ::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Int32>*, ::miHoYo::HYG::AI::BT::BehaviourTreeResult, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_REPEAT__CTOR_OFFSET))(this, E2CEC2A6690E15E9, A49D34EC4D431153, A2E3B60EB1862FEE, B16C098B199D551D, B3D49C81CCC7C7E2, B22C3985DB7166C1, E3E1316331D4B62E, ACB789FC4E95B298);
		}

		::System::Void set_RepData(::F007DC6D2BF25E2A* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::F007DC6D2BF25E2A*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_REPEAT_SET_REPDATA_OFFSET))(this, E195662459BB85EA);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeResult OnChildRun(::miHoYo::HYG::AI::BT::BehaviourTreeNode* FFBE49A82BA1ACC4, ::miHoYo::HYG::AI::BT::BehaviourTreeResult E2D6DDAD04FEB901, ::System::Single E137857F053F828C, ::System::Boolean& E04ADE9B4A538C63)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeResult(*)(::PVOID, ::miHoYo::HYG::AI::BT::BehaviourTreeNode*, ::miHoYo::HYG::AI::BT::BehaviourTreeResult, ::System::Single, ::System::Boolean&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_REPEAT_ONCHILDRUN_OFFSET))(this, FFBE49A82BA1ACC4, E2D6DDAD04FEB901, E137857F053F828C, E04ADE9B4A538C63);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_REPEAT___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeResult Update(::System::Single E137857F053F828C)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeResult(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_REPEAT_UPDATE_OFFSET))(this, E137857F053F828C);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeResult __iFixBaseProxy_OnChildRun(::miHoYo::HYG::AI::BT::BehaviourTreeNode* BB578268137759BE, ::miHoYo::HYG::AI::BT::BehaviourTreeResult E69A57FE9294A46A, ::System::Single F2529F2A3B190D25, ::System::Boolean& AB3BFA0B2253C364)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeResult(*)(::PVOID, ::miHoYo::HYG::AI::BT::BehaviourTreeNode*, ::miHoYo::HYG::AI::BT::BehaviourTreeResult, ::System::Single, ::System::Boolean&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_REPEAT___IFIXBASEPROXY_ONCHILDRUN_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A, F2529F2A3B190D25, AB3BFA0B2253C364);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_REPEAT_INITIALIZE_OFFSET))(this);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeResult EvaluateGoalWithoutRunningChild()
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeResult(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_REPEAT_EVALUATEGOALWITHOUTRUNNINGCHILD_OFFSET))(this);
		}

		::F007DC6D2BF25E2A* get_RepData()
		{
			return ((::F007DC6D2BF25E2A*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_REPEAT_GET_REPDATA_OFFSET))(this);
		}
	};
}
