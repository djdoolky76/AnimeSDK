#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KEFMPACDLKI.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GCDBOIOFCJK_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x18D2CD40)
#define GCDBOIOFCJK_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x18D2CBE0)
#define GCDBOIOFCJK_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x18D2CD30)
#define GCDBOIOFCJK_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x18D2CD20)
#define GCDBOIOFCJK_PJGKDDGNCMF_OFFSET UNITYSDK_OFFSET(0x18D2C910)
#define GCDBOIOFCJK__CTOR_OFFSET UNITYSDK_OFFSET(0x18D2C900)

inline static constexpr unsigned int GCDBOIOFCJK_TypeDefinitionIndex = 15342;

class GCDBOIOFCJK : public ::System::Object
{
public:
	::System::String* JDPOPGJNMME; // 0x10
	::System::Collections::Generic::List_1<::System::Int32>* IFKCNFEFKEE; // 0x18
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::String* HCGGKAJNPMP; // 0x28
	::System::String* KAFAHOCMOMA; // 0x30
	::KEFMPACDLKI PCKGGOHFLAO; // 0x38
	::System::Int32 DDNGFFGMAOI; // 0x48
	::System::Int32 MKBOALJNGDB; // 0x4C
	::System::Byte IBBLKMJBGBE; // 0x50
	::System::Byte FAENICJPIJI; // 0x51
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x52

	::System::Void _ctor(::KEFMPACDLKI PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::KEFMPACDLKI, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + GCDBOIOFCJK__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Collections::Generic::List_1<::System::Int32>* PJGKDDGNCMF()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GCDBOIOFCJK_PJGKDDGNCMF_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GCDBOIOFCJK_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GCDBOIOFCJK_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GCDBOIOFCJK_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCDBOIOFCJK_DJOBENINBLG_OFFSET))(this);
	}
};
