#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class PALBHFKANAL_1;

#define GEGOODHAMDC_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x13C9C7B0)
#define GEGOODHAMDC_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x13C9CCD0)
#define GEGOODHAMDC_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x13C9C890)
#define GEGOODHAMDC__CTOR_OFFSET UNITYSDK_OFFSET(0x13C9CBE0)

inline static constexpr unsigned int GEGOODHAMDC_TypeDefinitionIndex = 85173;

class GEGOODHAMDC : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::Foundation::ViewObject::ViewObjectHandle>*>* IAJGILDJJHN; // 0x28
	::PALBHFKANAL_1<::System::String*>* DNBAGBHBEME; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEGOODHAMDC__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEGOODHAMDC_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + GEGOODHAMDC_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEGOODHAMDC_BNAEBGCGAEL_OFFSET))(this);
	}
};
