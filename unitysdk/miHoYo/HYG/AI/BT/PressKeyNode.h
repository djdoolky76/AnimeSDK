#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/BehaviourTreeResult.h"
#include "unitysdk/miHoYo/HYG/AI/BT/LeafNode.h"

namespace miHoYo::HYG::AI::BT { class CfgBTPressKeyNode; }
namespace miHoYo::HYG::Input { class InputManager_InputAction; }

#define MIHOYO_HYG_AI_BT_PRESSKEYNODE_BREAK_OFFSET UNITYSDK_OFFSET(0x9F6B4E0)
#define MIHOYO_HYG_AI_BT_PRESSKEYNODE_FINALIZE_OFFSET UNITYSDK_OFFSET(0x9F6B580)
#define MIHOYO_HYG_AI_BT_PRESSKEYNODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x9F6B6A0)
#define MIHOYO_HYG_AI_BT_PRESSKEYNODE_PAUSE_OFFSET UNITYSDK_OFFSET(0x9F6B980)
#define MIHOYO_HYG_AI_BT_PRESSKEYNODE_RESUME_OFFSET UNITYSDK_OFFSET(0x9F6B280)
#define MIHOYO_HYG_AI_BT_PRESSKEYNODE_UPDATE_OFFSET UNITYSDK_OFFSET(0x9F6B320)
#define MIHOYO_HYG_AI_BT_PRESSKEYNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x9F6B670)
#define MIHOYO_HYG_AI_BT_PRESSKEYNODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x9F6B660)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int PressKeyNode_TypeDefinitionIndex = 23543;

	class PressKeyNode : public ::miHoYo::HYG::AI::BT::LeafNode
	{
	public:
		::miHoYo::HYG::Input::InputManager_InputAction* _action; // 0x50
		::miHoYo::HYG::AI::BT::CfgBTPressKeyNode* _cfg; // 0x58
		::System::Single _time; // 0x60

		::System::Void _ctor(::System::Int32 A49D34EC4D431153, ::miHoYo::HYG::AI::BT::CfgBTPressKeyNode* A9FF222B598023D1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::miHoYo::HYG::AI::BT::CfgBTPressKeyNode*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_PRESSKEYNODE__CTOR_OFFSET))(this, A49D34EC4D431153, A9FF222B598023D1);
		}

		::System::Void Resume()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_PRESSKEYNODE_RESUME_OFFSET))(this);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeResult Update(::System::Single E137857F053F828C)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeResult(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_PRESSKEYNODE_UPDATE_OFFSET))(this, E137857F053F828C);
		}

		::System::Void Break()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_PRESSKEYNODE_BREAK_OFFSET))(this);
		}

		::System::Void Finalize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_PRESSKEYNODE_FINALIZE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_PRESSKEYNODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_PRESSKEYNODE_INITIALIZE_OFFSET))(this);
		}

		::System::Void Pause()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_PRESSKEYNODE_PAUSE_OFFSET))(this);
		}
	};
}
