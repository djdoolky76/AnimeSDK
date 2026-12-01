#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FDDNMCFKJMM.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/MoleMole/EntityHandle.h"

class MFEOKHJLOGO;
class OBCBDJFKBCF;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CNIFAPDNNED_ALNPHNFEABH_OFFSET UNITYSDK_OFFSET(0x192D0460)
#define CNIFAPDNNED_EJKAAIEIIHE_OFFSET UNITYSDK_OFFSET(0x192D0520)
#define CNIFAPDNNED_IJFGDHOAAOM_OFFSET UNITYSDK_OFFSET(0x192D0480)
#define CNIFAPDNNED_LBEHCBPNLLP_OFFSET UNITYSDK_OFFSET(0x192D0300)
#define CNIFAPDNNED_MBBEMCLONGF_OFFSET UNITYSDK_OFFSET(0x192D0450)
#define CNIFAPDNNED_OAJCHPINDFN_OFFSET UNITYSDK_OFFSET(0x192D00A0)
#define CNIFAPDNNED_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x192CFF10)
#define CNIFAPDNNED_ONENABLE_OFFSET UNITYSDK_OFFSET(0x192CF810)
#define CNIFAPDNNED_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0x192CF760)
#define CNIFAPDNNED_PGNPBCMIDJH_OFFSET UNITYSDK_OFFSET(0x192CFC30)
#define CNIFAPDNNED_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x192D0470)
#define CNIFAPDNNED__CTOR_OFFSET UNITYSDK_OFFSET(0x192D02C0)

inline static constexpr unsigned int CNIFAPDNNED_TypeDefinitionIndex = 45794;

class CNIFAPDNNED
{
public:
	::System::Collections::Generic::List_1<::System::String*>* PNKHCLGCHLB; // 0x28
	::System::Nullable_1<::FDDNMCFKJMM> DLPOBHOGCEI; // 0x30
	::System::Byte _padding0[0x10];
	::MFEOKHJLOGO* OLMGJIPCBAH; // 0x48
	::System::Boolean JNEENGBEALH; // 0x50
	::System::Boolean JAMBGEKMEFO; // 0x51
	::System::Boolean ALKNIAJGDNK; // 0x52

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNIFAPDNNED__CTOR_OFFSET))(this);
	}

	::System::Void OnRecycle()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNIFAPDNNED_ONRECYCLE_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNIFAPDNNED_ONENABLE_OFFSET))(this);
	}

	::System::Void OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNIFAPDNNED_ONDISABLE_OFFSET))(this);
	}

	::System::Void OAJCHPINDFN(::System::Boolean PJGHBBKJPKD, ::FDDNMCFKJMM PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::FDDNMCFKJMM))((::PBYTE)hIl2Cpp + CNIFAPDNNED_OAJCHPINDFN_OFFSET))(this, PJGHBBKJPKD, PHHDCIKMJBO);
	}

	::System::Void LBEHCBPNLLP(::MoleMole::EntityHandle BKPCDAMPGJF)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + CNIFAPDNNED_LBEHCBPNLLP_OFFSET))(this, BKPCDAMPGJF);
	}

	::System::Void MBBEMCLONGF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNIFAPDNNED_MBBEMCLONGF_OFFSET))(this);
	}

	::System::Void ALNPHNFEABH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNIFAPDNNED_ALNPHNFEABH_OFFSET))(this);
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNIFAPDNNED_PKBFKEOLKMJ_OFFSET))(this);
	}

	::System::Void IJFGDHOAAOM(::OBCBDJFKBCF* MDGNKOIMIDJ, ::MFEOKHJLOGO* HGFFNMFAPJI)
	{
		return ((::System::Void(*)(::PVOID, ::OBCBDJFKBCF*, ::MFEOKHJLOGO*))((::PBYTE)hIl2Cpp + CNIFAPDNNED_IJFGDHOAAOM_OFFSET))(this, MDGNKOIMIDJ, HGFFNMFAPJI);
	}

	::System::Void PGNPBCMIDJH(::System::Boolean PJGHBBKJPKD, ::MFEOKHJLOGO* HGFFNMFAPJI, ::FDDNMCFKJMM PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::MFEOKHJLOGO*, ::FDDNMCFKJMM))((::PBYTE)hIl2Cpp + CNIFAPDNNED_PGNPBCMIDJH_OFFSET))(this, PJGHBBKJPKD, HGFFNMFAPJI, PHHDCIKMJBO);
	}

	::System::Void EJKAAIEIIHE(::MFEOKHJLOGO* HGFFNMFAPJI)
	{
		return ((::System::Void(*)(::PVOID, ::MFEOKHJLOGO*))((::PBYTE)hIl2Cpp + CNIFAPDNNED_EJKAAIEIIHE_OFFSET))(this, HGFFNMFAPJI);
	}
};
