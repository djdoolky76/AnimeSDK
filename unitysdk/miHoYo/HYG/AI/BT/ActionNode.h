#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/BehaviourTreeResult.h"
#include "unitysdk/miHoYo/HYG/AI/BT/LeafNode.h"

namespace System { class String; }

#define MIHOYO_HYG_AI_BT_ACTIONNODE_BREAK_OFFSET UNITYSDK_OFFSET(0xD484410)
#define MIHOYO_HYG_AI_BT_ACTIONNODE_ENDACTION_OFFSET UNITYSDK_OFFSET(0xD480CC0)
#define MIHOYO_HYG_AI_BT_ACTIONNODE_FINALIZE_OFFSET UNITYSDK_OFFSET(0xD4805F0)
#define MIHOYO_HYG_AI_BT_ACTIONNODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xD480E20)
#define MIHOYO_HYG_AI_BT_ACTIONNODE_LOGDEBUG_OFFSET UNITYSDK_OFFSET(0xD484630)
#define MIHOYO_HYG_AI_BT_ACTIONNODE_PAUSE_OFFSET UNITYSDK_OFFSET(0xD4844B0)
#define MIHOYO_HYG_AI_BT_ACTIONNODE_RESUME_OFFSET UNITYSDK_OFFSET(0xD4842C0)
#define MIHOYO_HYG_AI_BT_ACTIONNODE_TICK_OFFSET UNITYSDK_OFFSET(0xD484360)
#define MIHOYO_HYG_AI_BT_ACTIONNODE_UPDATE_OFFSET UNITYSDK_OFFSET(0xD484550)
#define MIHOYO_HYG_AI_BT_ACTIONNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xD4817A0)
#define MIHOYO_HYG_AI_BT_ACTIONNODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xD4846D0)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int ActionNode_TypeDefinitionIndex = 18607;

	class ActionNode : public ::miHoYo::HYG::AI::BT::LeafNode
	{
	public:
		::System::Boolean _isForceEnd; // 0x50
		::System::Boolean _isPaused; // 0x51
		::System::Boolean _isBreaked; // 0x52
		::System::Byte _padding0[0x1];
		::miHoYo::HYG::AI::BT::BehaviourTreeResult _forceEndResult; // 0x54

		::System::Void _ctor(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_ACTIONNODE__CTOR_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void Finalize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_ACTIONNODE_FINALIZE_OFFSET))(this);
		}

		::System::Void EndAction(::System::Boolean F26E7B06638D0199)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_ACTIONNODE_ENDACTION_OFFSET))(this, F26E7B06638D0199);
		}

		::System::Void Resume()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_ACTIONNODE_RESUME_OFFSET))(this);
		}

		::System::Void Tick(::System::Single E137857F053F828C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_ACTIONNODE_TICK_OFFSET))(this, E137857F053F828C);
		}

		::System::Void Break()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_ACTIONNODE_BREAK_OFFSET))(this);
		}

		::System::Void Pause()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_ACTIONNODE_PAUSE_OFFSET))(this);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeResult Update(::System::Single E137857F053F828C)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeResult(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_ACTIONNODE_UPDATE_OFFSET))(this, E137857F053F828C);
		}

		::System::Void LogDebug(::System::String* B672955B96487E21)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_ACTIONNODE_LOGDEBUG_OFFSET))(this, B672955B96487E21);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_ACTIONNODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_ACTIONNODE_INITIALIZE_OFFSET))(this);
		}
	};
}
