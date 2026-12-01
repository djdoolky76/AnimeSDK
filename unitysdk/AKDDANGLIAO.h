#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FIEBKHHMLFG.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AKDDANGLIAO_AGHIGAGPMNE_OFFSET UNITYSDK_OFFSET(0x17F74670)
#define AKDDANGLIAO_BKEIBHEGGDL_OFFSET UNITYSDK_OFFSET(0x17F748F0)
#define AKDDANGLIAO_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x17F74470)
#define AKDDANGLIAO_DOHPMAOICOB_OFFSET UNITYSDK_OFFSET(0x17F74C60)
#define AKDDANGLIAO_GANJILFDAOA_OFFSET UNITYSDK_OFFSET(0x17F74B50)
#define AKDDANGLIAO_GBMINAIOMIG_OFFSET UNITYSDK_OFFSET(0x17F74560)
#define AKDDANGLIAO_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x17F74D70)
#define AKDDANGLIAO_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x17F748D0)
#define AKDDANGLIAO_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x17F748E0)
#define AKDDANGLIAO__CTOR_OFFSET UNITYSDK_OFFSET(0x17F74460)

inline static constexpr unsigned int AKDDANGLIAO_TypeDefinitionIndex = 10181;

class AKDDANGLIAO : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::String*>* FBCIFKNJIIA; // 0x10
	::System::Collections::Generic::List_1<::System::String*>* MCDHIHDGEJH; // 0x18
	::System::String* KJNMBEIPGIB; // 0x20
	::System::String* CBNGEGANENG; // 0x28
	::FIEBKHHMLFG PCKGGOHFLAO; // 0x30
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x40
	::System::String* ELAPBMNCBNL; // 0x48
	::System::Byte KPBGKIKMIKC; // 0x50
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x51
	::System::Byte IBBLKMJBGBE; // 0x52
	::System::Byte _padding0[0x1];
	::System::Int32 MKBOALJNGDB; // 0x54
	::System::Byte NALJFKDIGOE; // 0x58
	::System::Byte FAENICJPIJI; // 0x59

	::System::Void _ctor(::FIEBKHHMLFG PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::FIEBKHHMLFG, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + AKDDANGLIAO__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKDDANGLIAO_DJOBENINBLG_OFFSET))(this);
	}

	::System::String* GBMINAIOMIG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKDDANGLIAO_GBMINAIOMIG_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::String*>* AGHIGAGPMNE()
	{
		return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKDDANGLIAO_AGHIGAGPMNE_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AKDDANGLIAO_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AKDDANGLIAO_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::String*>* BKEIBHEGGDL()
	{
		return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKDDANGLIAO_BKEIBHEGGDL_OFFSET))(this);
	}

	::System::String* GANJILFDAOA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKDDANGLIAO_GANJILFDAOA_OFFSET))(this);
	}

	::System::String* DOHPMAOICOB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKDDANGLIAO_DOHPMAOICOB_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AKDDANGLIAO_GCBPCEEKCKB_OFFSET))(this);
	}
};
