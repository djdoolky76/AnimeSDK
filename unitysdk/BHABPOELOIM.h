#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MLCHPCHBIMO.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BHABPOELOIM_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x185F15B0)
#define BHABPOELOIM_DKHGIGHHAAP_OFFSET UNITYSDK_OFFSET(0x185F17E0)
#define BHABPOELOIM_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x185F16A0)
#define BHABPOELOIM_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x185F1A40)
#define BHABPOELOIM_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x185F1A50)
#define BHABPOELOIM__CTOR_OFFSET UNITYSDK_OFFSET(0x185F15A0)

inline static constexpr unsigned int BHABPOELOIM_TypeDefinitionIndex = 17966;

class BHABPOELOIM : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::System::Collections::Generic::List_1<::System::String*>* MBOKMIPBAIO; // 0x18
	::MLCHPCHBIMO PCKGGOHFLAO; // 0x20
	::System::Int32 MKBOALJNGDB; // 0x30
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x34
	::System::Byte IBBLKMJBGBE; // 0x35
	::System::Byte FAENICJPIJI; // 0x36

	::System::Void _ctor(::MLCHPCHBIMO PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::MLCHPCHBIMO, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + BHABPOELOIM__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHABPOELOIM_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BHABPOELOIM_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::String*>* DKHGIGHHAAP()
	{
		return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BHABPOELOIM_DKHGIGHHAAP_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BHABPOELOIM_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BHABPOELOIM_LHFANFEPJHL_OFFSET))(this);
	}
};
