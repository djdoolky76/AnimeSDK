#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/Object.h"

class HFJPJCKHPCE;
class IOJEBMLMLPC_JKHGADINPFE;
namespace Cysharp::Threading::Tasks { class UniTaskCompletionSource; }
namespace System { class Action; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define IOJEBMLMLPC_ONNEBDABCJF_CPMBEGKADED_OFFSET UNITYSDK_OFFSET(0x1639FBD0)
#define IOJEBMLMLPC_ONNEBDABCJF_GGLOHLNLNGK_OFFSET UNITYSDK_OFFSET(0x1639FA80)
#define IOJEBMLMLPC_ONNEBDABCJF_JJGNCCBAGPK_OFFSET UNITYSDK_OFFSET(0x1639FF40)
#define IOJEBMLMLPC_ONNEBDABCJF_NMHMKLIGJNM_OFFSET UNITYSDK_OFFSET(0x1639FAB0)
#define IOJEBMLMLPC_ONNEBDABCJF__CTOR_OFFSET UNITYSDK_OFFSET(0x1639FA70)

inline static constexpr unsigned int IOJEBMLMLPC_ONNEBDABCJF_TypeDefinitionIndex = 68004;

class IOJEBMLMLPC_ONNEBDABCJF : public ::System::Object
{
public:
	::IOJEBMLMLPC_JKHGADINPFE* JOKIHLJDNPP; // 0x10
	::System::Action* KMECDLDDEBF; // 0x18
	::Cysharp::Threading::Tasks::UniTaskCompletionSource* KECDAHCJIAM; // 0x20
	::System::Func_2<::System::Threading::CancellationToken, ::Cysharp::Threading::Tasks::UniTask>* GDOGEABLGGD; // 0x28
	::System::Action* DKNPACKFMGM; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOJEBMLMLPC_ONNEBDABCJF__CTOR_OFFSET))(this);
	}

	::System::Void GGLOHLNLNGK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOJEBMLMLPC_ONNEBDABCJF_GGLOHLNLNGK_OFFSET))(this);
	}

	::System::Void NMHMKLIGJNM(::HFJPJCKHPCE* NKIIJLPOPBA)
	{
		return ((::System::Void(*)(::PVOID, ::HFJPJCKHPCE*))((::PBYTE)hIl2Cpp + IOJEBMLMLPC_ONNEBDABCJF_NMHMKLIGJNM_OFFSET))(this, NKIIJLPOPBA);
	}

	::System::Void CPMBEGKADED()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOJEBMLMLPC_ONNEBDABCJF_CPMBEGKADED_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTask JJGNCCBAGPK(::System::Threading::CancellationToken PJDJEOFHLGM)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + IOJEBMLMLPC_ONNEBDABCJF_JJGNCCBAGPK_OFFSET))(this, PJDJEOFHLGM);
	}
};
