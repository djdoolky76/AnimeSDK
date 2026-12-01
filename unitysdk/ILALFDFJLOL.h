#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

class KLEAOGNADDK;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define ILALFDFJLOL_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x162309A0)
#define ILALFDFJLOL_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x162310D0)
#define ILALFDFJLOL_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x16230AF0)
#define ILALFDFJLOL__CTOR_OFFSET UNITYSDK_OFFSET(0x16230F80)

inline static constexpr unsigned int ILALFDFJLOL_TypeDefinitionIndex = 68723;

class ILALFDFJLOL : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::String*>* MDBAHHIACDE; // 0x28
	::KLEAOGNADDK* ADFDCJJNPFP; // 0x30
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* MFDMGGMAAHH; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILALFDFJLOL__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILALFDFJLOL_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + ILALFDFJLOL_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILALFDFJLOL_BNAEBGCGAEL_OFFSET))(this);
	}
};
