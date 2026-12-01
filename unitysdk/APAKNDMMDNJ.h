#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define APAKNDMMDNJ_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x179E00F0)
#define APAKNDMMDNJ_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x179E0860)
#define APAKNDMMDNJ_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x179E0240)
#define APAKNDMMDNJ__CTOR_OFFSET UNITYSDK_OFFSET(0x179E0730)

inline static constexpr unsigned int APAKNDMMDNJ_TypeDefinitionIndex = 46256;

class APAKNDMMDNJ : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* OLMKFIMMCAG; // 0x28
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* GJNBIABIBEI; // 0x30
	::PALBHFKANAL_1<::System::String*>* FFMFDFDGFND; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APAKNDMMDNJ__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APAKNDMMDNJ_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + APAKNDMMDNJ_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APAKNDMMDNJ_BNAEBGCGAEL_OFFSET))(this);
	}
};
