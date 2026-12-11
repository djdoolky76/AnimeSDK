#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/ActionNode.h"

#define MIHOYO_HYG_AI_BT_SETTIMESTAMPBYEVENTNODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x86E1150)
#define MIHOYO_HYG_AI_BT_SETTIMESTAMPBYEVENTNODE_ONRECEIVE_OFFSET UNITYSDK_OFFSET(0x86E1040)
#define MIHOYO_HYG_AI_BT_SETTIMESTAMPBYEVENTNODE_ONTREEDESTROY_OFFSET UNITYSDK_OFFSET(0x86E1360)
#define MIHOYO_HYG_AI_BT_SETTIMESTAMPBYEVENTNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x86E1310)
#define MIHOYO_HYG_AI_BT_SETTIMESTAMPBYEVENTNODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x86E1350)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int SetTimestampByEventNode_TypeDefinitionIndex = 19041;

	class SetTimestampByEventNode : public ::miHoYo::HYG::AI::BT::ActionNode
	{
	public:
		::System::Boolean _hasInit; // 0x58
		::System::Byte _padding0[0x3];
		::System::Int32 _eventId; // 0x5C
		::System::UInt32 _targetKey; // 0x60

		::System::Void _ctor(::System::Int32 A49D34EC4D431153, ::System::Int32 F587995595C81441, ::System::UInt32 BEB2A94D36578950)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SETTIMESTAMPBYEVENTNODE__CTOR_OFFSET))(this, A49D34EC4D431153, F587995595C81441, BEB2A94D36578950);
		}

		::System::Void OnReceive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SETTIMESTAMPBYEVENTNODE_ONRECEIVE_OFFSET))(this);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SETTIMESTAMPBYEVENTNODE_INITIALIZE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SETTIMESTAMPBYEVENTNODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}

		::System::Void OnTreeDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SETTIMESTAMPBYEVENTNODE_ONTREEDESTROY_OFFSET))(this);
		}
	};
}
