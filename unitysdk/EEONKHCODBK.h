#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FPAFINBKAMP.h"
#include "unitysdk/AONKKKDGJCF.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define EEONKHCODBK_KMMHKLCFJNA_OFFSET UNITYSDK_OFFSET(0x156A23E0)
#define EEONKHCODBK_LOCDMDFOCCD_OFFSET UNITYSDK_OFFSET(0x156A1FB0)
#define EEONKHCODBK_NEAFNEBKMMB_OFFSET UNITYSDK_OFFSET(0x156A2170)
#define EEONKHCODBK_ODPIJFICEMK_OFFSET UNITYSDK_OFFSET(0x156A2010)
#define EEONKHCODBK_PGOBMKDCOHF_OFFSET UNITYSDK_OFFSET(0x156A2280)
#define EEONKHCODBK__CTOR_OFFSET UNITYSDK_OFFSET(0x156A1F80)

inline static constexpr unsigned int EEONKHCODBK_TypeDefinitionIndex = 82207;

class EEONKHCODBK : public ::FPAFINBKAMP
{
public:
	::System::Void _ctor(::AONKKKDGJCF PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::AONKKKDGJCF, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + EEONKHCODBK__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 LOCDMDFOCCD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EEONKHCODBK_LOCDMDFOCCD_OFFSET))(this);
	}

	::Il2CppArray<::System::String*>* ODPIJFICEMK()
	{
		return ((::Il2CppArray<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EEONKHCODBK_ODPIJFICEMK_OFFSET))(this);
	}

	::Il2CppArray<::System::String*>* NEAFNEBKMMB()
	{
		return ((::Il2CppArray<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EEONKHCODBK_NEAFNEBKMMB_OFFSET))(this);
	}

	::Il2CppArray<::System::String*>* PGOBMKDCOHF()
	{
		return ((::Il2CppArray<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EEONKHCODBK_PGOBMKDCOHF_OFFSET))(this);
	}

	::System::Int32 KMMHKLCFJNA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EEONKHCODBK_KMMHKLCFJNA_OFFSET))(this);
	}
};
