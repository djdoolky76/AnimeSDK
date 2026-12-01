#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;

#define IKCOHNMBODF_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1659FEF0)
#define IKCOHNMBODF_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x165A0300)
#define IKCOHNMBODF_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1659FF80)
#define IKCOHNMBODF__CTOR_OFFSET UNITYSDK_OFFSET(0x165A0260)

inline static constexpr unsigned int IKCOHNMBODF_TypeDefinitionIndex = 81232;

class IKCOHNMBODF : public ::IKCFHPCIPMH
{
public:
	::KELKHOPINGK_1<::MoleMole::EntityHandle>* ENHNBFMPAPP; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKCOHNMBODF__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKCOHNMBODF_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + IKCOHNMBODF_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKCOHNMBODF_BNAEBGCGAEL_OFFSET))(this);
	}
};
