#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define JHLHJILBEHL_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1A0A03E0)
#define JHLHJILBEHL_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1A0A0750)
#define JHLHJILBEHL_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1A0A04B0)
#define JHLHJILBEHL__CTOR_OFFSET UNITYSDK_OFFSET(0x1A0A0660)

inline static constexpr unsigned int JHLHJILBEHL_TypeDefinitionIndex = 80302;

class JHLHJILBEHL : public ::JAIDAAPFAGC
{
public:
	::KELKHOPINGK_1<::UnityEngine::Vector3>* MHLILJEPIAO; // 0x18
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* OLMKFIMMCAG; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHLHJILBEHL__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHLHJILBEHL_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + JHLHJILBEHL_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHLHJILBEHL_BNAEBGCGAEL_OFFSET))(this);
	}
};
