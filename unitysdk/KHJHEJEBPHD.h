#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;

#define KHJHEJEBPHD_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1B84D970)
#define KHJHEJEBPHD_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1B84DCF0)
#define KHJHEJEBPHD_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1B84DA00)
#define KHJHEJEBPHD__CTOR_OFFSET UNITYSDK_OFFSET(0x1B84DC50)

inline static constexpr unsigned int KHJHEJEBPHD_TypeDefinitionIndex = 61485;

class KHJHEJEBPHD : public ::JAIDAAPFAGC
{
public:
	::KELKHOPINGK_1<::UnityEngine::Vector3>* KPMMMAFIKAG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHJHEJEBPHD__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHJHEJEBPHD_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + KHJHEJEBPHD_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHJHEJEBPHD_BNAEBGCGAEL_OFFSET))(this);
	}
};
