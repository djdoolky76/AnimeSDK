#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KGOFEOFBAOA.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CFLCAIGIAMJ_BLLOKAFKFJH_OFFSET UNITYSDK_OFFSET(0x190B22F0)
#define CFLCAIGIAMJ_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x190B2780)
#define CFLCAIGIAMJ_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x190B2AD0)
#define CFLCAIGIAMJ_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x190B2660)
#define CFLCAIGIAMJ_MOFMLOCEGEA_OFFSET UNITYSDK_OFFSET(0x190B2870)
#define CFLCAIGIAMJ_NBFNLAEFJIB_OFFSET UNITYSDK_OFFSET(0x190B2550)
#define CFLCAIGIAMJ_PIGABHFDGMA_OFFSET UNITYSDK_OFFSET(0x190B21E0)
#define CFLCAIGIAMJ_PJGILMPBBFI_OFFSET UNITYSDK_OFFSET(0x190B2670)
#define CFLCAIGIAMJ__CTOR_OFFSET UNITYSDK_OFFSET(0x190B21D0)

inline static constexpr unsigned int CFLCAIGIAMJ_TypeDefinitionIndex = 11665;

class CFLCAIGIAMJ : public ::System::Object
{
public:
	::KGOFEOFBAOA PCKGGOHFLAO; // 0x10
	::System::String* DFCCFJFPKIH; // 0x20
	::System::String* CGNGPPFIHEG; // 0x28
	::System::Collections::Generic::List_1<::System::String*>* DPNJJAOAKOK; // 0x30
	::System::String* PEHBNLGIBMH; // 0x38
	::System::Collections::Generic::List_1<::System::String*>* HGMHFBBGNHD; // 0x40
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x48
	::System::Byte FAENICJPIJI; // 0x50
	::System::Byte IBBLKMJBGBE; // 0x51
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x52

	::System::Void _ctor(::KGOFEOFBAOA PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::KGOFEOFBAOA, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + CFLCAIGIAMJ__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* PIGABHFDGMA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CFLCAIGIAMJ_PIGABHFDGMA_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::String*>* BLLOKAFKFJH()
	{
		return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CFLCAIGIAMJ_BLLOKAFKFJH_OFFSET))(this);
	}

	::System::String* NBFNLAEFJIB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CFLCAIGIAMJ_NBFNLAEFJIB_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CFLCAIGIAMJ_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* PJGILMPBBFI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CFLCAIGIAMJ_PJGILMPBBFI_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFLCAIGIAMJ_DJOBENINBLG_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::String*>* MOFMLOCEGEA()
	{
		return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CFLCAIGIAMJ_MOFMLOCEGEA_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CFLCAIGIAMJ_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};
