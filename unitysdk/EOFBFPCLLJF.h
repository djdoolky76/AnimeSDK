#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define EOFBFPCLLJF_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1731B900)
#define EOFBFPCLLJF_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1731BDE0)
#define EOFBFPCLLJF_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1731BAB0)
#define EOFBFPCLLJF__CTOR_OFFSET UNITYSDK_OFFSET(0x1731BCA0)

inline static constexpr unsigned int EOFBFPCLLJF_TypeDefinitionIndex = 46797;

class EOFBFPCLLJF : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::String*>* FFMFDFDGFND; // 0x18
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* GJNBIABIBEI; // 0x20
	::KLEAOGNADDK* CMBGOPMGHIE; // 0x28
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOFBFPCLLJF__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOFBFPCLLJF_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + EOFBFPCLLJF_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOFBFPCLLJF_BNAEBGCGAEL_OFFSET))(this);
	}
};
