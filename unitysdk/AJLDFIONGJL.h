#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

class NAKBMNEBOEM;
template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define AJLDFIONGJL_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x16511710)
#define AJLDFIONGJL_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x16511C80)
#define AJLDFIONGJL_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x165118C0)
#define AJLDFIONGJL__CTOR_OFFSET UNITYSDK_OFFSET(0x16511AB0)

inline static constexpr unsigned int AJLDFIONGJL_TypeDefinitionIndex = 46587;

class AJLDFIONGJL : public ::IKCFHPCIPMH
{
public:
	::NAKBMNEBOEM* KMAKIIDNEFP; // 0x28
	::NAKBMNEBOEM* PEJFADHCDOK; // 0x30
	::PALBHFKANAL_1<::System::Int32>* LGJBCOAJLAF; // 0x38
	::KELKHOPINGK_1<::System::Boolean>* ICOHNNMCABP; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AJLDFIONGJL__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AJLDFIONGJL_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + AJLDFIONGJL_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AJLDFIONGJL_BNAEBGCGAEL_OFFSET))(this);
	}
};
