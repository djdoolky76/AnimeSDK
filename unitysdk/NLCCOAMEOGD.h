#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define NLCCOAMEOGD_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1DB37970)
#define NLCCOAMEOGD_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1DB37DA0)
#define NLCCOAMEOGD_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1DB37B20)
#define NLCCOAMEOGD__CTOR_OFFSET UNITYSDK_OFFSET(0x1DB37C40)

inline static constexpr unsigned int NLCCOAMEOGD_TypeDefinitionIndex = 65583;

class NLCCOAMEOGD : public ::IKCFHPCIPMH
{
public:
	::KELKHOPINGK_1<::System::Single>* ANLJKNKLHGL; // 0x28
	::KELKHOPINGK_1<::System::Single>* MMNNOAEFDAP; // 0x30
	::PALBHFKANAL_1<::UnityEngine::Vector3>* JMFBPDJMOLO; // 0x38
	::KELKHOPINGK_1<::System::Single>* BNGMFLGBPKC; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLCCOAMEOGD__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLCCOAMEOGD_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + NLCCOAMEOGD_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLCCOAMEOGD_BNAEBGCGAEL_OFFSET))(this);
	}
};
