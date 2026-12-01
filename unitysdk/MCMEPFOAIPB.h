#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;

#define MCMEPFOAIPB_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x14F45970)
#define MCMEPFOAIPB_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x14F45C60)
#define MCMEPFOAIPB_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x14F45A50)
#define MCMEPFOAIPB__CTOR_OFFSET UNITYSDK_OFFSET(0x14F45B70)

inline static constexpr unsigned int MCMEPFOAIPB_TypeDefinitionIndex = 81693;

class MCMEPFOAIPB : public ::JAIDAAPFAGC
{
public:
	::KELKHOPINGK_1<::UnityEngine::Vector3>* LECEELPPDJA; // 0x18
	::KELKHOPINGK_1<::UnityEngine::Vector3>* MHLILJEPIAO; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCMEPFOAIPB__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCMEPFOAIPB_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + MCMEPFOAIPB_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCMEPFOAIPB_BNAEBGCGAEL_OFFSET))(this);
	}
};
