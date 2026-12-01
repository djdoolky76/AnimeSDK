#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
template <typename T> class PALBHFKANAL_1;

#define JIBIGAIILGL_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x14876CE0)
#define JIBIGAIILGL_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x14877170)
#define JIBIGAIILGL_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x14876E20)
#define JIBIGAIILGL__CTOR_OFFSET UNITYSDK_OFFSET(0x14877070)

inline static constexpr unsigned int JIBIGAIILGL_TypeDefinitionIndex = 69771;

class JIBIGAIILGL : public ::JAIDAAPFAGC
{
public:
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x18
	::PALBHFKANAL_1<::UnityEngine::Vector3>* EPHGJOKJMIM; // 0x20
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIBIGAIILGL__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIBIGAIILGL_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + JIBIGAIILGL_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIBIGAIILGL_BNAEBGCGAEL_OFFSET))(this);
	}
};
