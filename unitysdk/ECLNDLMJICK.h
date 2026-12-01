#pragma once
#include "unitysdk/unitysdk.h"

class ECLNDLMJICK_LGFHPELBHFK;
namespace System { class EventArgs; }

#define ECLNDLMJICK_EBKNDCDKOGD_OFFSET UNITYSDK_OFFSET(0x161EA870)
#define ECLNDLMJICK_EFKLOADOIEG_OFFSET UNITYSDK_OFFSET(0x161EACC0)
#define ECLNDLMJICK_HFPDMKHHMAF_OFFSET UNITYSDK_OFFSET(0x161EA520)
#define ECLNDLMJICK_KJIFOCJNDLB_OFFSET UNITYSDK_OFFSET(0x161EAA40)
#define ECLNDLMJICK_PDAGLIECNBH_OFFSET UNITYSDK_OFFSET(0x161EA340)
#define ECLNDLMJICK__CTOR_OFFSET UNITYSDK_OFFSET(0x161EAA20)

inline static constexpr unsigned int ECLNDLMJICK_TypeDefinitionIndex = 50053;

class ECLNDLMJICK
{
public:
	::ECLNDLMJICK_LGFHPELBHFK* MDNIEPIAPPE; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECLNDLMJICK__CTOR_OFFSET))(this);
	}

	::System::Void PDAGLIECNBH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECLNDLMJICK_PDAGLIECNBH_OFFSET))(this);
	}

	::System::Void EBKNDCDKOGD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECLNDLMJICK_EBKNDCDKOGD_OFFSET))(this);
	}

	::System::Void KJIFOCJNDLB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECLNDLMJICK_KJIFOCJNDLB_OFFSET))(this);
	}

	::System::Void HFPDMKHHMAF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECLNDLMJICK_HFPDMKHHMAF_OFFSET))(this);
	}

	::System::Void EFKLOADOIEG(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + ECLNDLMJICK_EFKLOADOIEG_OFFSET))(this, JKPKOLGAMFD);
	}
};
