#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PLLGLEPHJGE.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NHDCBABHBKC_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1D7FA570)
#define NHDCBABHBKC_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x1D7FA140)
#define NHDCBABHBKC_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1D7FA550)
#define NHDCBABHBKC_HMEBLOMIKBJ_OFFSET UNITYSDK_OFFSET(0x1D7FA000)
#define NHDCBABHBKC_JLECDMIKDEN_OFFSET UNITYSDK_OFFSET(0x1D7F9EC0)
#define NHDCBABHBKC_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1D7FA560)
#define NHDCBABHBKC_OBNOAGEPGAF_OFFSET UNITYSDK_OFFSET(0x1D7FA660)
#define NHDCBABHBKC_OCPIPEEFJOO_OFFSET UNITYSDK_OFFSET(0x1D7FA280)
#define NHDCBABHBKC__CTOR_OFFSET UNITYSDK_OFFSET(0x1D7F9EB0)

inline static constexpr unsigned int NHDCBABHBKC_TypeDefinitionIndex = 17918;

class NHDCBABHBKC : public ::System::Object
{
public:
	::PLLGLEPHJGE PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::Collections::Generic::List_1<::System::Int32>* NBMKGCEALDJ; // 0x28
	::System::Int32 MCIOIELEOFG; // 0x30
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x34
	::System::Byte FAENICJPIJI; // 0x35
	::System::Byte IBBLKMJBGBE; // 0x36
	::System::Byte _padding0[0x1];
	::System::Int32 OKKPEFGINBP; // 0x38
	::System::Int32 ADINHDINEFF; // 0x3C
	::System::Int32 MKBOALJNGDB; // 0x40

	::System::Void _ctor(::PLLGLEPHJGE PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::PLLGLEPHJGE, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + NHDCBABHBKC__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 JLECDMIKDEN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NHDCBABHBKC_JLECDMIKDEN_OFFSET))(this);
	}

	::System::Int32 HMEBLOMIKBJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NHDCBABHBKC_HMEBLOMIKBJ_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NHDCBABHBKC_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* OCPIPEEFJOO()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NHDCBABHBKC_OCPIPEEFJOO_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NHDCBABHBKC_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NHDCBABHBKC_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHDCBABHBKC_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 OBNOAGEPGAF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NHDCBABHBKC_OBNOAGEPGAF_OFFSET))(this);
	}
};
