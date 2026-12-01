#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HFIOJLANJCB;

#define DDBGBKCOJIK_DABNJGLGBBP_KPJEJJNHBPA_OFFSET UNITYSDK_OFFSET(0x1AE5BD90)
#define DDBGBKCOJIK_DABNJGLGBBP__CTOR_OFFSET UNITYSDK_OFFSET(0x1AE5BD80)

inline static constexpr unsigned int DDBGBKCOJIK_DABNJGLGBBP_TypeDefinitionIndex = 83347;

class DDBGBKCOJIK_DABNJGLGBBP : public ::System::Object
{
public:
	::System::Int32 CGCNECKLAHH; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDBGBKCOJIK_DABNJGLGBBP__CTOR_OFFSET))(this);
	}

	::System::Boolean KPJEJJNHBPA(::HFIOJLANJCB* FLECECGLAEC)
	{
		return ((::System::Boolean(*)(::PVOID, ::HFIOJLANJCB*))((::PBYTE)hIl2Cpp + DDBGBKCOJIK_DABNJGLGBBP_KPJEJJNHBPA_OFFSET))(this, FLECECGLAEC);
	}
};
