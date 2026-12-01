#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DEGPHMFPJHN.h"
#include "unitysdk/System/Object.h"

#define DJCCBKFEGHJ_KNAOLIBEJOJ_MHGIDGOENNI_OFFSET UNITYSDK_OFFSET(0x19311C70)
#define DJCCBKFEGHJ_KNAOLIBEJOJ__CTOR_OFFSET UNITYSDK_OFFSET(0x19311C60)

inline static constexpr unsigned int DJCCBKFEGHJ_KNAOLIBEJOJ_TypeDefinitionIndex = 47592;

class DJCCBKFEGHJ_KNAOLIBEJOJ : public ::System::Object
{
public:
	::DEGPHMFPJHN DANPLPADBPP; // 0x10
	::System::Boolean FHFNAEGIFJL; // 0x30
	::System::Byte _padding0[0x3];
	::System::Int32 GHLOFPBKIFB; // 0x34

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJCCBKFEGHJ_KNAOLIBEJOJ__CTOR_OFFSET))(this);
	}

	::System::Void MHGIDGOENNI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJCCBKFEGHJ_KNAOLIBEJOJ_MHGIDGOENNI_OFFSET))(this);
	}
};
