#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

class KLEAOGNADDK;
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class KELKHOPINGK_1;

#define ACMLMPGPBHJ_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x14496F40)
#define ACMLMPGPBHJ_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x144973A0)
#define ACMLMPGPBHJ_LDKIFKHPLBE_OFFSET UNITYSDK_OFFSET(0x14497100)
#define ACMLMPGPBHJ_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x14497090)
#define ACMLMPGPBHJ__CTOR_OFFSET UNITYSDK_OFFSET(0x14497210)

inline static constexpr unsigned int ACMLMPGPBHJ_TypeDefinitionIndex = 44733;

class ACMLMPGPBHJ : public ::IKCFHPCIPMH
{
public:
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::System::Int32>*>* EPBLHLMMKMC; // 0x28
	::KLEAOGNADDK* MHJDMJCHCHE; // 0x30
	::KLEAOGNADDK* ADFDCJJNPFP; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACMLMPGPBHJ__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACMLMPGPBHJ_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + ACMLMPGPBHJ_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void LDKIFKHPLBE(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + ACMLMPGPBHJ_LDKIFKHPLBE_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACMLMPGPBHJ_BNAEBGCGAEL_OFFSET))(this);
	}
};
