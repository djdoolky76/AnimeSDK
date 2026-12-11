#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/ActionNode.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BlackboardSelectKey.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace miHoYo::HYG::DataSharing { class BlackboardVar; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_AI_BT_PLAYBUBBLEV2NODE_CHECKISSUCCESS_OFFSET UNITYSDK_OFFSET(0xB7ADF20)
#define MIHOYO_HYG_AI_BT_PLAYBUBBLEV2NODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xB7AE330)
#define MIHOYO_HYG_AI_BT_PLAYBUBBLEV2NODE_ONTREEDESTROY_OFFSET UNITYSDK_OFFSET(0xB7AE0B0)
#define MIHOYO_HYG_AI_BT_PLAYBUBBLEV2NODE_PLAYBUBBLE_OFFSET UNITYSDK_OFFSET(0xB7ADBD0)
#define MIHOYO_HYG_AI_BT_PLAYBUBBLEV2NODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB7AE030)
#define MIHOYO_HYG_AI_BT_PLAYBUBBLEV2NODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xB7AE320)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int PlayBubbleV2Node_TypeDefinitionIndex = 8805;

	class PlayBubbleV2Node : public ::miHoYo::HYG::AI::BT::ActionNode
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* _intervalTimeGetter; // 0x58
		::miHoYo::HYG::DataSharing::BlackboardSelectKey _lastPlayedTimeKey; // 0x60
		::miHoYo::HYG::DataSharing::BlackboardVar* _lastPlayedTimeVar; // 0x70
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Int32>* _bubbleIdGetter; // 0x78
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* _successRateGetter; // 0x80
		::miHoYo::HYG::Entities::Entity _npcEntity; // 0x88
		::System::Single _intervalTime; // 0x98
		::System::Boolean _hasIntervalTime; // 0x9C
		::System::Boolean _treeDestroyRegistered; // 0x9D
		::System::Byte _padding0[0x2];
		::System::UInt64 _lastPlayedTime; // 0xA0

		::System::Void _ctor(::System::Int32 A49D34EC4D431153, ::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Int32>* ACFAE1AE31470091, ::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* B9E9EBCF1B9586CC, ::System::Boolean B7F37995AF89E928, ::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* F8587CAF46B504B7, ::miHoYo::HYG::DataSharing::BlackboardSelectKey F397F91AAA162450)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Int32>*, ::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>*, ::System::Boolean, ::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>*, ::miHoYo::HYG::DataSharing::BlackboardSelectKey))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_PLAYBUBBLEV2NODE__CTOR_OFFSET))(this, A49D34EC4D431153, ACFAE1AE31470091, B9E9EBCF1B9586CC, B7F37995AF89E928, F8587CAF46B504B7, F397F91AAA162450);
		}

		::System::Void PlayBubble()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_PLAYBUBBLEV2NODE_PLAYBUBBLE_OFFSET))(this);
		}

		::System::Boolean CheckIsSuccess()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_PLAYBUBBLEV2NODE_CHECKISSUCCESS_OFFSET))(this);
		}

		::System::Void OnTreeDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_PLAYBUBBLEV2NODE_ONTREEDESTROY_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_PLAYBUBBLEV2NODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_PLAYBUBBLEV2NODE_INITIALIZE_OFFSET))(this);
		}
	};
}
