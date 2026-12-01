#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/MoleMole/InLevelCustomPerformerRunnerEnvironment.h"
#include "unitysdk/EFMNFHEMMBN.h"

class EHHIFIHFEEB;
namespace System { class String; }
template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define EPMEBLMMFBA_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x19F53FC0)
#define EPMEBLMMFBA_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x19F545B0)
#define EPMEBLMMFBA_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x19F54170)
#define EPMEBLMMFBA__CTOR_OFFSET UNITYSDK_OFFSET(0x19F54470)

inline static constexpr unsigned int EPMEBLMMFBA_TypeDefinitionIndex = 55532;

class EPMEBLMMFBA : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::MoleMole::InLevelCustomPerformerRunnerEnvironment>* GEOKOACPPFL; // 0x28
	::EHHIFIHFEEB* OPOFDMMLMAN; // 0x30
	::KELKHOPINGK_1<::MoleMole::InLevelCustomPerformerRunnerEnvironment>* KKHGDFJOACP; // 0x38
	::PALBHFKANAL_1<::System::String*>* FFMFDFDGFND; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPMEBLMMFBA__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPMEBLMMFBA_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + EPMEBLMMFBA_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPMEBLMMFBA_BNAEBGCGAEL_OFFSET))(this);
	}
};
