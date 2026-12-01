#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class PALBHFKANAL_1;

#define LDCMMFAHOEJ_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x13F2D460)
#define LDCMMFAHOEJ_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x13F2D860)
#define LDCMMFAHOEJ_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x13F2D5B0)
#define LDCMMFAHOEJ__CTOR_OFFSET UNITYSDK_OFFSET(0x13F2D730)

inline static constexpr unsigned int LDCMMFAHOEJ_TypeDefinitionIndex = 92956;

class LDCMMFAHOEJ : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* FGAIPOOLCAE; // 0x28
	::PALBHFKANAL_1<::System::Int32>* BHFGBFHBHOG; // 0x30
	::PALBHFKANAL_1<::UnityEngine::Vector3>* MHLILJEPIAO; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDCMMFAHOEJ__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDCMMFAHOEJ_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + LDCMMFAHOEJ_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDCMMFAHOEJ_BNAEBGCGAEL_OFFSET))(this);
	}
};
