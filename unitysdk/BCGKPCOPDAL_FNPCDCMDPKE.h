#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KFMJKCLNGEC;

#define BCGKPCOPDAL_FNPCDCMDPKE_MIOHJKPMLBH_OFFSET UNITYSDK_OFFSET(0x151A93A0)
#define BCGKPCOPDAL_FNPCDCMDPKE__CTOR_OFFSET UNITYSDK_OFFSET(0x151A9390)

inline static constexpr unsigned int BCGKPCOPDAL_FNPCDCMDPKE_TypeDefinitionIndex = 92435;

class BCGKPCOPDAL_FNPCDCMDPKE : public ::System::Object
{
public:
	::System::UInt32 CPHJOACCOKO; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCGKPCOPDAL_FNPCDCMDPKE__CTOR_OFFSET))(this);
	}

	::System::Boolean MIOHJKPMLBH(::KFMJKCLNGEC* FAKOBNJCFFK)
	{
		return ((::System::Boolean(*)(::PVOID, ::KFMJKCLNGEC*))((::PBYTE)hIl2Cpp + BCGKPCOPDAL_FNPCDCMDPKE_MIOHJKPMLBH_OFFSET))(this, FAKOBNJCFFK);
	}
};
