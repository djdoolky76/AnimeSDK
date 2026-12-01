#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class PALBHFKANAL_1;

#define MLDEMBOFCII_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x15D6ECA0)
#define MLDEMBOFCII_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x15D6EF50)
#define MLDEMBOFCII_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x15D6ED30)
#define MLDEMBOFCII__CTOR_OFFSET UNITYSDK_OFFSET(0x15D6EEB0)

inline static constexpr unsigned int MLDEMBOFCII_TypeDefinitionIndex = 47375;

class MLDEMBOFCII : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* OFLAALFAPGI; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLDEMBOFCII__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLDEMBOFCII_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + MLDEMBOFCII_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLDEMBOFCII_BNAEBGCGAEL_OFFSET))(this);
	}
};
