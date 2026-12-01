#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
class NAKBMNEBOEM;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define LKJLMJAFDOM_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x15D97390)
#define LKJLMJAFDOM_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x15D97C60)
#define LKJLMJAFDOM_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x15D97650)
#define LKJLMJAFDOM__CTOR_OFFSET UNITYSDK_OFFSET(0x15D979A0)

inline static constexpr unsigned int LKJLMJAFDOM_TypeDefinitionIndex = 78833;

class LKJLMJAFDOM : public ::JAIDAAPFAGC
{
public:
	::NAKBMNEBOEM* CBJNDANFJDA; // 0x18
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x20
	::KLEAOGNADDK* CMBGOPMGHIE; // 0x28
	::PALBHFKANAL_1<::System::String*>* NLFBKDLKKNN; // 0x30
	::PALBHFKANAL_1<::System::String*>* HENDCAJMFHH; // 0x38
	::NAKBMNEBOEM* INHKHFKIEEO; // 0x40
	::NAKBMNEBOEM* HOPBAMFEBDI; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKJLMJAFDOM__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKJLMJAFDOM_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + LKJLMJAFDOM_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKJLMJAFDOM_BNAEBGCGAEL_OFFSET))(this);
	}
};
