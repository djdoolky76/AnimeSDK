#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DEGPHMFPJHN.h"
#include "unitysdk/System/Object.h"

#define DFBHDJLLAKF_MHGIDGOENNI_OFFSET UNITYSDK_OFFSET(0x192F80C0)
#define DFBHDJLLAKF__CTOR_OFFSET UNITYSDK_OFFSET(0x192F80B0)

inline static constexpr unsigned int DFBHDJLLAKF_TypeDefinitionIndex = 39767;

class DFBHDJLLAKF : public ::System::Object
{
public:
	::DEGPHMFPJHN PGJJOKNALHG; // 0x10
	::System::Int32 GHLOFPBKIFB; // 0x30
	::System::Boolean MDGOHFHOOIL; // 0x34
	::System::Byte _padding0[0x3];
	::System::UInt32 FEFCFHIEFNP; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFBHDJLLAKF__CTOR_OFFSET))(this);
	}

	::System::Void MHGIDGOENNI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFBHDJLLAKF_MHGIDGOENNI_OFFSET))(this);
	}
};
