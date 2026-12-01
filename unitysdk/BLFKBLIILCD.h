#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define BLFKBLIILCD_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x17FE5070)
#define BLFKBLIILCD_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x17FE54C0)
#define BLFKBLIILCD_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x17FE5220)
#define BLFKBLIILCD__CTOR_OFFSET UNITYSDK_OFFSET(0x17FE5360)

inline static constexpr unsigned int BLFKBLIILCD_TypeDefinitionIndex = 55285;

class BLFKBLIILCD : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::Single>* BNGMFLGBPKC; // 0x18
	::PALBHFKANAL_1<::System::Single>* ANLJKNKLHGL; // 0x20
	::KELKHOPINGK_1<::UnityEngine::Vector3>* KPMMMAFIKAG; // 0x28
	::PALBHFKANAL_1<::System::Single>* MMNNOAEFDAP; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLFKBLIILCD__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLFKBLIILCD_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + BLFKBLIILCD_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLFKBLIILCD_BNAEBGCGAEL_OFFSET))(this);
	}
};
