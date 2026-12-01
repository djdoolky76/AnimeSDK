#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define NCEGJJKAKOK_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x12A0AF40)
#define NCEGJJKAKOK_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x12A0B370)
#define NCEGJJKAKOK_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x12A0B0F0)
#define NCEGJJKAKOK__CTOR_OFFSET UNITYSDK_OFFSET(0x12A0B230)

inline static constexpr unsigned int NCEGJJKAKOK_TypeDefinitionIndex = 96013;

class NCEGJJKAKOK : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* EAKLOPINNLD; // 0x18
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x20
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x28
	::PALBHFKANAL_1<::System::String*>* LGFFKAJGJBC; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCEGJJKAKOK__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCEGJJKAKOK_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + NCEGJJKAKOK_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCEGJJKAKOK_BNAEBGCGAEL_OFFSET))(this);
	}
};
