#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CLBCAAJKIFJ.h"

class MMIMGGBDPOF;

#define PJDFPLGFLNO_DCHCBIENDFD_OFFSET UNITYSDK_OFFSET(0x1CF25710)
#define PJDFPLGFLNO__CTOR_OFFSET UNITYSDK_OFFSET(0x1CF257B0)

inline static constexpr unsigned int PJDFPLGFLNO_TypeDefinitionIndex = 80127;

class PJDFPLGFLNO : public ::CLBCAAJKIFJ
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJDFPLGFLNO__CTOR_OFFSET))(this);
	}

	::MMIMGGBDPOF* DCHCBIENDFD()
	{
		return ((::MMIMGGBDPOF*(*)(::PVOID))((::PBYTE)hIl2Cpp + PJDFPLGFLNO_DCHCBIENDFD_OFFSET))(this);
	}
};
