#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define PGACIBMPJBH_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x18E593E0)
#define PGACIBMPJBH_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x18E59D90)
#define PGACIBMPJBH_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x18E595E0)
#define PGACIBMPJBH__CTOR_OFFSET UNITYSDK_OFFSET(0x18E59BF0)

inline static constexpr unsigned int PGACIBMPJBH_TypeDefinitionIndex = 78480;

class PGACIBMPJBH : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::Int32>* HFIPEBDPMHC; // 0x18
	::KELKHOPINGK_1<::System::Int32>* ACMKDCAIAJI; // 0x20
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::System::String*>*>* GDCIDCLNNED; // 0x28
	::KELKHOPINGK_1<::System::Single>* CEIFIKOBIEF; // 0x30
	::KELKHOPINGK_1<::System::Boolean>* JDILHPEDDPP; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGACIBMPJBH__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGACIBMPJBH_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + PGACIBMPJBH_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGACIBMPJBH_BNAEBGCGAEL_OFFSET))(this);
	}
};
