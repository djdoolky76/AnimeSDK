#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System { class String; }
template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define EOEPCINFAKC_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x17737740)
#define EOEPCINFAKC_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x17737B20)
#define EOEPCINFAKC_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x17737810)
#define EOEPCINFAKC__CTOR_OFFSET UNITYSDK_OFFSET(0x17737A30)

inline static constexpr unsigned int EOEPCINFAKC_TypeDefinitionIndex = 41227;

class EOEPCINFAKC : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::String*>* FFMFDFDGFND; // 0x18
	::KELKHOPINGK_1<::System::Boolean>* OPOFDMMLMAN; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOEPCINFAKC__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOEPCINFAKC_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + EOEPCINFAKC_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOEPCINFAKC_BNAEBGCGAEL_OFFSET))(this);
	}
};
