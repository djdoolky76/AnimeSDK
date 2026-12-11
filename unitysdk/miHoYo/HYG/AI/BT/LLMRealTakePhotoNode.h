#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/ActionNode.h"

#define MIHOYO_HYG_AI_BT_LLMREALTAKEPHOTONODE_FINALIZE_OFFSET UNITYSDK_OFFSET(0xD28C3E0)
#define MIHOYO_HYG_AI_BT_LLMREALTAKEPHOTONODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xD28C400)
#define MIHOYO_HYG_AI_BT_LLMREALTAKEPHOTONODE__CTOR_OFFSET UNITYSDK_OFFSET(0xD28C4A0)
#define MIHOYO_HYG_AI_BT_LLMREALTAKEPHOTONODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xD28C3F0)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int LLMRealTakePhotoNode_TypeDefinitionIndex = 17835;

	class LLMRealTakePhotoNode : public ::miHoYo::HYG::AI::BT::ActionNode
	{
	public:
		::System::Void _ctor(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_LLMREALTAKEPHOTONODE__CTOR_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void Finalize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_LLMREALTAKEPHOTONODE_FINALIZE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_LLMREALTAKEPHOTONODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_LLMREALTAKEPHOTONODE_INITIALIZE_OFFSET))(this);
		}
	};
}
