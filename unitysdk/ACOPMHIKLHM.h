#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define ACOPMHIKLHM_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x138078E0)
#define ACOPMHIKLHM_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x13807D70)
#define ACOPMHIKLHM_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x138079C0)
#define ACOPMHIKLHM__CTOR_OFFSET UNITYSDK_OFFSET(0x13807C80)

inline static constexpr unsigned int ACOPMHIKLHM_TypeDefinitionIndex = 76290;

class ACOPMHIKLHM : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* OFLAALFAPGI; // 0x28
	::PALBHFKANAL_1<::System::String*>* DNBAGBHBEME; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACOPMHIKLHM__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACOPMHIKLHM_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + ACOPMHIKLHM_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACOPMHIKLHM_BNAEBGCGAEL_OFFSET))(this);
	}
};
