#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KBPOCPIMLBL;

#define FPINDINBDIG_AAKELLOCNNM_CCJFNLCKNOA_OFFSET UNITYSDK_OFFSET(0x15CFFE00)
#define FPINDINBDIG_AAKELLOCNNM__CTOR_OFFSET UNITYSDK_OFFSET(0x15CFFDF0)

inline static constexpr unsigned int FPINDINBDIG_AAKELLOCNNM_TypeDefinitionIndex = 66893;

class FPINDINBDIG_AAKELLOCNNM : public ::System::Object
{
public:
	::System::Int32 KFHLIBANNON; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPINDINBDIG_AAKELLOCNNM__CTOR_OFFSET))(this);
	}

	::System::Boolean CCJFNLCKNOA(::KBPOCPIMLBL* FLECECGLAEC)
	{
		return ((::System::Boolean(*)(::PVOID, ::KBPOCPIMLBL*))((::PBYTE)hIl2Cpp + FPINDINBDIG_AAKELLOCNNM_CCJFNLCKNOA_OFFSET))(this, FLECECGLAEC);
	}
};
