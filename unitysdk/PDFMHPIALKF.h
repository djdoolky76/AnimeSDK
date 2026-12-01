#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define PDFMHPIALKF_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x18021D20)
#define PDFMHPIALKF_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x180221B0)
#define PDFMHPIALKF_LDKIFKHPLBE_OFFSET UNITYSDK_OFFSET(0x18021ED0)
#define PDFMHPIALKF_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x18021E60)
#define PDFMHPIALKF__CTOR_OFFSET UNITYSDK_OFFSET(0x180220B0)

inline static constexpr unsigned int PDFMHPIALKF_TypeDefinitionIndex = 76596;

class PDFMHPIALKF : public ::JAIDAAPFAGC
{
public:
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x18
	::PALBHFKANAL_1<::System::String*>* MEAFGOEHCKP; // 0x20
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDFMHPIALKF__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDFMHPIALKF_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + PDFMHPIALKF_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDFMHPIALKF_BNAEBGCGAEL_OFFSET))(this);
	}

	::System::Boolean LDKIFKHPLBE(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Boolean(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + PDFMHPIALKF_LDKIFKHPLBE_OFFSET))(this, AADBGMDGJPB);
	}
};
