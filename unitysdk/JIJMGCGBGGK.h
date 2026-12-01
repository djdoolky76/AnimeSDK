#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class PALBHFKANAL_1;

#define JIJMGCGBGGK_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x18EFC730)
#define JIJMGCGBGGK_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x18EFCB50)
#define JIJMGCGBGGK_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x18EFC7C0)
#define JIJMGCGBGGK__CTOR_OFFSET UNITYSDK_OFFSET(0x18EFCAB0)

inline static constexpr unsigned int JIJMGCGBGGK_TypeDefinitionIndex = 46993;

class JIJMGCGBGGK : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Int32>* ABKNLNFJHJG; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIJMGCGBGGK__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIJMGCGBGGK_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + JIJMGCGBGGK_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIJMGCGBGGK_BNAEBGCGAEL_OFFSET))(this);
	}
};
