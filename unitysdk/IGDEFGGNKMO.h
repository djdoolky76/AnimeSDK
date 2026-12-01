#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PFDHPNKHPIA.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define IGDEFGGNKMO_DAGMBDGMOFO_OFFSET UNITYSDK_OFFSET(0x18902810)
#define IGDEFGGNKMO_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x18902AE0)
#define IGDEFGGNKMO_FHHGALKMFLD_OFFSET UNITYSDK_OFFSET(0x18902530)
#define IGDEFGGNKMO_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x18902EB0)
#define IGDEFGGNKMO_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x18902EA0)
#define IGDEFGGNKMO_HFNDHCMLDDM_OFFSET UNITYSDK_OFFSET(0x18902BD0)
#define IGDEFGGNKMO_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x18902800)
#define IGDEFGGNKMO__CTOR_OFFSET UNITYSDK_OFFSET(0x18902520)

inline static constexpr unsigned int IGDEFGGNKMO_TypeDefinitionIndex = 16942;

class IGDEFGGNKMO : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::System::Collections::Generic::List_1<::System::Int32>* GNMMDGCJBBO; // 0x18
	::System::Collections::Generic::List_1<::System::Int32>* GNKAMCDLMPN; // 0x20
	::PFDHPNKHPIA PCKGGOHFLAO; // 0x28
	::System::Collections::Generic::List_1<::System::Int32>* ONCKFBLDIMK; // 0x38
	::System::Byte IBBLKMJBGBE; // 0x40
	::System::Byte FAENICJPIJI; // 0x41
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x42
	::System::Byte _padding0[0x1];
	::System::Int32 MKBOALJNGDB; // 0x44

	::System::Void _ctor(::PFDHPNKHPIA PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::PFDHPNKHPIA, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + IGDEFGGNKMO__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Collections::Generic::List_1<::System::Int32>* FHHGALKMFLD()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IGDEFGGNKMO_FHHGALKMFLD_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IGDEFGGNKMO_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* DAGMBDGMOFO()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IGDEFGGNKMO_DAGMBDGMOFO_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGDEFGGNKMO_DJOBENINBLG_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* HFNDHCMLDDM()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IGDEFGGNKMO_HFNDHCMLDDM_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + IGDEFGGNKMO_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IGDEFGGNKMO_GCBPCEEKCKB_OFFSET))(this);
	}
};
