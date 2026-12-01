#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BKDCOOGMAAE;
class ODBBKFABABP;

#define DDBGBKCOJIK_BJOGFFJPLDK_CJDIMENGBMO_OFFSET UNITYSDK_OFFSET(0x13ADA890)
#define DDBGBKCOJIK_BJOGFFJPLDK__CTOR_OFFSET UNITYSDK_OFFSET(0x13ADA880)

inline static constexpr unsigned int DDBGBKCOJIK_BJOGFFJPLDK_TypeDefinitionIndex = 83348;

class DDBGBKCOJIK_BJOGFFJPLDK : public ::System::Object
{
public:
	::ODBBKFABABP* AFIGEKDGGDN; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDBGBKCOJIK_BJOGFFJPLDK__CTOR_OFFSET))(this);
	}

	::System::Boolean CJDIMENGBMO(::BKDCOOGMAAE* FLECECGLAEC)
	{
		return ((::System::Boolean(*)(::PVOID, ::BKDCOOGMAAE*))((::PBYTE)hIl2Cpp + DDBGBKCOJIK_BJOGFFJPLDK_CJDIMENGBMO_OFFSET))(this, FLECECGLAEC);
	}
};
