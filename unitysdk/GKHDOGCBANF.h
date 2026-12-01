#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define GKHDOGCBANF__CTOR_OFFSET UNITYSDK_OFFSET(0x17E17080)

inline static constexpr unsigned int GKHDOGCBANF_TypeDefinitionIndex = 82539;

class GKHDOGCBANF : public ::System::Object
{
public:
	::System::Int32 PDCKPJEFENJ; // 0x10
	::System::Int32 NEEJCAJHBDE; // 0x14
	::System::Int32 IJNCBPPLLBB; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKHDOGCBANF__CTOR_OFFSET))(this);
	}
};
