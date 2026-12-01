#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FINBKLLLFJO_KKHOJENCKFM.h"
#include "unitysdk/MoleMole/Config/ValueCompareType.h"

namespace System { class String; }

#define FOOCPJLDFPF_ABGLLPLGDCC_OFFSET UNITYSDK_OFFSET(0x12D71790)
#define FOOCPJLDFPF_BMNLNCEPPHL_OFFSET UNITYSDK_OFFSET(0x12D71620)
#define FOOCPJLDFPF_CKDIMMGDIFN_OFFSET UNITYSDK_OFFSET(0x12D714C0)
#define FOOCPJLDFPF_COOGBFAIECB_OFFSET UNITYSDK_OFFSET(0x12D71670)
#define FOOCPJLDFPF_DEJBMLGBPOM_OFFSET UNITYSDK_OFFSET(0x12D71480)
#define FOOCPJLDFPF_HHBAKEHKMJB_OFFSET UNITYSDK_OFFSET(0x12D71710)
#define FOOCPJLDFPF__CTOR_OFFSET UNITYSDK_OFFSET(0x12D71460)

inline static constexpr unsigned int FOOCPJLDFPF_TypeDefinitionIndex = 87798;

class FOOCPJLDFPF : public ::FINBKLLLFJO_KKHOJENCKFM
{
public:
	::System::String* JNHJKHGGGDO; // 0x28
	::System::Single JHLLCAGKPOI; // 0x30
	::MoleMole::Config::ValueCompareType ILHONODEILJ; // 0x34

	::System::Void _ctor(::System::String* CCGAKLGAHCF, ::MoleMole::Config::ValueCompareType CDBBHCDIIOA, ::System::Single CLNKOJJBIHM)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::MoleMole::Config::ValueCompareType, ::System::Single))((::PBYTE)hIl2Cpp + FOOCPJLDFPF__CTOR_OFFSET))(this, CCGAKLGAHCF, CDBBHCDIIOA, CLNKOJJBIHM);
	}

	::System::Boolean DEJBMLGBPOM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FOOCPJLDFPF_DEJBMLGBPOM_OFFSET))(this);
	}

	::System::Void CKDIMMGDIFN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOOCPJLDFPF_CKDIMMGDIFN_OFFSET))(this);
	}

	::System::Int32 BMNLNCEPPHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FOOCPJLDFPF_BMNLNCEPPHL_OFFSET))(this);
	}

	::System::Void COOGBFAIECB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOOCPJLDFPF_COOGBFAIECB_OFFSET))(this);
	}

	::System::Void HHBAKEHKMJB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOOCPJLDFPF_HHBAKEHKMJB_OFFSET))(this);
	}

	::System::Int32 ABGLLPLGDCC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FOOCPJLDFPF_ABGLLPLGDCC_OFFSET))(this);
	}
};
