#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BBIPDCAAKEF.h"
#include "unitysdk/System/Object.h"

class AIHEJENFEOH;

#define CDPNPOIJJPF_FMGLCMJKKAE_OFFSET UNITYSDK_OFFSET(0x1FD43F90)
#define CDPNPOIJJPF__CTOR_OFFSET UNITYSDK_OFFSET(0x1FD43F80)

inline static constexpr unsigned int CDPNPOIJJPF_TypeDefinitionIndex = 98299;

class CDPNPOIJJPF : public ::System::Object
{
public:
	::System::Int32 LBDPCBPHJPL; // 0x10
	::System::Int32 CDCJMPLBOBI; // 0x14
	::BBIPDCAAKEF EJGHMKIAPII; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDPNPOIJJPF__CTOR_OFFSET))(this);
	}

	::System::Boolean FMGLCMJKKAE(::AIHEJENFEOH* MEAFEOAPDPC)
	{
		return ((::System::Boolean(*)(::PVOID, ::AIHEJENFEOH*))((::PBYTE)hIl2Cpp + CDPNPOIJJPF_FMGLCMJKKAE_OFFSET))(this, MEAFEOAPDPC);
	}
};
