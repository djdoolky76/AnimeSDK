#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define DPLHJINNIHG_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x17086EE0)
#define DPLHJINNIHG_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x17087580)
#define DPLHJINNIHG_LALPNGFMFIC_OFFSET UNITYSDK_OFFSET(0x17087230)
#define DPLHJINNIHG_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x17086F70)
#define DPLHJINNIHG__CTOR_OFFSET UNITYSDK_OFFSET(0x170874E0)

inline static constexpr unsigned int DPLHJINNIHG_TypeDefinitionIndex = 97075;

class DPLHJINNIHG : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::String*>* NAODDIOMOGA; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPLHJINNIHG__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPLHJINNIHG_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + DPLHJINNIHG_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPLHJINNIHG_BNAEBGCGAEL_OFFSET))(this);
	}

	::System::Void LALPNGFMFIC(::UnityEngine::Vector3 LHCBBLIBCLL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + DPLHJINNIHG_LALPNGFMFIC_OFFSET))(this, LHCBBLIBCLL);
	}
};
