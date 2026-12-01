#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

class KLEAOGNADDK;
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class KELKHOPINGK_1;

#define EMEEMNIGPAL_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x16D543F0)
#define EMEEMNIGPAL_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x16D54850)
#define EMEEMNIGPAL_LDKIFKHPLBE_OFFSET UNITYSDK_OFFSET(0x16D545B0)
#define EMEEMNIGPAL_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x16D54540)
#define EMEEMNIGPAL__CTOR_OFFSET UNITYSDK_OFFSET(0x16D546C0)

inline static constexpr unsigned int EMEEMNIGPAL_TypeDefinitionIndex = 72314;

class EMEEMNIGPAL : public ::IKCFHPCIPMH
{
public:
	::KLEAOGNADDK* ADFDCJJNPFP; // 0x28
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::System::Int32>*>* FOLIAPJIOBG; // 0x30
	::KLEAOGNADDK* MHJDMJCHCHE; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMEEMNIGPAL__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMEEMNIGPAL_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + EMEEMNIGPAL_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void LDKIFKHPLBE(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + EMEEMNIGPAL_LDKIFKHPLBE_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMEEMNIGPAL_BNAEBGCGAEL_OFFSET))(this);
	}
};
