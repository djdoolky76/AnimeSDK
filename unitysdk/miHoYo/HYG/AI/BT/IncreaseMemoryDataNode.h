#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/ActionNode.h"
#include "unitysdk/miHoYo/HYG/MemoryTypeEnum.h"

namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_AI_BT_INCREASEMEMORYDATANODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xCDD3820)
#define MIHOYO_HYG_AI_BT_INCREASEMEMORYDATANODE_PAUSE_OFFSET UNITYSDK_OFFSET(0xCDD3E10)
#define MIHOYO_HYG_AI_BT_INCREASEMEMORYDATANODE_TRYINCREASEMEMORYDATA_OFFSET UNITYSDK_OFFSET(0xCDD3930)
#define MIHOYO_HYG_AI_BT_INCREASEMEMORYDATANODE__CTOR_OFFSET UNITYSDK_OFFSET(0xCDD3ED0)
#define MIHOYO_HYG_AI_BT_INCREASEMEMORYDATANODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xCDD3810)
#define MIHOYO_HYG_AI_BT_INCREASEMEMORYDATANODE___IFIXBASEPROXY_PAUSE_OFFSET UNITYSDK_OFFSET(0xCDD3E00)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int IncreaseMemoryDataNode_TypeDefinitionIndex = 16304;

	class IncreaseMemoryDataNode : public ::miHoYo::HYG::AI::BT::ActionNode
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Int32>* _valueGetter; // 0x58
		::miHoYo::HYG::MemoryTypeEnum _memoryType; // 0x60
		::System::Boolean _isTriggerOnPause; // 0x64
		::System::Byte _padding0[0x3];
		::System::UInt64 _memoryKey; // 0x68
		::System::UInt32 _configId; // 0x70

		::System::Void _ctor(::System::Int32 A49D34EC4D431153, ::System::Boolean F54B22D5AAC83DDD, ::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Int32>* E195662459BB85EA, ::miHoYo::HYG::MemoryTypeEnum A5E38DCED4A30FC6, ::System::UInt64 B54F6FA5F5BE768F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean, ::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Int32>*, ::miHoYo::HYG::MemoryTypeEnum, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_INCREASEMEMORYDATANODE__CTOR_OFFSET))(this, A49D34EC4D431153, F54B22D5AAC83DDD, E195662459BB85EA, A5E38DCED4A30FC6, B54F6FA5F5BE768F);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_INCREASEMEMORYDATANODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_INCREASEMEMORYDATANODE_INITIALIZE_OFFSET))(this);
		}

		::System::Boolean TryIncreaseMemoryData()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_INCREASEMEMORYDATANODE_TRYINCREASEMEMORYDATA_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Pause()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_INCREASEMEMORYDATANODE___IFIXBASEPROXY_PAUSE_OFFSET))(this);
		}

		::System::Void Pause()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_INCREASEMEMORYDATANODE_PAUSE_OFFSET))(this);
		}
	};
}
