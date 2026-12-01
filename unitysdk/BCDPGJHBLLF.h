#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define BCDPGJHBLLF_CIIGCKEMLPL_OFFSET UNITYSDK_OFFSET(0x15B2AE10)
#define BCDPGJHBLLF_FEKHJKMKDID_OFFSET UNITYSDK_OFFSET(0x15B2AD00)
#define BCDPGJHBLLF_FJOALHJJLJM_OFFSET UNITYSDK_OFFSET(0x15B2AFE0)
#define BCDPGJHBLLF_KMJICOFCNBO_OFFSET UNITYSDK_OFFSET(0x15B2B080)
#define BCDPGJHBLLF_LPIMGHPLBHI_OFFSET UNITYSDK_OFFSET(0x15B2AD60)
#define BCDPGJHBLLF__CTOR_OFFSET UNITYSDK_OFFSET(0x15B2ACF0)

inline static constexpr unsigned int BCDPGJHBLLF_TypeDefinitionIndex = 96416;

class BCDPGJHBLLF : public ::System::Object
{
public:
	::FBHGBBPGIDE* KLOCJHNGJMG; // 0x10
	::FBHGBBPGIDE* OJGJKOOPGJA; // 0x18
	::FBHGBBPGIDE* ICLFNNPOFHD; // 0x20
	::FBHGBBPGIDE* MBLBFBLJPDC; // 0x28
	::EBCLJGKEICM* BIBNIEHNKID; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* KJNEDBGLCEN; // 0x38
	::System::Boolean BHBKJJGHMKE; // 0x40
	::System::Boolean GJAOJMDHMEM; // 0x41
	::System::Boolean LOJNMHBJHMP; // 0x42
	::System::Byte _padding0[0x1];
	::System::Int32 CPHJOACCOKO; // 0x44
	::System::Int32 POLOOFDFAJI; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCDPGJHBLLF__CTOR_OFFSET))(this);
	}

	::System::Void FEKHJKMKDID(::System::Boolean HBKHJCJKIAN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BCDPGJHBLLF_FEKHJKMKDID_OFFSET))(this, HBKHJCJKIAN);
	}

	::System::Void LPIMGHPLBHI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCDPGJHBLLF_LPIMGHPLBHI_OFFSET))(this);
	}

	::System::Void CIIGCKEMLPL(::System::Int32 CPHJOACCOKO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BCDPGJHBLLF_CIIGCKEMLPL_OFFSET))(this, CPHJOACCOKO);
	}

	::System::Void FJOALHJJLJM(::FBHGBBPGIDE* OJGJKOOPGJA, ::EBCLJGKEICM* BIBNIEHNKID, ::UnityEngine::UI::Extension::UILocalizationText* KJNEDBGLCEN, ::FBHGBBPGIDE* KLOCJHNGJMG, ::FBHGBBPGIDE* MBLBFBLJPDC, ::FBHGBBPGIDE* ICLFNNPOFHD)
	{
		return ((::System::Void(*)(::PVOID, ::FBHGBBPGIDE*, ::EBCLJGKEICM*, ::UnityEngine::UI::Extension::UILocalizationText*, ::FBHGBBPGIDE*, ::FBHGBBPGIDE*, ::FBHGBBPGIDE*))((::PBYTE)hIl2Cpp + BCDPGJHBLLF_FJOALHJJLJM_OFFSET))(this, OJGJKOOPGJA, BIBNIEHNKID, KJNEDBGLCEN, KLOCJHNGJMG, MBLBFBLJPDC, ICLFNNPOFHD);
	}

	::System::Void KMJICOFCNBO(::System::Int32 ACDJLBJAJEE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BCDPGJHBLLF_KMJICOFCNBO_OFFSET))(this, ACDJLBJAJEE);
	}
};
