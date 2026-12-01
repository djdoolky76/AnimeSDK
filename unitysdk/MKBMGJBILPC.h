#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define MKBMGJBILPC_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1490FFC0)
#define MKBMGJBILPC_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x14910650)
#define MKBMGJBILPC_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x14910170)
#define MKBMGJBILPC__CTOR_OFFSET UNITYSDK_OFFSET(0x149104F0)

inline static constexpr unsigned int MKBMGJBILPC_TypeDefinitionIndex = 70493;

class MKBMGJBILPC : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* HKDLPCKGHMF; // 0x28
	::PALBHFKANAL_1<::System::String*>* OCFHNKNMJBI; // 0x30
	::PALBHFKANAL_1<::System::String*>* AEGDFBBFIDH; // 0x38
	::PALBHFKANAL_1<::System::String*>* EAEJOOBHKPF; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKBMGJBILPC__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKBMGJBILPC_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + MKBMGJBILPC_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKBMGJBILPC_BNAEBGCGAEL_OFFSET))(this);
	}
};
