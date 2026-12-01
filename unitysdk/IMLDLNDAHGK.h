#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/APILMMFCODC.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define IMLDLNDAHGK_CCBPKACIHIE_OFFSET UNITYSDK_OFFSET(0x16C39B20)
#define IMLDLNDAHGK_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x16C39A30)
#define IMLDLNDAHGK_EBFEHHHPDCD_OFFSET UNITYSDK_OFFSET(0x16C39DF0)
#define IMLDLNDAHGK_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x16C39A10)
#define IMLDLNDAHGK_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x16C39A20)
#define IMLDLNDAHGK_LKPKJCJHEIL_OFFSET UNITYSDK_OFFSET(0x16C398D0)
#define IMLDLNDAHGK__CTOR_OFFSET UNITYSDK_OFFSET(0x16C398C0)

inline static constexpr unsigned int IMLDLNDAHGK_TypeDefinitionIndex = 17821;

class IMLDLNDAHGK : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* EMAMPJMLEHN; // 0x10
	::System::Collections::Generic::List_1<::System::Int32>* KPLIHHCCIGD; // 0x18
	::APILMMFCODC PCKGGOHFLAO; // 0x20
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x30
	::System::Int32 MKBOALJNGDB; // 0x38
	::System::Int32 PBKOLLIKKGG; // 0x3C
	::System::Byte FAENICJPIJI; // 0x40
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x41
	::System::Byte IBBLKMJBGBE; // 0x42

	::System::Void _ctor(::APILMMFCODC PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::APILMMFCODC, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + IMLDLNDAHGK__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 LKPKJCJHEIL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IMLDLNDAHGK_LKPKJCJHEIL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + IMLDLNDAHGK_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IMLDLNDAHGK_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMLDLNDAHGK_DJOBENINBLG_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* CCBPKACIHIE()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IMLDLNDAHGK_CCBPKACIHIE_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* EBFEHHHPDCD()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IMLDLNDAHGK_EBFEHHHPDCD_OFFSET))(this);
	}
};
