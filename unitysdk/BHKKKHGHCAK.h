#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BCJMDNKHPHA.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BHKKKHGHCAK_BKAOAMBEMDB_OFFSET UNITYSDK_OFFSET(0x16B16590)
#define BHKKKHGHCAK_DHFFPAHBDPJ_OFFSET UNITYSDK_OFFSET(0x16B16130)
#define BHKKKHGHCAK_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x16B16390)
#define BHKKKHGHCAK_ELINBHILOCD_OFFSET UNITYSDK_OFFSET(0x16B16250)
#define BHKKKHGHCAK_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x16B167E0)
#define BHKKKHGHCAK_HOOHGJOFICA_OFFSET UNITYSDK_OFFSET(0x16B15ED0)
#define BHKKKHGHCAK_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x16B16240)
#define BHKKKHGHCAK_OJONEKHEDDE_OFFSET UNITYSDK_OFFSET(0x16B166A0)
#define BHKKKHGHCAK_PLKNNGFLEOG_OFFSET UNITYSDK_OFFSET(0x16B16480)
#define BHKKKHGHCAK__CTOR_OFFSET UNITYSDK_OFFSET(0x16B15EC0)

inline static constexpr unsigned int BHKKKHGHCAK_TypeDefinitionIndex = 13158;

class BHKKKHGHCAK : public ::System::Object
{
public:
	::System::String* ENGMFKELJPP; // 0x10
	::System::Collections::Generic::List_1<::System::String*>* BMBOGBFCOHL; // 0x18
	::BCJMDNKHPHA PCKGGOHFLAO; // 0x20
	::System::String* NNMEEJAMLOA; // 0x30
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x38
	::System::String* MPLKOADEHHK; // 0x40
	::System::Byte IBBLKMJBGBE; // 0x48
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x49
	::System::Byte FAENICJPIJI; // 0x4A
	::System::Byte _padding0[0x1];
	::System::Int32 IKJADNPDBCG; // 0x4C
	::System::Int32 BPJABNGDCMG; // 0x50

	::System::Void _ctor(::BCJMDNKHPHA PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::BCJMDNKHPHA, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + BHKKKHGHCAK__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Collections::Generic::List_1<::System::String*>* HOOHGJOFICA()
	{
		return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BHKKKHGHCAK_HOOHGJOFICA_OFFSET))(this);
	}

	::System::String* DHFFPAHBDPJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BHKKKHGHCAK_DHFFPAHBDPJ_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BHKKKHGHCAK_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 ELINBHILOCD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BHKKKHGHCAK_ELINBHILOCD_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHKKKHGHCAK_DJOBENINBLG_OFFSET))(this);
	}

	::System::String* PLKNNGFLEOG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BHKKKHGHCAK_PLKNNGFLEOG_OFFSET))(this);
	}

	::System::String* BKAOAMBEMDB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BHKKKHGHCAK_BKAOAMBEMDB_OFFSET))(this);
	}

	::System::Int32 OJONEKHEDDE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BHKKKHGHCAK_OJONEKHEDDE_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BHKKKHGHCAK_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};
