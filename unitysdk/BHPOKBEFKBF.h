#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KNFLFMFKODA.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BHPOKBEFKBF_BGKONBDGMIM_OFFSET UNITYSDK_OFFSET(0x16B16800)
#define BHPOKBEFKBF_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x16B175E0)
#define BHPOKBEFKBF_FMODHELGILH_OFFSET UNITYSDK_OFFSET(0x16B17310)
#define BHPOKBEFKBF_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x16B16C20)
#define BHPOKBEFKBF_GMOKDJOKPJI_OFFSET UNITYSDK_OFFSET(0x16B16D60)
#define BHPOKBEFKBF_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x16B17030)
#define BHPOKBEFKBF_JBBFBDGIKNE_OFFSET UNITYSDK_OFFSET(0x16B17040)
#define BHPOKBEFKBF_JOHGNMOCPGO_OFFSET UNITYSDK_OFFSET(0x16B16AD0)
#define BHPOKBEFKBF_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x16B16C10)
#define BHPOKBEFKBF__CTOR_OFFSET UNITYSDK_OFFSET(0x16B167F0)

inline static constexpr unsigned int BHPOKBEFKBF_TypeDefinitionIndex = 14514;

class BHPOKBEFKBF : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* HLDPHINAEND; // 0x10
	::System::Collections::Generic::List_1<::System::Int32>* CEGGAHKDIII; // 0x18
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::KNFLFMFKODA PCKGGOHFLAO; // 0x28
	::System::Collections::Generic::List_1<::System::Int32>* DNFJJJDIMEH; // 0x38
	::System::Collections::Generic::List_1<::System::Int32>* MGJKEDLNDKP; // 0x40
	::System::Int32 MKBOALJNGDB; // 0x48
	::System::Int32 CBCFBEKKKCH; // 0x4C
	::System::Byte FAENICJPIJI; // 0x50
	::System::Byte IBBLKMJBGBE; // 0x51
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x52

	::System::Void _ctor(::KNFLFMFKODA PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::KNFLFMFKODA, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + BHPOKBEFKBF__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Collections::Generic::List_1<::System::Int32>* BGKONBDGMIM()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BHPOKBEFKBF_BGKONBDGMIM_OFFSET))(this);
	}

	::System::Int32 JOHGNMOCPGO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BHPOKBEFKBF_JOHGNMOCPGO_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BHPOKBEFKBF_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BHPOKBEFKBF_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* GMOKDJOKPJI()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BHPOKBEFKBF_GMOKDJOKPJI_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BHPOKBEFKBF_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Collections::Generic::List_1<::System::Int32>* JBBFBDGIKNE()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BHPOKBEFKBF_JBBFBDGIKNE_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* FMODHELGILH()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BHPOKBEFKBF_FMODHELGILH_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHPOKBEFKBF_DJOBENINBLG_OFFSET))(this);
	}
};
