#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/ValueType.h"

class FLIAIFKGEGI;
class OHNNNBAIANO_DNHNLDHIDGA;
class OHNNNBAIANO_PIAIJLNNFPO;
namespace MoleMole::Config { class AtmosphereData; }
namespace System { class Action; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define FLIAIFKGEGI_BCBOFNAOHHJ_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x8737B0)
#define FLIAIFKGEGI_BCBOFNAOHHJ_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int FLIAIFKGEGI_BCBOFNAOHHJ_TypeDefinitionIndex = 89699;

struct alignas(8) FLIAIFKGEGI_BCBOFNAOHHJ
{
	::MoleMole::Config::AtmosphereData* ENIMNEAAHJB; // 0x10
	::MoleMole::Config::AtmosphereData* MEIFNEALMDK; // 0x18
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x20
	::FLIAIFKGEGI* FNBOEMNMCMG; // 0x30
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x38
	::OHNNNBAIANO_PIAIJLNNFPO* HPLHCDPGEPD; // 0x48
	::System::Action* JPHOHPOBAHE; // 0x50
	::OHNNNBAIANO_DNHNLDHIDGA* EOCIPGKHJAM; // 0x58
	::System::Int32 MKKFGKAKCJO; // 0x60
	::System::Boolean IMIBKAKAPAL; // 0x64

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLIAIFKGEGI_BCBOFNAOHHJ_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + FLIAIFKGEGI_BCBOFNAOHHJ_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
