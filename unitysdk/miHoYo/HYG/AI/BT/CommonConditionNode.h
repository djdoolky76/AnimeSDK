#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/ConditionNode.h"

namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_AI_BT_COMMONCONDITIONNODE_CHECK_OFFSET UNITYSDK_OFFSET(0xA47A040)
#define MIHOYO_HYG_AI_BT_COMMONCONDITIONNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA47A0F0)
#define MIHOYO_HYG_AI_BT_COMMONCONDITIONNODE___IFIXBASEPROXY_CHECK_OFFSET UNITYSDK_OFFSET(0xA47A120)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int CommonConditionNode_TypeDefinitionIndex = 24998;

	class CommonConditionNode : public ::miHoYo::HYG::AI::BT::ConditionNode
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>* _condition; // 0x58

		::System::Void _ctor(::System::Int32 A49D34EC4D431153, ::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>* FB8DE5CB89BC8E69)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_COMMONCONDITIONNODE__CTOR_OFFSET))(this, A49D34EC4D431153, FB8DE5CB89BC8E69);
		}

		::System::Boolean Check()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_COMMONCONDITIONNODE_CHECK_OFFSET))(this);
		}

		::System::Boolean __iFixBaseProxy_Check()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_COMMONCONDITIONNODE___IFIXBASEPROXY_CHECK_OFFSET))(this);
		}
	};
}
