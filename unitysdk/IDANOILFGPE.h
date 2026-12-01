#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
template <typename T> class PALBHFKANAL_1;

#define IDANOILFGPE_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x15C1E620)
#define IDANOILFGPE_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x15C1EA80)
#define IDANOILFGPE_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x15C1E7D0)
#define IDANOILFGPE__CTOR_OFFSET UNITYSDK_OFFSET(0x15C1E940)

inline static constexpr unsigned int IDANOILFGPE_TypeDefinitionIndex = 44821;

class IDANOILFGPE : public ::JAIDAAPFAGC
{
public:
	::KLEAOGNADDK* CODNAKKAIEC; // 0x18
	::PALBHFKANAL_1<::System::Int32>* FMEFKPDOHFH; // 0x20
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x28
	::PALBHFKANAL_1<::UnityEngine::Vector3>* MHLILJEPIAO; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDANOILFGPE__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDANOILFGPE_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + IDANOILFGPE_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDANOILFGPE_BNAEBGCGAEL_OFFSET))(this);
	}
};
