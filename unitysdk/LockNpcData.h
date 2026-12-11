#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LockDataBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

class LockAIInfo;
class LockPosInfo;
class LockTriggerInfo;

#define LOCKNPCDATA_GET_AIINFO_OFFSET UNITYSDK_OFFSET(0x9C4F830)
#define LOCKNPCDATA_GET_ISSPECIALNPCCONFIG_OFFSET UNITYSDK_OFFSET(0x9C4FA60)
#define LOCKNPCDATA_GET_POSINFO_OFFSET UNITYSDK_OFFSET(0x9C4FAA0)
#define LOCKNPCDATA_GET_TRIGGERINFO_OFFSET UNITYSDK_OFFSET(0x9C4FA70)
#define LOCKNPCDATA_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9C4F980)
#define LOCKNPCDATA_ISFORBIDDENNPC_OFFSET UNITYSDK_OFFSET(0x9C4F870)
#define LOCKNPCDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x9C4F7A0)
#define LOCKNPCDATA___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9C4F860)

inline static constexpr unsigned int LockNpcData_TypeDefinitionIndex = 22587;

class LockNpcData : public ::LockDataBase
{
public:
	::LockAIInfo* _aiInfo; // 0x20
	::LockPosInfo* _posInfo; // 0x28
	::LockTriggerInfo* _triggerInfo; // 0x30
	::System::Boolean blockremoteNpcTaskPerformance; // 0x38
	::System::Boolean hideNpc; // 0x39
	::System::Byte _padding0[0x2];
	::System::UInt32 configId; // 0x3C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOCKNPCDATA__CTOR_OFFSET))(this);
	}

	::LockAIInfo* get_AIInfo()
	{
		return ((::LockAIInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + LOCKNPCDATA_GET_AIINFO_OFFSET))(this);
	}

	::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + LOCKNPCDATA___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
	}

	::System::Boolean IsForbiddenNpc()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LOCKNPCDATA_ISFORBIDDENNPC_OFFSET))(this);
	}

	::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + LOCKNPCDATA_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
	}

	::System::Boolean get_IsSpecialNpcConfig()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LOCKNPCDATA_GET_ISSPECIALNPCCONFIG_OFFSET))(this);
	}

	::LockTriggerInfo* get_TriggerInfo()
	{
		return ((::LockTriggerInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + LOCKNPCDATA_GET_TRIGGERINFO_OFFSET))(this);
	}

	::LockPosInfo* get_PosInfo()
	{
		return ((::LockPosInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + LOCKNPCDATA_GET_POSINFO_OFFSET))(this);
	}
};
