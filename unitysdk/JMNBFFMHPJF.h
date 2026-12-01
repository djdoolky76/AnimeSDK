#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FPPGNOMPDIG.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define JMNBFFMHPJF_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x17C38ED0)
#define JMNBFFMHPJF_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x17C38AB0)
#define JMNBFFMHPJF_LEGCLNOFDBB_OFFSET UNITYSDK_OFFSET(0x17C38D90)
#define JMNBFFMHPJF_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x17C38AA0)
#define JMNBFFMHPJF_LKPKJCJHEIL_OFFSET UNITYSDK_OFFSET(0x17C39100)
#define JMNBFFMHPJF_MLOPDHAHHIF_OFFSET UNITYSDK_OFFSET(0x17C38AC0)
#define JMNBFFMHPJF_PBGJEFGBKGI_OFFSET UNITYSDK_OFFSET(0x17C38FC0)
#define JMNBFFMHPJF_PPMOANFPADG_OFFSET UNITYSDK_OFFSET(0x17C39240)
#define JMNBFFMHPJF__CTOR_OFFSET UNITYSDK_OFFSET(0x17C38A90)

inline static constexpr unsigned int JMNBFFMHPJF_TypeDefinitionIndex = 10410;

class JMNBFFMHPJF : public ::System::Object
{
public:
	::FPPGNOMPDIG PCKGGOHFLAO; // 0x10
	::System::Collections::Generic::List_1<::System::Int32>* NOCLPDIPOMG; // 0x20
	::System::Collections::Generic::List_1<::System::Int32>* LEHFJBCLIAD; // 0x28
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x30
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x38
	::System::Byte FAENICJPIJI; // 0x39
	::System::Byte IBBLKMJBGBE; // 0x3A
	::System::Byte _padding0[0x1];
	::System::Int32 PBKOLLIKKGG; // 0x3C
	::System::Int32 MKBOALJNGDB; // 0x40
	::System::Int32 GPDPFCKIBLB; // 0x44
	::System::Int32 LCOKNIDIJFE; // 0x48

	::System::Void _ctor(::FPPGNOMPDIG PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::FPPGNOMPDIG, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + JMNBFFMHPJF__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JMNBFFMHPJF_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + JMNBFFMHPJF_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Collections::Generic::List_1<::System::Int32>* MLOPDHAHHIF()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JMNBFFMHPJF_MLOPDHAHHIF_OFFSET))(this);
	}

	::System::Int32 LEGCLNOFDBB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JMNBFFMHPJF_LEGCLNOFDBB_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JMNBFFMHPJF_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 PBGJEFGBKGI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JMNBFFMHPJF_PBGJEFGBKGI_OFFSET))(this);
	}

	::System::Int32 LKPKJCJHEIL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JMNBFFMHPJF_LKPKJCJHEIL_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* PPMOANFPADG()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JMNBFFMHPJF_PPMOANFPADG_OFFSET))(this);
	}
};
