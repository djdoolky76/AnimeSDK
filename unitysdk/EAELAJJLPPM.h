#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FGJGEKGKDOA.h"

class EHKAKHCIPKA;

#define EAELAJJLPPM_AKGKJCNGIPC_OFFSET UNITYSDK_OFFSET(0x161E2E90)
#define EAELAJJLPPM_BCINCPIKNIL_OFFSET UNITYSDK_OFFSET(0x161E2A80)
#define EAELAJJLPPM_JLDOLMOIKGK_OFFSET UNITYSDK_OFFSET(0x161E3370)
#define EAELAJJLPPM_LJHIMIMIJAI_OFFSET UNITYSDK_OFFSET(0x161E3400)
#define EAELAJJLPPM_PAEOJPMEMAK_OFFSET UNITYSDK_OFFSET(0x161E3100)
#define EAELAJJLPPM__CTOR_OFFSET UNITYSDK_OFFSET(0x161E2830)

inline static constexpr unsigned int EAELAJJLPPM_TypeDefinitionIndex = 74220;

class EAELAJJLPPM : public ::FGJGEKGKDOA
{
public:
	::System::Void _ctor(::EHKAKHCIPKA* BFEOHPBECEH)
	{
		return ((::System::Void(*)(::PVOID, ::EHKAKHCIPKA*))((::PBYTE)hIl2Cpp + EAELAJJLPPM__CTOR_OFFSET))(this, BFEOHPBECEH);
	}

	::System::Void BCINCPIKNIL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EAELAJJLPPM_BCINCPIKNIL_OFFSET))(this);
	}

	::System::Void AKGKJCNGIPC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EAELAJJLPPM_AKGKJCNGIPC_OFFSET))(this);
	}

	::System::Void JLDOLMOIKGK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EAELAJJLPPM_JLDOLMOIKGK_OFFSET))(this);
	}

	::System::Void LJHIMIMIJAI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EAELAJJLPPM_LJHIMIMIJAI_OFFSET))(this);
	}

	static ::System::Void PAEOJPMEMAK()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EAELAJJLPPM_PAEOJPMEMAK_OFFSET))();
	}
};
