#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

class NAKBMNEBOEM;
template <typename T> class PALBHFKANAL_1;

#define GCEGINKIJOG_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1C819890)
#define GCEGINKIJOG_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1C819DD0)
#define GCEGINKIJOG_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1C819970)
#define GCEGINKIJOG__CTOR_OFFSET UNITYSDK_OFFSET(0x1C819CC0)

inline static constexpr unsigned int GCEGINKIJOG_TypeDefinitionIndex = 43874;

class GCEGINKIJOG : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* JAKOHIJNEAJ; // 0x28
	::NAKBMNEBOEM* PEJFADHCDOK; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCEGINKIJOG__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCEGINKIJOG_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + GCEGINKIJOG_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCEGINKIJOG_BNAEBGCGAEL_OFFSET))(this);
	}
};
