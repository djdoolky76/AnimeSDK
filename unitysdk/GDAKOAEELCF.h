#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DEGPHMFPJHN.h"
#include "unitysdk/System/Object.h"

#define GDAKOAEELCF_MHGIDGOENNI_OFFSET UNITYSDK_OFFSET(0x17DFE130)
#define GDAKOAEELCF__CTOR_OFFSET UNITYSDK_OFFSET(0x17DFE120)

inline static constexpr unsigned int GDAKOAEELCF_TypeDefinitionIndex = 86083;

class GDAKOAEELCF : public ::System::Object
{
public:
	::DEGPHMFPJHN PGJJOKNALHG; // 0x10
	::System::Int32 GHLOFPBKIFB; // 0x30
	::System::Boolean MDGOHFHOOIL; // 0x34

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDAKOAEELCF__CTOR_OFFSET))(this);
	}

	::System::Void MHGIDGOENNI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDAKOAEELCF_MHGIDGOENNI_OFFSET))(this);
	}
};
