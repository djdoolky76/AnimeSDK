#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ActivityTrackingNodeBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

class ActivityTrackingLeafNode;
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define ACTIVITYTRACKINGCONDITIONNODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB15A430)
#define ACTIVITYTRACKINGCONDITIONNODE_RESOLVE_OFFSET UNITYSDK_OFFSET(0xB15A580)
#define ACTIVITYTRACKINGCONDITIONNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB15A570)
#define ACTIVITYTRACKINGCONDITIONNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB15A420)

inline static constexpr unsigned int ActivityTrackingConditionNode_TypeDefinitionIndex = 6497;

class ActivityTrackingConditionNode : public ::ActivityTrackingNodeBase
{
public:
	::ActivityTrackingNodeBase* trueNode; // 0x10
	::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>* condition; // 0x18
	::ActivityTrackingNodeBase* falseNode; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACTIVITYTRACKINGCONDITIONNODE__CTOR_OFFSET))(this);
	}

	::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + ACTIVITYTRACKINGCONDITIONNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
	}

	::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + ACTIVITYTRACKINGCONDITIONNODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
	}

	::ActivityTrackingLeafNode* Resolve(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
	{
		return ((::ActivityTrackingLeafNode*(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + ACTIVITYTRACKINGCONDITIONNODE_RESOLVE_OFFSET))(this, EFF8DE3240CAF48C);
	}
};
