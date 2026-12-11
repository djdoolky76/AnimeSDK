#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ActivityTrackingNodeBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

class ConditionTrackingNode;
class TrackingClickAction;
namespace System { class String; }
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::Localization { class TextMapContent; }

#define ACTIVITYTRACKINGLEAFNODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC825520)
#define ACTIVITYTRACKINGLEAFNODE_RESOLVE_OFFSET UNITYSDK_OFFSET(0xC825460)
#define ACTIVITYTRACKINGLEAFNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC8253F0)
#define ACTIVITYTRACKINGLEAFNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC825450)

inline static constexpr unsigned int ActivityTrackingLeafNode_TypeDefinitionIndex = 14449;

class ActivityTrackingLeafNode : public ::ActivityTrackingNodeBase
{
public:
	::ConditionTrackingNode* trackingNode; // 0x10
	::miHoYo::HYG::Localization::TextMapContent* title; // 0x18
	::System::String* trackingIcon; // 0x20
	::miHoYo::HYG::Localization::TextMapContent* trackButtonText; // 0x28
	::TrackingClickAction* clickAction; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACTIVITYTRACKINGLEAFNODE__CTOR_OFFSET))(this);
	}

	::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + ACTIVITYTRACKINGLEAFNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
	}

	::ActivityTrackingLeafNode* Resolve(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
	{
		return ((::ActivityTrackingLeafNode*(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + ACTIVITYTRACKINGLEAFNODE_RESOLVE_OFFSET))(this, EFF8DE3240CAF48C);
	}

	::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + ACTIVITYTRACKINGLEAFNODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
	}
};
