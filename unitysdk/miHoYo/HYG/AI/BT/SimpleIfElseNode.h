#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/BehaviourTreeNode.h"
#include "unitysdk/miHoYo/HYG/AI/BT/BehaviourTreeResult.h"

namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_AI_BT_SIMPLEIFELSENODE_BREAK_OFFSET UNITYSDK_OFFSET(0xB0BF010)
#define MIHOYO_HYG_AI_BT_SIMPLEIFELSENODE_DEFAULTRES_OFFSET UNITYSDK_OFFSET(0xB0BF270)
#define MIHOYO_HYG_AI_BT_SIMPLEIFELSENODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xB0BF600)
#define MIHOYO_HYG_AI_BT_SIMPLEIFELSENODE_PAUSE_OFFSET UNITYSDK_OFFSET(0xB0BF1C0)
#define MIHOYO_HYG_AI_BT_SIMPLEIFELSENODE_RESUME_OFFSET UNITYSDK_OFFSET(0xB0BF0B0)
#define MIHOYO_HYG_AI_BT_SIMPLEIFELSENODE_SETNODEANDCHILDRENGRAY_OFFSET UNITYSDK_OFFSET(0xB0BF310)
#define MIHOYO_HYG_AI_BT_SIMPLEIFELSENODE_UPDATE_OFFSET UNITYSDK_OFFSET(0xB0BF3C0)
#define MIHOYO_HYG_AI_BT_SIMPLEIFELSENODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB0BF150)
#define MIHOYO_HYG_AI_BT_SIMPLEIFELSENODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xB0BF3B0)
#define MIHOYO_HYG_AI_BT_SIMPLEIFELSENODE___IFIXBASEPROXY_SETNODEANDCHILDRENGRAY_OFFSET UNITYSDK_OFFSET(0xB0BF260)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int SimpleIfElseNode_TypeDefinitionIndex = 6209;

	class SimpleIfElseNode : public ::miHoYo::HYG::AI::BT::BehaviourTreeNode
	{
	public:
		::miHoYo::HYG::AI::BT::BehaviourTreeNode* _onTrue; // 0x50
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>* _condition; // 0x58
		::miHoYo::HYG::AI::BT::BehaviourTreeNode* _onFalse; // 0x60
		::System::Boolean _defaultRes; // 0x68

		::System::Void _ctor(::miHoYo::HYG::AI::BT::BehaviourTreeNode* EAD62B0BE604625A, ::miHoYo::HYG::AI::BT::BehaviourTreeNode* A4017DE2DA4A9FB0, ::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>* FB8DE5CB89BC8E69, ::System::Boolean B6DB26E367AB0126, ::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::AI::BT::BehaviourTreeNode*, ::miHoYo::HYG::AI::BT::BehaviourTreeNode*, ::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>*, ::System::Boolean, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SIMPLEIFELSENODE__CTOR_OFFSET))(this, EAD62B0BE604625A, A4017DE2DA4A9FB0, FB8DE5CB89BC8E69, B6DB26E367AB0126, A49D34EC4D431153);
		}

		::System::Void Break()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SIMPLEIFELSENODE_BREAK_OFFSET))(this);
		}

		::System::Void Resume()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SIMPLEIFELSENODE_RESUME_OFFSET))(this);
		}

		::System::Void Pause()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SIMPLEIFELSENODE_PAUSE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_SetNodeAndChildrenGray(::System::Boolean BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SIMPLEIFELSENODE___IFIXBASEPROXY_SETNODEANDCHILDRENGRAY_OFFSET))(this, BB578268137759BE);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeResult DefaultRes()
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeResult(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SIMPLEIFELSENODE_DEFAULTRES_OFFSET))(this);
		}

		::System::Void SetNodeAndChildrenGray(::System::Boolean B83D2004AC0DE90F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SIMPLEIFELSENODE_SETNODEANDCHILDRENGRAY_OFFSET))(this, B83D2004AC0DE90F);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SIMPLEIFELSENODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeResult Update(::System::Single E137857F053F828C)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeResult(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SIMPLEIFELSENODE_UPDATE_OFFSET))(this, E137857F053F828C);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SIMPLEIFELSENODE_INITIALIZE_OFFSET))(this);
		}
	};
}
