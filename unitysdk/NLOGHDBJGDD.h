#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define NLOGHDBJGDD__CTOR_OFFSET UNITYSDK_OFFSET(0xE54D210)

inline static constexpr unsigned int NLOGHDBJGDD_TypeDefinitionIndex = 63595;

class NLOGHDBJGDD : public ::System::Object
{
public:
	::System::Int32 DJKHHFLNAPM; // 0x10
	::System::UInt32 GFFMHPMPOKP; // 0x14
	::System::UInt32 EFMGFJKLPOH; // 0x18
	::System::Int32 CPHJOACCOKO; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLOGHDBJGDD__CTOR_OFFSET))(this);
	}
};
