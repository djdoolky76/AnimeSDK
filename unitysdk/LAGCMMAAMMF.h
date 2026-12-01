#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define LAGCMMAAMMF_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x14AFF0F0)
#define LAGCMMAAMMF_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x14AFF480)
#define LAGCMMAAMMF_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x14AFF230)
#define LAGCMMAAMMF__CTOR_OFFSET UNITYSDK_OFFSET(0x14AFF360)

inline static constexpr unsigned int LAGCMMAAMMF_TypeDefinitionIndex = 61204;

class LAGCMMAAMMF : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::UnityEngine::Vector3>* CDGNKKFMLMJ; // 0x18
	::KELKHOPINGK_1<::System::Single>* KPMMMAFIKAG; // 0x20
	::PALBHFKANAL_1<::UnityEngine::Vector3>* HAIIHPCMOAB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LAGCMMAAMMF__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LAGCMMAAMMF_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + LAGCMMAAMMF_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LAGCMMAAMMF_BNAEBGCGAEL_OFFSET))(this);
	}
};
