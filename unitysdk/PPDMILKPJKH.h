#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EJAJCFFENDA.h"
#include "unitysdk/FIKKLJNNFHO.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PPDMILKPJKH_CGGAJABLLFL_OFFSET UNITYSDK_OFFSET(0x1ABA06D0)
#define PPDMILKPJKH_DHLMOHNHLBH_OFFSET UNITYSDK_OFFSET(0x1ABA09D0)
#define PPDMILKPJKH_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1ABA0CA0)
#define PPDMILKPJKH_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1ABA06C0)
#define PPDMILKPJKH_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1ABA0D90)
#define PPDMILKPJKH_NMNGEKIIGNI_OFFSET UNITYSDK_OFFSET(0x1ABA03F0)
#define PPDMILKPJKH__CTOR_OFFSET UNITYSDK_OFFSET(0x1ABA03E0)

inline static constexpr unsigned int PPDMILKPJKH_TypeDefinitionIndex = 13743;

class PPDMILKPJKH : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::EJAJCFFENDA>* KEBDIHDIBGO; // 0x10
	::FIKKLJNNFHO PCKGGOHFLAO; // 0x18
	::System::Collections::Generic::List_1<::System::Int32>* FPFIKPIHMFP; // 0x28
	::System::Collections::Generic::List_1<::System::Int32>* GKGIBCDINJO; // 0x30
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x38
	::System::String* IJDIDOHKAMK; // 0x40
	::System::Collections::Generic::List_1<::System::String*>* JGGDDIPKGGI; // 0x48
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x50
	::System::Byte IBBLKMJBGBE; // 0x51
	::System::Byte FAENICJPIJI; // 0x52
	::System::Byte _padding0[0x1];
	::System::Int32 FFLJNADEHML; // 0x54
	::System::Int32 DFMLACCDOIL; // 0x58

	::System::Void _ctor(::FIKKLJNNFHO PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::FIKKLJNNFHO, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + PPDMILKPJKH__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Collections::Generic::List_1<::System::Int32>* NMNGEKIIGNI()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PPDMILKPJKH_NMNGEKIIGNI_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PPDMILKPJKH_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Collections::Generic::List_1<::EJAJCFFENDA>* CGGAJABLLFL()
	{
		return ((::System::Collections::Generic::List_1<::EJAJCFFENDA>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PPDMILKPJKH_CGGAJABLLFL_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* DHLMOHNHLBH()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PPDMILKPJKH_DHLMOHNHLBH_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPDMILKPJKH_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PPDMILKPJKH_LHFANFEPJHL_OFFSET))(this);
	}
};
