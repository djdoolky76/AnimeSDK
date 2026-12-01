#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define OJAOEOHLNEC_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x148B2720)
#define OJAOEOHLNEC_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x148B2C30)
#define OJAOEOHLNEC_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x148B2860)
#define OJAOEOHLNEC__CTOR_OFFSET UNITYSDK_OFFSET(0x148B2B10)

inline static constexpr unsigned int OJAOEOHLNEC_TypeDefinitionIndex = 71871;

class OJAOEOHLNEC : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::String*>* IGIEINBKCIN; // 0x18
	::PALBHFKANAL_1<::System::String*>* BDHNPJDEFEO; // 0x20
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::System::String*>*>* KPMMMAFIKAG; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJAOEOHLNEC__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJAOEOHLNEC_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + OJAOEOHLNEC_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJAOEOHLNEC_BNAEBGCGAEL_OFFSET))(this);
	}
};
