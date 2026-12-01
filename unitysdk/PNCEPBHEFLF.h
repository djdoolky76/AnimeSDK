#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define PNCEPBHEFLF_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x18E79640)
#define PNCEPBHEFLF_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x18E79CB0)
#define PNCEPBHEFLF_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x18E79840)
#define PNCEPBHEFLF__CTOR_OFFSET UNITYSDK_OFFSET(0x18E79B30)

inline static constexpr unsigned int PNCEPBHEFLF_TypeDefinitionIndex = 91847;

class PNCEPBHEFLF : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::String*>* FFMFDFDGFND; // 0x18
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* GJNBIABIBEI; // 0x20
	::KLEAOGNADDK* CMBGOPMGHIE; // 0x28
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x30
	::PALBHFKANAL_1<::System::Boolean>* BCCFKACMJIH; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNCEPBHEFLF__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNCEPBHEFLF_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + PNCEPBHEFLF_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNCEPBHEFLF_BNAEBGCGAEL_OFFSET))(this);
	}
};
