#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/CfgBTLeafNode.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BlackboardSelectKey.h"
#include "unitysdk/miHoYo/HYG/MemoryTypeEnum.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::AI::BT { class BehaviourTreeNode; }
namespace miHoYo::HYG::AI::BT { class BtCreateContext; }

#define MIHOYO_HYG_AI_BT_CFGBTCOPYMEMORYDATATOBBNODE_GET_KEY_OFFSET UNITYSDK_OFFSET(0xC91ABB0)
#define MIHOYO_HYG_AI_BT_CFGBTCOPYMEMORYDATATOBBNODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC91ABC0)
#define MIHOYO_HYG_AI_BT_CFGBTCOPYMEMORYDATATOBBNODE_PROTECTEDBUILD_OFFSET UNITYSDK_OFFSET(0xC91AD00)
#define MIHOYO_HYG_AI_BT_CFGBTCOPYMEMORYDATATOBBNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC91AE60)
#define MIHOYO_HYG_AI_BT_CFGBTCOPYMEMORYDATATOBBNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC91AE50)
#define MIHOYO_HYG_AI_BT_CFGBTCOPYMEMORYDATATOBBNODE___IFIXBASEPROXY_PROTECTEDBUILD_OFFSET UNITYSDK_OFFSET(0xC91ACF0)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int CfgBTCopyMemoryDataToBBNode_TypeDefinitionIndex = 14884;

	class CfgBTCopyMemoryDataToBBNode : public ::miHoYo::HYG::AI::BT::CfgBTLeafNode
	{
	public:
		::miHoYo::HYG::MemoryTypeEnum memoryType; // 0x60
		::System::Byte _padding0[0x4];
		::System::UInt64 memoryKey; // 0x68
		::miHoYo::HYG::DataSharing::BlackboardSelectKey _key; // 0x70

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTCOPYMEMORYDATATOBBNODE__CTOR_OFFSET))(this);
		}

		::System::UInt32 get_Key()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTCOPYMEMORYDATATOBBNODE_GET_KEY_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTCOPYMEMORYDATATOBBNODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeNode* __iFixBaseProxy_ProtectedBuild(::miHoYo::HYG::AI::BT::BtCreateContext* BB578268137759BE)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeNode*(*)(::PVOID, ::miHoYo::HYG::AI::BT::BtCreateContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTCOPYMEMORYDATATOBBNODE___IFIXBASEPROXY_PROTECTEDBUILD_OFFSET))(this, BB578268137759BE);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeNode* ProtectedBuild(::miHoYo::HYG::AI::BT::BtCreateContext* B3A520062982CAA4)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeNode*(*)(::PVOID, ::miHoYo::HYG::AI::BT::BtCreateContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTCOPYMEMORYDATATOBBNODE_PROTECTEDBUILD_OFFSET))(this, B3A520062982CAA4);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTCOPYMEMORYDATATOBBNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
