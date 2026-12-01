#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define OAOJPOCOKKN_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x12066160)
#define OAOJPOCOKKN_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x120665C0)
#define OAOJPOCOKKN_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x12066310)
#define OAOJPOCOKKN__CTOR_OFFSET UNITYSDK_OFFSET(0x12066480)

inline static constexpr unsigned int OAOJPOCOKKN_TypeDefinitionIndex = 52349;

class OAOJPOCOKKN : public ::JAIDAAPFAGC
{
public:
	::KELKHOPINGK_1<::UnityEngine::Vector3>* HBMFOJFCPCC; // 0x18
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x20
	::KLEAOGNADDK* CODNAKKAIEC; // 0x28
	::PALBHFKANAL_1<::UnityEngine::Vector3>* EFKNGNHNIPB; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OAOJPOCOKKN__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OAOJPOCOKKN_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + OAOJPOCOKKN_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OAOJPOCOKKN_BNAEBGCGAEL_OFFSET))(this);
	}
};
