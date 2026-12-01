#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define CCJOGPELEAA_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x177CC220)
#define CCJOGPELEAA_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x177CC5B0)
#define CCJOGPELEAA_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x177CC360)
#define CCJOGPELEAA__CTOR_OFFSET UNITYSDK_OFFSET(0x177CC490)

inline static constexpr unsigned int CCJOGPELEAA_TypeDefinitionIndex = 69503;

class CCJOGPELEAA : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::UnityEngine::Vector3>* CDGNKKFMLMJ; // 0x18
	::KELKHOPINGK_1<::UnityEngine::Vector3>* KPMMMAFIKAG; // 0x20
	::PALBHFKANAL_1<::UnityEngine::Vector3>* HAIIHPCMOAB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCJOGPELEAA__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCJOGPELEAA_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + CCJOGPELEAA_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCJOGPELEAA_BNAEBGCGAEL_OFFSET))(this);
	}
};
