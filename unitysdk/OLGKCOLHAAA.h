#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;

#define OLGKCOLHAAA_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x17A232D0)
#define OLGKCOLHAAA_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x17A23620)
#define OLGKCOLHAAA_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x17A23360)
#define OLGKCOLHAAA__CTOR_OFFSET UNITYSDK_OFFSET(0x17A23580)

inline static constexpr unsigned int OLGKCOLHAAA_TypeDefinitionIndex = 68409;

class OLGKCOLHAAA : public ::JAIDAAPFAGC
{
public:
	::KELKHOPINGK_1<::UnityEngine::Vector3>* DILOGGIKIKN; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLGKCOLHAAA__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLGKCOLHAAA_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + OLGKCOLHAAA_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLGKCOLHAAA_BNAEBGCGAEL_OFFSET))(this);
	}
};
