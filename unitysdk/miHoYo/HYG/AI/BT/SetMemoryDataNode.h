#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/ActionNode.h"
#include "unitysdk/miHoYo/HYG/MemoryTypeEnum.h"

namespace miHoYo::HYG::DataSharing { class IConfigVar; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_AI_BT_SETMEMORYDATANODE_GETTARGETUID_OFFSET UNITYSDK_OFFSET(0x8837D70)
#define MIHOYO_HYG_AI_BT_SETMEMORYDATANODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x8837FE0)
#define MIHOYO_HYG_AI_BT_SETMEMORYDATANODE__CTOR_OFFSET UNITYSDK_OFFSET(0x8837F70)
#define MIHOYO_HYG_AI_BT_SETMEMORYDATANODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x8837D60)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int SetMemoryDataNode_TypeDefinitionIndex = 19340;

	class SetMemoryDataNode : public ::miHoYo::HYG::AI::BT::ActionNode
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* _memoryTimeGetter; // 0x58
		::miHoYo::HYG::DataSharing::IConfigVar* _valueVarGetter; // 0x60
		::System::Boolean _useAuthorityUid; // 0x68
		::System::Byte _padding0[0x3];
		::miHoYo::HYG::MemoryTypeEnum _memoryType; // 0x6C
		::System::UInt64 _memoryKey; // 0x70
		::System::UInt32 _configId; // 0x78

		::System::Void _ctor(::System::Int32 A49D34EC4D431153, ::miHoYo::HYG::DataSharing::IConfigVar* E8B9EA195F7F894F, ::miHoYo::HYG::MemoryTypeEnum A5E38DCED4A30FC6, ::System::UInt64 B54F6FA5F5BE768F, ::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* EE1769A934E3802B, ::System::Boolean A1B018AD402226E2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::miHoYo::HYG::DataSharing::IConfigVar*, ::miHoYo::HYG::MemoryTypeEnum, ::System::UInt64, ::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SETMEMORYDATANODE__CTOR_OFFSET))(this, A49D34EC4D431153, E8B9EA195F7F894F, A5E38DCED4A30FC6, B54F6FA5F5BE768F, EE1769A934E3802B, A1B018AD402226E2);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SETMEMORYDATANODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}

		::System::UInt32 GetTargetUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SETMEMORYDATANODE_GETTARGETUID_OFFSET))(this);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SETMEMORYDATANODE_INITIALIZE_OFFSET))(this);
		}
	};
}
