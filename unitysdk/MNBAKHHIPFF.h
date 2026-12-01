#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class PALBHFKANAL_1;

#define MNBAKHHIPFF_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x159D69E0)
#define MNBAKHHIPFF_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x159D6DD0)
#define MNBAKHHIPFF_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x159D6AC0)
#define MNBAKHHIPFF__CTOR_OFFSET UNITYSDK_OFFSET(0x159D6CE0)

inline static constexpr unsigned int MNBAKHHIPFF_TypeDefinitionIndex = 44118;

class MNBAKHHIPFF : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* BIMHFFJEMLA; // 0x28
	::PALBHFKANAL_1<::System::Int32>* HILKFJDNBGH; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNBAKHHIPFF__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNBAKHHIPFF_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + MNBAKHHIPFF_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNBAKHHIPFF_BNAEBGCGAEL_OFFSET))(this);
	}
};
