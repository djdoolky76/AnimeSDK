#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/Object.h"

class HFJPJCKHPCE;
class PEKDGHKDPPB_EKHIFKKONMC;
namespace Cysharp::Threading::Tasks { class UniTaskCompletionSource; }
namespace System { class Action; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define PEKDGHKDPPB_HMLJEJIHKNI_APNCIOJFPAP_OFFSET UNITYSDK_OFFSET(0x19599E20)
#define PEKDGHKDPPB_HMLJEJIHKNI_FBPMJPIEPFL_OFFSET UNITYSDK_OFFSET(0x19599CE0)
#define PEKDGHKDPPB_HMLJEJIHKNI_ICCNMBAGEBK_OFFSET UNITYSDK_OFFSET(0x19599CB0)
#define PEKDGHKDPPB_HMLJEJIHKNI_LECLCNDMCIE_OFFSET UNITYSDK_OFFSET(0x19599F40)
#define PEKDGHKDPPB_HMLJEJIHKNI__CTOR_OFFSET UNITYSDK_OFFSET(0x19599CA0)

inline static constexpr unsigned int PEKDGHKDPPB_HMLJEJIHKNI_TypeDefinitionIndex = 61056;

class PEKDGHKDPPB_HMLJEJIHKNI : public ::System::Object
{
public:
	::PEKDGHKDPPB_EKHIFKKONMC* JOKIHLJDNPP; // 0x10
	::System::Action* GDOGEABLGGD; // 0x18
	::Cysharp::Threading::Tasks::UniTaskCompletionSource* KECDAHCJIAM; // 0x20
	::System::Action* KMECDLDDEBF; // 0x28
	::System::Func_2<::System::Threading::CancellationToken, ::Cysharp::Threading::Tasks::UniTask>* CCGLIINOLOE; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PEKDGHKDPPB_HMLJEJIHKNI__CTOR_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTask ICCNMBAGEBK(::System::Threading::CancellationToken PJDJEOFHLGM)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + PEKDGHKDPPB_HMLJEJIHKNI_ICCNMBAGEBK_OFFSET))(this, PJDJEOFHLGM);
	}

	::System::Void FBPMJPIEPFL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PEKDGHKDPPB_HMLJEJIHKNI_FBPMJPIEPFL_OFFSET))(this);
	}

	::System::Void APNCIOJFPAP(::HFJPJCKHPCE* NKIIJLPOPBA)
	{
		return ((::System::Void(*)(::PVOID, ::HFJPJCKHPCE*))((::PBYTE)hIl2Cpp + PEKDGHKDPPB_HMLJEJIHKNI_APNCIOJFPAP_OFFSET))(this, NKIIJLPOPBA);
	}

	::System::Void LECLCNDMCIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PEKDGHKDPPB_HMLJEJIHKNI_LECLCNDMCIE_OFFSET))(this);
	}
};
