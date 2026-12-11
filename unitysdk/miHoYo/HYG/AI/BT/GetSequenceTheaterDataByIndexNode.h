#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/ActionNode.h"

namespace miHoYo::HYG::AI::BT { class CfgBTGetSequenceTheaterDataByIndexNode; }

#define MIHOYO_HYG_AI_BT_GETSEQUENCETHEATERDATABYINDEXNODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xA6B1160)
#define MIHOYO_HYG_AI_BT_GETSEQUENCETHEATERDATABYINDEXNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA6B16B0)
#define MIHOYO_HYG_AI_BT_GETSEQUENCETHEATERDATABYINDEXNODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xA6B16A0)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int GetSequenceTheaterDataByIndexNode_TypeDefinitionIndex = 25667;

	class GetSequenceTheaterDataByIndexNode : public ::miHoYo::HYG::AI::BT::ActionNode
	{
	public:
		::miHoYo::HYG::AI::BT::CfgBTGetSequenceTheaterDataByIndexNode* _cfg; // 0x58

		::System::Void _ctor(::System::Int32 A49D34EC4D431153, ::miHoYo::HYG::AI::BT::CfgBTGetSequenceTheaterDataByIndexNode* A9FF222B598023D1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::miHoYo::HYG::AI::BT::CfgBTGetSequenceTheaterDataByIndexNode*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_GETSEQUENCETHEATERDATABYINDEXNODE__CTOR_OFFSET))(this, A49D34EC4D431153, A9FF222B598023D1);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_GETSEQUENCETHEATERDATABYINDEXNODE_INITIALIZE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_GETSEQUENCETHEATERDATABYINDEXNODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}
	};
}
