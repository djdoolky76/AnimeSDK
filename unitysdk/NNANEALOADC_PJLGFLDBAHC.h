#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LHKMALDCOCB;

#define NNANEALOADC_PJLGFLDBAHC_JMAJBPOMKLB_OFFSET UNITYSDK_OFFSET(0x1702E430)
#define NNANEALOADC_PJLGFLDBAHC__CTOR_OFFSET UNITYSDK_OFFSET(0x1702E420)

inline static constexpr unsigned int NNANEALOADC_PJLGFLDBAHC_TypeDefinitionIndex = 63513;

class NNANEALOADC_PJLGFLDBAHC : public ::System::Object
{
public:
	::System::Int32 EJEDIOJICMF; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNANEALOADC_PJLGFLDBAHC__CTOR_OFFSET))(this);
	}

	::System::Boolean JMAJBPOMKLB(::LHKMALDCOCB* CLNKAKKJGIA)
	{
		return ((::System::Boolean(*)(::PVOID, ::LHKMALDCOCB*))((::PBYTE)hIl2Cpp + NNANEALOADC_PJLGFLDBAHC_JMAJBPOMKLB_OFFSET))(this, CLNKAKKJGIA);
	}
};
