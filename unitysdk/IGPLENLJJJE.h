#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

class EHHIFIHFEEB;
template <typename T> class PALBHFKANAL_1;

#define IGPLENLJJJE_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x156087A0)
#define IGPLENLJJJE_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x15608D70)
#define IGPLENLJJJE_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x15608880)
#define IGPLENLJJJE__CTOR_OFFSET UNITYSDK_OFFSET(0x15608CC0)

inline static constexpr unsigned int IGPLENLJJJE_TypeDefinitionIndex = 84968;

class IGPLENLJJJE : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* GJNBIABIBEI; // 0x28
	::EHHIFIHFEEB* BAPAPPNFGGF; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGPLENLJJJE__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGPLENLJJJE_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + IGPLENLJJJE_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGPLENLJJJE_BNAEBGCGAEL_OFFSET))(this);
	}
};
