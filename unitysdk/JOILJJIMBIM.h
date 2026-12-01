#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define JOILJJIMBIM_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0xFEF1B10)
#define JOILJJIMBIM_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0xFEF1FE0)
#define JOILJJIMBIM_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0xFEF1CC0)
#define JOILJJIMBIM__CTOR_OFFSET UNITYSDK_OFFSET(0xFEF1E80)

inline static constexpr unsigned int JOILJJIMBIM_TypeDefinitionIndex = 76018;

class JOILJJIMBIM : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::UnityEngine::Vector3>* PJMJJHFNEAN; // 0x18
	::KELKHOPINGK_1<::UnityEngine::Vector3>* KPMMMAFIKAG; // 0x20
	::PALBHFKANAL_1<::System::Single>* CKKDHLCHLGB; // 0x28
	::PALBHFKANAL_1<::UnityEngine::Vector3>* BGBFLNADBHN; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOILJJIMBIM__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOILJJIMBIM_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + JOILJJIMBIM_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOILJJIMBIM_BNAEBGCGAEL_OFFSET))(this);
	}
};
