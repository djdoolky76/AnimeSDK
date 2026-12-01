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

#define PBODIBOANEA_NGMCBBDCDKI_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x833310)
#define PBODIBOANEA_NGMCBBDCDKI_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int PBODIBOANEA_NGMCBBDCDKI_TypeDefinitionIndex = 57673;

struct alignas(8) PBODIBOANEA_NGMCBBDCDKI
{
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x10
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x20
	::MoleMole::Config::AtmosphereData* MEIFNEALMDK; // 0x30
	::System::Action* JPHOHPOBAHE; // 0x38
	::OHNNNBAIANO_DNHNLDHIDGA* EOCIPGKHJAM; // 0x40
	::FLIAIFKGEGI* KLNPNEPNHFN; // 0x48
	::MoleMole::Config::AtmosphereData* ENIMNEAAHJB; // 0x50
	::OHNNNBAIANO_PIAIJLNNFPO* HPLHCDPGEPD; // 0x58
	::System::Int32 MKKFGKAKCJO; // 0x60

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBODIBOANEA_NGMCBBDCDKI_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + PBODIBOANEA_NGMCBBDCDKI_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
