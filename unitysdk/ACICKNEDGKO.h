#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

class NAKBMNEBOEM;
namespace System { class String; }
template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define ACICKNEDGKO_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x14C28620)
#define ACICKNEDGKO_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x14C28C10)
#define ACICKNEDGKO_LDKIFKHPLBE_OFFSET UNITYSDK_OFFSET(0x14C287E0)
#define ACICKNEDGKO_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x14C28770)
#define ACICKNEDGKO__CTOR_OFFSET UNITYSDK_OFFSET(0x14C28AC0)

inline static constexpr unsigned int ACICKNEDGKO_TypeDefinitionIndex = 89451;

class ACICKNEDGKO : public ::IKCFHPCIPMH
{
public:
	::KELKHOPINGK_1<::System::Int32>* EJEOINNDPAK; // 0x28
	::NAKBMNEBOEM* PEJFADHCDOK; // 0x30
	::PALBHFKANAL_1<::System::String*>* PGHHIJOAOOA; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACICKNEDGKO__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACICKNEDGKO_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + ACICKNEDGKO_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACICKNEDGKO_BNAEBGCGAEL_OFFSET))(this);
	}

	::System::Boolean LDKIFKHPLBE(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Boolean(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + ACICKNEDGKO_LDKIFKHPLBE_OFFSET))(this, AADBGMDGJPB);
	}
};
