#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class PALBHFKANAL_1;

#define JHCPCBGKILK_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x18279C60)
#define JHCPCBGKILK_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1827A240)
#define JHCPCBGKILK_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x18279D40)
#define JHCPCBGKILK__CTOR_OFFSET UNITYSDK_OFFSET(0x1827A150)

inline static constexpr unsigned int JHCPCBGKILK_TypeDefinitionIndex = 43082;

class JHCPCBGKILK : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Int32>* ELFGAPMBEMC; // 0x28
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* OFLAALFAPGI; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHCPCBGKILK__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHCPCBGKILK_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + JHCPCBGKILK_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHCPCBGKILK_BNAEBGCGAEL_OFFSET))(this);
	}
};
