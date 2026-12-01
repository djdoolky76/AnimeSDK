#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ENGIHJAPLFE.h"

class EPMAEMHNBDJ;

#define PKBEFHKLIBF_COOGBFAIECB_OFFSET UNITYSDK_OFFSET(0x195A7D60)
#define PKBEFHKLIBF_DGDABHABCMP_OFFSET UNITYSDK_OFFSET(0x195A7CE0)
#define PKBEFHKLIBF_HHBAKEHKMJB_OFFSET UNITYSDK_OFFSET(0x195A7E00)
#define PKBEFHKLIBF_MEINEBMLKAH_OFFSET UNITYSDK_OFFSET(0x195A7F00)
#define PKBEFHKLIBF__CTOR_OFFSET UNITYSDK_OFFSET(0x195A7C90)

inline static constexpr unsigned int PKBEFHKLIBF_TypeDefinitionIndex = 71710;

class PKBEFHKLIBF : public ::ENGIHJAPLFE
{
public:
	::EPMAEMHNBDJ* EPIKAIFGFMN; // 0x40

	::System::Void _ctor(::EPMAEMHNBDJ* KJHCACIPENN)
	{
		return ((::System::Void(*)(::PVOID, ::EPMAEMHNBDJ*))((::PBYTE)hIl2Cpp + PKBEFHKLIBF__CTOR_OFFSET))(this, KJHCACIPENN);
	}

	::System::Void DGDABHABCMP(::System::Single HILCHFMJCHO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PKBEFHKLIBF_DGDABHABCMP_OFFSET))(this, HILCHFMJCHO);
	}

	::System::Void COOGBFAIECB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKBEFHKLIBF_COOGBFAIECB_OFFSET))(this);
	}

	::System::Void HHBAKEHKMJB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKBEFHKLIBF_HHBAKEHKMJB_OFFSET))(this);
	}

	::System::Void MEINEBMLKAH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKBEFHKLIBF_MEINEBMLKAH_OFFSET))(this);
	}
};
