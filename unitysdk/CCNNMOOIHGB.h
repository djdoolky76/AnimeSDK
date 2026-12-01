#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define CCNNMOOIHGB_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x17494440)
#define CCNNMOOIHGB_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x174947E0)
#define CCNNMOOIHGB_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x17494590)
#define CCNNMOOIHGB__CTOR_OFFSET UNITYSDK_OFFSET(0x174946B0)

inline static constexpr unsigned int CCNNMOOIHGB_TypeDefinitionIndex = 68614;

class CCNNMOOIHGB : public ::IKCFHPCIPMH
{
public:
	::KELKHOPINGK_1<::UnityEngine::Vector3>* FOGIHLDIOAI; // 0x28
	::PALBHFKANAL_1<::System::Single>* EHDIPFFJABH; // 0x30
	::PALBHFKANAL_1<::UnityEngine::Vector3>* DJPDAHECFAO; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCNNMOOIHGB__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCNNMOOIHGB_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + CCNNMOOIHGB_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCNNMOOIHGB_BNAEBGCGAEL_OFFSET))(this);
	}
};
