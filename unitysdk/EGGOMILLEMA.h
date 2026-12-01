#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define EGGOMILLEMA_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x12F142B0)
#define EGGOMILLEMA_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x12F146C0)
#define EGGOMILLEMA_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x12F14390)
#define EGGOMILLEMA__CTOR_OFFSET UNITYSDK_OFFSET(0x12F145D0)

inline static constexpr unsigned int EGGOMILLEMA_TypeDefinitionIndex = 66014;

class EGGOMILLEMA : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::String*>* FFMFDFDGFND; // 0x28
	::PALBHFKANAL_1<::System::Boolean>* OPOFDMMLMAN; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EGGOMILLEMA__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EGGOMILLEMA_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + EGGOMILLEMA_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EGGOMILLEMA_BNAEBGCGAEL_OFFSET))(this);
	}
};
