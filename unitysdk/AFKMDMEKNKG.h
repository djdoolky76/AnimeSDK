#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define AFKMDMEKNKG_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x14C39800)
#define AFKMDMEKNKG_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x14C39EF0)
#define AFKMDMEKNKG_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x14C39940)
#define AFKMDMEKNKG__CTOR_OFFSET UNITYSDK_OFFSET(0x14C39DD0)

inline static constexpr unsigned int AFKMDMEKNKG_TypeDefinitionIndex = 55869;

class AFKMDMEKNKG : public ::JAIDAAPFAGC
{
public:
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::System::Int32>*>* KPMMMAFIKAG; // 0x18
	::PALBHFKANAL_1<::System::String*>* HBKIAIKBHHD; // 0x20
	::PALBHFKANAL_1<::System::String*>* DIBMAAKGGLL; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFKMDMEKNKG__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFKMDMEKNKG_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + AFKMDMEKNKG_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFKMDMEKNKG_BNAEBGCGAEL_OFFSET))(this);
	}
};
