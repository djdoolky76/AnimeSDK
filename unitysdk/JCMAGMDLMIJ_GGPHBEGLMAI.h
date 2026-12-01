#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

class JCMAGMDLMIJ;
class JCMAGMDLMIJ_DDBOKFFLKKM;
class LOGKGHOKKFF;
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }
namespace UnityEngine { class Texture; }

#define JCMAGMDLMIJ_GGPHBEGLMAI_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7FBCB0)
#define JCMAGMDLMIJ_GGPHBEGLMAI_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int JCMAGMDLMIJ_GGPHBEGLMAI_TypeDefinitionIndex = 41982;

struct alignas(8) JCMAGMDLMIJ_GGPHBEGLMAI
{
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x10
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x20
	::System::Action_2<::UnityEngine::Texture*, ::System::Int32>* MJKJCDAHALI; // 0x30
	::System::Action_1<::LOGKGHOKKFF*>* PLEHDPAHEJC; // 0x38
	::System::Threading::CancellationToken FLJGCBJCAHN; // 0x40
	::JCMAGMDLMIJ* FNBOEMNMCMG; // 0x48
	::System::Action* FOMKBNHKEKA; // 0x50
	::System::String* PNMFOKAHPHG; // 0x58
	::System::Action_1<::LOGKGHOKKFF*>* JKAJAKKDJDP; // 0x60
	::JCMAGMDLMIJ_DDBOKFFLKKM* OOMGAGHBEOA; // 0x68
	::System::Action_2<::UnityEngine::Texture*, ::System::Int32>* BCINLNLKLKF; // 0x70
	::System::Action_1<::LOGKGHOKKFF*>* MFJDDAMMHLM; // 0x78
	::System::Boolean HPJAJLJEOJL; // 0x80
	::System::Byte _padding0[0x3];
	::System::Int32 MKKFGKAKCJO; // 0x84

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCMAGMDLMIJ_GGPHBEGLMAI_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + JCMAGMDLMIJ_GGPHBEGLMAI_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
