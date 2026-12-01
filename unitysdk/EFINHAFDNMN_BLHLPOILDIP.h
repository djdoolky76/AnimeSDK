#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BLPGPKPMIAD;

#define EFINHAFDNMN_BLHLPOILDIP_KHPPFPNONAI_OFFSET UNITYSDK_OFFSET(0x171734B0)
#define EFINHAFDNMN_BLHLPOILDIP__CTOR_OFFSET UNITYSDK_OFFSET(0x17172440)

inline static constexpr unsigned int EFINHAFDNMN_BLHLPOILDIP_TypeDefinitionIndex = 52142;

class EFINHAFDNMN_BLHLPOILDIP : public ::System::Object
{
public:
	::System::Int32 JBBPPIKOCIP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFINHAFDNMN_BLHLPOILDIP__CTOR_OFFSET))(this);
	}

	::System::Boolean KHPPFPNONAI(::BLPGPKPMIAD* FLECECGLAEC)
	{
		return ((::System::Boolean(*)(::PVOID, ::BLPGPKPMIAD*))((::PBYTE)hIl2Cpp + EFINHAFDNMN_BLHLPOILDIP_KHPPFPNONAI_OFFSET))(this, FLECECGLAEC);
	}
};
