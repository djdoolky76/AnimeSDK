#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LockDataBase.h"

class LockAIInfo;
class LockPosInfo;
class LockTriggerInfo;

#define LOCKOTHERNPCDATA_GET_AIINFO_OFFSET UNITYSDK_OFFSET(0x8C577F0)
#define LOCKOTHERNPCDATA_GET_POSINFO_OFFSET UNITYSDK_OFFSET(0x8C57820)
#define LOCKOTHERNPCDATA_GET_TRIGGERINFO_OFFSET UNITYSDK_OFFSET(0x8C576B0)
#define LOCKOTHERNPCDATA_ISFORBIDDENNPC_OFFSET UNITYSDK_OFFSET(0x8C576E0)
#define LOCKOTHERNPCDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x8C576A0)

inline static constexpr unsigned int LockOtherNpcData_TypeDefinitionIndex = 2135;

class LockOtherNpcData : public ::LockDataBase
{
public:
	::LockAIInfo* _aiInfo; // 0x20
	::LockTriggerInfo* _triggerInfo; // 0x28
	::LockPosInfo* _posInfo; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOCKOTHERNPCDATA__CTOR_OFFSET))(this);
	}

	::LockTriggerInfo* get_TriggerInfo()
	{
		return ((::LockTriggerInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + LOCKOTHERNPCDATA_GET_TRIGGERINFO_OFFSET))(this);
	}

	::System::Boolean IsForbiddenNpc()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LOCKOTHERNPCDATA_ISFORBIDDENNPC_OFFSET))(this);
	}

	::LockAIInfo* get_AIInfo()
	{
		return ((::LockAIInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + LOCKOTHERNPCDATA_GET_AIINFO_OFFSET))(this);
	}

	::LockPosInfo* get_PosInfo()
	{
		return ((::LockPosInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + LOCKOTHERNPCDATA_GET_POSINFO_OFFSET))(this);
	}
};
