#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define MDCFKBDHFIL_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x15DC10A0)
#define MDCFKBDHFIL_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x15DC1410)
#define MDCFKBDHFIL_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x15DC11E0)
#define MDCFKBDHFIL__CTOR_OFFSET UNITYSDK_OFFSET(0x15DC12F0)

inline static constexpr unsigned int MDCFKBDHFIL_TypeDefinitionIndex = 47993;

class MDCFKBDHFIL : public ::JAIDAAPFAGC
{
public:
	::KELKHOPINGK_1<::UnityEngine::Vector3>* KPMMMAFIKAG; // 0x18
	::PALBHFKANAL_1<::System::Single>* EHDIPFFJABH; // 0x20
	::PALBHFKANAL_1<::UnityEngine::Vector3>* DJPDAHECFAO; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDCFKBDHFIL__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDCFKBDHFIL_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + MDCFKBDHFIL_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDCFKBDHFIL_BNAEBGCGAEL_OFFSET))(this);
	}
};
