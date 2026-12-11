#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/ActionNode.h"
#include "unitysdk/miHoYo/HYG/MemoryTypeEnum.h"

namespace miHoYo::HYG::DataSharing { class IConfigVar; }

#define MIHOYO_HYG_AI_BT_REMOVEMEMORYVALUENODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xA780F30)
#define MIHOYO_HYG_AI_BT_REMOVEMEMORYVALUENODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA780EE0)
#define MIHOYO_HYG_AI_BT_REMOVEMEMORYVALUENODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xA781B30)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int RemoveMemoryValueNode_TypeDefinitionIndex = 2959;

	class RemoveMemoryValueNode : public ::miHoYo::HYG::AI::BT::ActionNode
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar* _valueVarGetter; // 0x58
		::System::UInt64 _memoryKey; // 0x60
		::miHoYo::HYG::MemoryTypeEnum _memoryType; // 0x68
		::System::UInt32 _configId; // 0x6C

		::System::Void _ctor(::System::Int32 A49D34EC4D431153, ::miHoYo::HYG::DataSharing::IConfigVar* E8B9EA195F7F894F, ::miHoYo::HYG::MemoryTypeEnum A5E38DCED4A30FC6, ::System::UInt64 B54F6FA5F5BE768F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::miHoYo::HYG::DataSharing::IConfigVar*, ::miHoYo::HYG::MemoryTypeEnum, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_REMOVEMEMORYVALUENODE__CTOR_OFFSET))(this, A49D34EC4D431153, E8B9EA195F7F894F, A5E38DCED4A30FC6, B54F6FA5F5BE768F);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_REMOVEMEMORYVALUENODE_INITIALIZE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_REMOVEMEMORYVALUENODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}
	};
}
