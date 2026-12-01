#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define LIPLHJPAGAM_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x135F8410)
#define LIPLHJPAGAM_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x135F8AC0)
#define LIPLHJPAGAM_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x135F85C0)
#define LIPLHJPAGAM__CTOR_OFFSET UNITYSDK_OFFSET(0x135F8960)

inline static constexpr unsigned int LIPLHJPAGAM_TypeDefinitionIndex = 60049;

class LIPLHJPAGAM : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::UnityEngine::Vector3>* PCDGDIDMPCF; // 0x18
	::PALBHFKANAL_1<::UnityEngine::Vector3>* JGFFAJDBNBL; // 0x20
	::KELKHOPINGK_1<::UnityEngine::Vector3>* LAJNHJNFKIC; // 0x28
	::PALBHFKANAL_1<::UnityEngine::Vector3>* HGMMNPPMODF; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIPLHJPAGAM__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIPLHJPAGAM_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + LIPLHJPAGAM_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIPLHJPAGAM_BNAEBGCGAEL_OFFSET))(this);
	}
};
