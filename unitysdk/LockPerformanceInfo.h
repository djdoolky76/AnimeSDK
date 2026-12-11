#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LockPerformanceAIInfo;
class NpcInitialPosInfo;
class TaskPerformTriggerInfo;
namespace System { class String; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define LOCKPERFORMANCEINFO_ISFORBIDDENNPC_OFFSET UNITYSDK_OFFSET(0xAA56F60)
#define LOCKPERFORMANCEINFO_REFRESHGOALLIST_OFFSET UNITYSDK_OFFSET(0xAA57060)
#define LOCKPERFORMANCEINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xAA57350)

inline static constexpr unsigned int LockPerformanceInfo_TypeDefinitionIndex = 3866;

class LockPerformanceInfo : public ::System::Object
{
public:
	::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>* isForbiddenNpcConfigVar; // 0x10
	::LockPerformanceAIInfo* AIInfo; // 0x18
	::TaskPerformTriggerInfo* taskPerformTriggerInfo; // 0x20
	::NpcInitialPosInfo* InitialPosInfo; // 0x28
	::System::UInt64 uid; // 0x30
	::System::Boolean isForbiddenNpc; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOCKPERFORMANCEINFO__CTOR_OFFSET))(this);
	}

	::System::Boolean IsForbiddenNpc()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LOCKPERFORMANCEINFO_ISFORBIDDENNPC_OFFSET))(this);
	}

	::System::Void RefreshGoalList(::System::String* F70FDBCF6787E861)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + LOCKPERFORMANCEINFO_REFRESHGOALLIST_OFFSET))(this, F70FDBCF6787E861);
	}
};
