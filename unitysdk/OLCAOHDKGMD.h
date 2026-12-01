#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OOLCMOHAFHP;

#define OLCAOHDKGMD__CTOR_OFFSET UNITYSDK_OFFSET(0x15E0FCE0)

inline static constexpr unsigned int OLCAOHDKGMD_TypeDefinitionIndex = 50440;

class OLCAOHDKGMD : public ::System::Object
{
public:
	::OOLCMOHAFHP* DFDDPGJGCFF; // 0x10
	::System::Int32 EDLHIBBHHIK; // 0x18
	::System::Int32 NPEBDKCKMOI; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLCAOHDKGMD__CTOR_OFFSET))(this);
	}
};
