#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LockInfoBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

class PerformTriggerInfo;
class TaskPerformTriggerInfo;

#define LOCKTRIGGERINFO_COPYFROM_OFFSET UNITYSDK_OFFSET(0xB3F4F00)
#define LOCKTRIGGERINFO_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB3F4DF0)
#define LOCKTRIGGERINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xB3F5030)
#define LOCKTRIGGERINFO___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB3F5050)

inline static constexpr unsigned int LockTriggerInfo_TypeDefinitionIndex = 7463;

class LockTriggerInfo : public ::LockInfoBase
{
public:
	::PerformTriggerInfo* triggerInfo; // 0x10
	::System::Boolean showBubble; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOCKTRIGGERINFO__CTOR_OFFSET))(this);
	}

	::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + LOCKTRIGGERINFO_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
	}

	::System::Void CopyFrom(::TaskPerformTriggerInfo* F190904ACC9B5A98)
	{
		return ((::System::Void(*)(::PVOID, ::TaskPerformTriggerInfo*))((::PBYTE)hIl2Cpp + LOCKTRIGGERINFO_COPYFROM_OFFSET))(this, F190904ACC9B5A98);
	}

	::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + LOCKTRIGGERINFO___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
	}
};
