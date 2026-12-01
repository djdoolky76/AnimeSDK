#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PCPEMLKOOKM.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AJMDEOMAEBO_CONFKMIPMOG_OFFSET UNITYSDK_OFFSET(0x16CD6080)
#define AJMDEOMAEBO_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x16CD5CA0)
#define AJMDEOMAEBO_GOJMHNKCANN_OFFSET UNITYSDK_OFFSET(0x16CD61C0)
#define AJMDEOMAEBO_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x16CD5D90)
#define AJMDEOMAEBO_JFEMCLJMLNI_OFFSET UNITYSDK_OFFSET(0x16CD6490)
#define AJMDEOMAEBO_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x16CD5DA0)
#define AJMDEOMAEBO_MKGBBDKIMLF_OFFSET UNITYSDK_OFFSET(0x16CD5DB0)
#define AJMDEOMAEBO_NJDJDBNMDBA_OFFSET UNITYSDK_OFFSET(0x16CD59D0)
#define AJMDEOMAEBO__CTOR_OFFSET UNITYSDK_OFFSET(0x16CD59C0)

inline static constexpr unsigned int AJMDEOMAEBO_TypeDefinitionIndex = 16114;

class AJMDEOMAEBO : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* NBCOAMMJMLJ; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x18
	::System::Collections::Generic::List_1<::System::Int32>* PNJLANFDNNE; // 0x20
	::System::Collections::Generic::List_1<::System::Int32>* BIDBDADICKC; // 0x28
	::System::Collections::Generic::List_1<::System::Int32>* ALOOENBIDCO; // 0x30
	::PCPEMLKOOKM PCKGGOHFLAO; // 0x38
	::System::Collections::Generic::List_1<::System::Int32>* GFJLHEAGIBD; // 0x48
	::System::Collections::Generic::List_1<::System::Int32>* BDJENABFOKF; // 0x50
	::System::Int32 GDGDGDBFDAA; // 0x58
	::System::Byte IBBLKMJBGBE; // 0x5C
	::System::Byte FAENICJPIJI; // 0x5D
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x5E
	::System::Byte _padding0[0x1];
	::System::Int32 OOHGABCDCAL; // 0x60

	::System::Void _ctor(::PCPEMLKOOKM PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::PCPEMLKOOKM, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + AJMDEOMAEBO__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Collections::Generic::List_1<::System::Int32>* NJDJDBNMDBA()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AJMDEOMAEBO_NJDJDBNMDBA_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AJMDEOMAEBO_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AJMDEOMAEBO_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AJMDEOMAEBO_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* MKGBBDKIMLF()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AJMDEOMAEBO_MKGBBDKIMLF_OFFSET))(this);
	}

	::System::Int32 CONFKMIPMOG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AJMDEOMAEBO_CONFKMIPMOG_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* GOJMHNKCANN()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AJMDEOMAEBO_GOJMHNKCANN_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* JFEMCLJMLNI()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AJMDEOMAEBO_JFEMCLJMLNI_OFFSET))(this);
	}
};
