#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define FJBCKNIAKFE_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1BFC91C0)
#define FJBCKNIAKFE_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1BFC9740)
#define FJBCKNIAKFE_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1BFC9310)
#define FJBCKNIAKFE__CTOR_OFFSET UNITYSDK_OFFSET(0x1BFC9610)

inline static constexpr unsigned int FJBCKNIAKFE_TypeDefinitionIndex = 81005;

class FJBCKNIAKFE : public ::IKCFHPCIPMH
{
public:
	::KELKHOPINGK_1<::UnityEngine::Vector3>* MHLILJEPIAO; // 0x28
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* OLMKFIMMCAG; // 0x30
	::KELKHOPINGK_1<::UnityEngine::Vector3>* LECEELPPDJA; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJBCKNIAKFE__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJBCKNIAKFE_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + FJBCKNIAKFE_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJBCKNIAKFE_BNAEBGCGAEL_OFFSET))(this);
	}
};
