#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/ActionNode.h"
#include "unitysdk/miHoYo/HYG/MemoryTypeEnum.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BlackboardSelectKey.h"

namespace miHoYo::HYG::DataSharing { class BlackboardVar; }

#define MIHOYO_HYG_AI_BT_COPYMEMORYDATATOBBNODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xCCB21C0)
#define MIHOYO_HYG_AI_BT_COPYMEMORYDATATOBBNODE_SETBOOL_OFFSET UNITYSDK_OFFSET(0xCCB23F0)
#define MIHOYO_HYG_AI_BT_COPYMEMORYDATATOBBNODE_SETFLOAT_OFFSET UNITYSDK_OFFSET(0xCCB2740)
#define MIHOYO_HYG_AI_BT_COPYMEMORYDATATOBBNODE_SETINT_OFFSET UNITYSDK_OFFSET(0xCCB2A90)
#define MIHOYO_HYG_AI_BT_COPYMEMORYDATATOBBNODE_SETULONG_OFFSET UNITYSDK_OFFSET(0xCCB1E70)
#define MIHOYO_HYG_AI_BT_COPYMEMORYDATATOBBNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xCCB2DE0)
#define MIHOYO_HYG_AI_BT_COPYMEMORYDATATOBBNODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xCCB2E30)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int CopyMemoryDataToBBNode_TypeDefinitionIndex = 15942;

	class CopyMemoryDataToBBNode : public ::miHoYo::HYG::AI::BT::ActionNode
	{
	public:
		::miHoYo::HYG::DataSharing::BlackboardVar* _bbVar; // 0x58
		::System::UInt32 _configId; // 0x60
		::System::UInt32 _key; // 0x64
		::System::UInt64 _memoryKey; // 0x68
		::miHoYo::HYG::MemoryTypeEnum _memoryType; // 0x70

		::System::Void _ctor(::System::Int32 A49D34EC4D431153, ::miHoYo::HYG::MemoryTypeEnum A5E38DCED4A30FC6, ::System::UInt64 B54F6FA5F5BE768F, ::miHoYo::HYG::DataSharing::BlackboardSelectKey A4976DFCF4542F84)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::miHoYo::HYG::MemoryTypeEnum, ::System::UInt64, ::miHoYo::HYG::DataSharing::BlackboardSelectKey))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_COPYMEMORYDATATOBBNODE__CTOR_OFFSET))(this, A49D34EC4D431153, A5E38DCED4A30FC6, B54F6FA5F5BE768F, A4976DFCF4542F84);
		}

		::System::Void SetUlong()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_COPYMEMORYDATATOBBNODE_SETULONG_OFFSET))(this);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_COPYMEMORYDATATOBBNODE_INITIALIZE_OFFSET))(this);
		}

		::System::Void SetInt()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_COPYMEMORYDATATOBBNODE_SETINT_OFFSET))(this);
		}

		::System::Void SetBool()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_COPYMEMORYDATATOBBNODE_SETBOOL_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_COPYMEMORYDATATOBBNODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}

		::System::Void SetFloat()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_COPYMEMORYDATATOBBNODE_SETFLOAT_OFFSET))(this);
		}
	};
}
