#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JBJEDNLMOMO.h"
#include "unitysdk/MBEJEDDNLOH.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CLIOHJNJIAN_AEHOKOFACDP_OFFSET UNITYSDK_OFFSET(0x17AE49D0)
#define CLIOHJNJIAN_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x17AE4E10)
#define CLIOHJNJIAN_GCOEIDFMHGK_OFFSET UNITYSDK_OFFSET(0x17AE4320)
#define CLIOHJNJIAN_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x17AE4620)
#define CLIOHJNJIAN_HLHIHLDEAGG_OFFSET UNITYSDK_OFFSET(0x17AE4B10)
#define CLIOHJNJIAN_JLLNLDDLNLP_OFFSET UNITYSDK_OFFSET(0x17AE4630)
#define CLIOHJNJIAN_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x17AE49C0)
#define CLIOHJNJIAN_NLFLNGALDMJ_OFFSET UNITYSDK_OFFSET(0x17AE48B0)
#define CLIOHJNJIAN_PDFBBBKDHHF_OFFSET UNITYSDK_OFFSET(0x17AE4770)
#define CLIOHJNJIAN__CTOR_OFFSET UNITYSDK_OFFSET(0x17AE4310)

inline static constexpr unsigned int CLIOHJNJIAN_TypeDefinitionIndex = 11096;

class CLIOHJNJIAN : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::MBEJEDDNLOH>* CFHMFCNLGFH; // 0x10
	::System::Collections::Generic::List_1<::MBEJEDDNLOH>* EBONBPMPGBB; // 0x18
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::JBJEDNLMOMO PCKGGOHFLAO; // 0x28
	::System::String* OELHCMKOKDO; // 0x38
	::System::Byte IBBLKMJBGBE; // 0x40
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x41
	::System::Byte FAENICJPIJI; // 0x42
	::System::Byte _padding0[0x1];
	::System::Int32 KAJHPMFNGEM; // 0x44
	::System::Int32 NNCFBCIDKGH; // 0x48
	::System::Int32 GGABDIEPLKK; // 0x4C

	::System::Void _ctor(::JBJEDNLMOMO PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::JBJEDNLMOMO, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + CLIOHJNJIAN__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Collections::Generic::List_1<::MBEJEDDNLOH>* GCOEIDFMHGK()
	{
		return ((::System::Collections::Generic::List_1<::MBEJEDDNLOH>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CLIOHJNJIAN_GCOEIDFMHGK_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CLIOHJNJIAN_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 JLLNLDDLNLP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CLIOHJNJIAN_JLLNLDDLNLP_OFFSET))(this);
	}

	::System::Int32 PDFBBBKDHHF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CLIOHJNJIAN_PDFBBBKDHHF_OFFSET))(this);
	}

	::System::String* NLFLNGALDMJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CLIOHJNJIAN_NLFLNGALDMJ_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CLIOHJNJIAN_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 AEHOKOFACDP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CLIOHJNJIAN_AEHOKOFACDP_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::MBEJEDDNLOH>* HLHIHLDEAGG()
	{
		return ((::System::Collections::Generic::List_1<::MBEJEDDNLOH>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CLIOHJNJIAN_HLHIHLDEAGG_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLIOHJNJIAN_DJOBENINBLG_OFFSET))(this);
	}
};
