#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class PALBHFKANAL_1;

#define PPHOKEOPFEA_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1CB06980)
#define PPHOKEOPFEA_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1CB06D40)
#define PPHOKEOPFEA_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1CB06A10)
#define PPHOKEOPFEA__CTOR_OFFSET UNITYSDK_OFFSET(0x1CB06CA0)

inline static constexpr unsigned int PPHOKEOPFEA_TypeDefinitionIndex = 72834;

class PPHOKEOPFEA : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* MFDMGGMAAHH; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPHOKEOPFEA__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPHOKEOPFEA_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + PPHOKEOPFEA_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPHOKEOPFEA_BNAEBGCGAEL_OFFSET))(this);
	}
};
