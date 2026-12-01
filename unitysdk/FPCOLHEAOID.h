#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JKHHDDLBKCN.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FPCOLHEAOID_BBOHJHOBIML_OFFSET UNITYSDK_OFFSET(0x175014B0)
#define FPCOLHEAOID_COAAMIAOBNB_OFFSET UNITYSDK_OFFSET(0x17501790)
#define FPCOLHEAOID_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x175013C0)
#define FPCOLHEAOID_EEHLHOBAENA_OFFSET UNITYSDK_OFFSET(0x175018A0)
#define FPCOLHEAOID_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x17501AF0)
#define FPCOLHEAOID_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x175013B0)
#define FPCOLHEAOID_HPHACGIILKE_OFFSET UNITYSDK_OFFSET(0x17501270)
#define FPCOLHEAOID_LAHHCAMPHFK_OFFSET UNITYSDK_OFFSET(0x175019E0)
#define FPCOLHEAOID_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x17501780)
#define FPCOLHEAOID__CTOR_OFFSET UNITYSDK_OFFSET(0x17501260)

inline static constexpr unsigned int FPCOLHEAOID_TypeDefinitionIndex = 14576;

class FPCOLHEAOID : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* PEPHHDGGJMC; // 0x10
	::System::String* LFDIAEMFLPA; // 0x18
	::System::String* HBKNJMEIMJB; // 0x20
	::JKHHDDLBKCN PCKGGOHFLAO; // 0x28
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x38
	::System::Byte IBBLKMJBGBE; // 0x40
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x41
	::System::Byte FAENICJPIJI; // 0x42
	::System::Byte _padding0[0x1];
	::System::Int32 MKBOALJNGDB; // 0x44
	::System::Int32 GLEDAJLEIOG; // 0x48
	::System::Int32 KCCGHLBCGEA; // 0x4C

	::System::Void _ctor(::JKHHDDLBKCN PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::JKHHDDLBKCN, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + FPCOLHEAOID__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 HPHACGIILKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FPCOLHEAOID_HPHACGIILKE_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FPCOLHEAOID_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPCOLHEAOID_DJOBENINBLG_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* BBOHJHOBIML()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FPCOLHEAOID_BBOHJHOBIML_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FPCOLHEAOID_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* COAAMIAOBNB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FPCOLHEAOID_COAAMIAOBNB_OFFSET))(this);
	}

	::System::Int32 EEHLHOBAENA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FPCOLHEAOID_EEHLHOBAENA_OFFSET))(this);
	}

	::System::String* LAHHCAMPHFK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FPCOLHEAOID_LAHHCAMPHFK_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FPCOLHEAOID_GCBPCEEKCKB_OFFSET))(this);
	}
};
