#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BKDCOOGMAAE;
class ODBBKFABABP;

#define DDBGBKCOJIK_DNEEIGBJCND_JKEGJDNBLMM_OFFSET UNITYSDK_OFFSET(0x17059E20)
#define DDBGBKCOJIK_DNEEIGBJCND__CTOR_OFFSET UNITYSDK_OFFSET(0x17059E10)

inline static constexpr unsigned int DDBGBKCOJIK_DNEEIGBJCND_TypeDefinitionIndex = 83345;

class DDBGBKCOJIK_DNEEIGBJCND : public ::System::Object
{
public:
	::ODBBKFABABP* AFIGEKDGGDN; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDBGBKCOJIK_DNEEIGBJCND__CTOR_OFFSET))(this);
	}

	::System::Boolean JKEGJDNBLMM(::BKDCOOGMAAE* FLECECGLAEC)
	{
		return ((::System::Boolean(*)(::PVOID, ::BKDCOOGMAAE*))((::PBYTE)hIl2Cpp + DDBGBKCOJIK_DNEEIGBJCND_JKEGJDNBLMM_OFFSET))(this, FLECECGLAEC);
	}
};
