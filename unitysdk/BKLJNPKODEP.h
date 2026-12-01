#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class NAKBMNEBOEM;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define BKLJNPKODEP_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x181A7E00)
#define BKLJNPKODEP_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x181A8530)
#define BKLJNPKODEP_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x181A8000)
#define BKLJNPKODEP__CTOR_OFFSET UNITYSDK_OFFSET(0x181A83B0)

inline static constexpr unsigned int BKLJNPKODEP_TypeDefinitionIndex = 48707;

class BKLJNPKODEP : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::String*>* NJNPJNOGJJK; // 0x18
	::PALBHFKANAL_1<::System::String*>* KMEHJEPPGCB; // 0x20
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x28
	::PALBHFKANAL_1<::System::String*>* MGEJHGHKDIH; // 0x30
	::NAKBMNEBOEM* CBJNDANFJDA; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKLJNPKODEP__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKLJNPKODEP_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + BKLJNPKODEP_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKLJNPKODEP_BNAEBGCGAEL_OFFSET))(this);
	}
};
