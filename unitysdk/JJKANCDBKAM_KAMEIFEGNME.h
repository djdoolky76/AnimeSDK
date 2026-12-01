#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AOMANJANOBH;

#define JJKANCDBKAM_KAMEIFEGNME_KBAOIJCBCCB_OFFSET UNITYSDK_OFFSET(0x1A0AD870)
#define JJKANCDBKAM_KAMEIFEGNME__CTOR_OFFSET UNITYSDK_OFFSET(0x1A0AD860)

inline static constexpr unsigned int JJKANCDBKAM_KAMEIFEGNME_TypeDefinitionIndex = 77759;

class JJKANCDBKAM_KAMEIFEGNME : public ::System::Object
{
public:
	::System::Int32 OAGHJEAFDCB; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJKANCDBKAM_KAMEIFEGNME__CTOR_OFFSET))(this);
	}

	::System::Boolean KBAOIJCBCCB(::AOMANJANOBH* GBHIOJNDKEM)
	{
		return ((::System::Boolean(*)(::PVOID, ::AOMANJANOBH*))((::PBYTE)hIl2Cpp + JJKANCDBKAM_KAMEIFEGNME_KBAOIJCBCCB_OFFSET))(this, GBHIOJNDKEM);
	}
};
