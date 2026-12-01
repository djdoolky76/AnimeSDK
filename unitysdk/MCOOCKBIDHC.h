#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
template <typename T> class KELKHOPINGK_1;

#define MCOOCKBIDHC_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x14F45CF0)
#define MCOOCKBIDHC_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x14F463F0)
#define MCOOCKBIDHC_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x14F45EA0)
#define MCOOCKBIDHC__CTOR_OFFSET UNITYSDK_OFFSET(0x14F462B0)

inline static constexpr unsigned int MCOOCKBIDHC_TypeDefinitionIndex = 84069;

class MCOOCKBIDHC : public ::JAIDAAPFAGC
{
public:
	::KELKHOPINGK_1<::UnityEngine::Vector3>* GDDHECICHIE; // 0x18
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x20
	::KLEAOGNADDK* CODNAKKAIEC; // 0x28
	::KELKHOPINGK_1<::UnityEngine::Vector3>* IEHEAHDLCJL; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCOOCKBIDHC__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCOOCKBIDHC_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + MCOOCKBIDHC_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCOOCKBIDHC_BNAEBGCGAEL_OFFSET))(this);
	}
};
