#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define FLCBBHBEOCA_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1987D670)
#define FLCBBHBEOCA_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1987DDE0)
#define FLCBBHBEOCA_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1987D7C0)
#define FLCBBHBEOCA__CTOR_OFFSET UNITYSDK_OFFSET(0x1987DCB0)

inline static constexpr unsigned int FLCBBHBEOCA_TypeDefinitionIndex = 72322;

class FLCBBHBEOCA : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::String*>* FFMFDFDGFND; // 0x28
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* GJNBIABIBEI; // 0x30
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* OLMKFIMMCAG; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLCBBHBEOCA__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLCBBHBEOCA_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + FLCBBHBEOCA_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLCBBHBEOCA_BNAEBGCGAEL_OFFSET))(this);
	}
};
