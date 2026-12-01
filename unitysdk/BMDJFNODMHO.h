#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

class KLEAOGNADDK;
template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define BMDJFNODMHO_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x153F3440)
#define BMDJFNODMHO_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x153F3B40)
#define BMDJFNODMHO_LDKIFKHPLBE_OFFSET UNITYSDK_OFFSET(0x153F3660)
#define BMDJFNODMHO_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x153F35F0)
#define BMDJFNODMHO__CTOR_OFFSET UNITYSDK_OFFSET(0x153F3970)

inline static constexpr unsigned int BMDJFNODMHO_TypeDefinitionIndex = 43336;

class BMDJFNODMHO : public ::IKCFHPCIPMH
{
public:
	::KLEAOGNADDK* ADFDCJJNPFP; // 0x28
	::KELKHOPINGK_1<::System::Boolean>* ECBJFHIIOIO; // 0x30
	::PALBHFKANAL_1<::System::Int32>* GCBNNJIDJKF; // 0x38
	::KLEAOGNADDK* MHJDMJCHCHE; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMDJFNODMHO__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMDJFNODMHO_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + BMDJFNODMHO_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void LDKIFKHPLBE(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + BMDJFNODMHO_LDKIFKHPLBE_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMDJFNODMHO_BNAEBGCGAEL_OFFSET))(this);
	}
};
