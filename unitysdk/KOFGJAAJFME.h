#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueTuple_2.h"

class LPGMMJKJPBB;
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KOFGJAAJFME_AAKLOLNFGBN_OFFSET UNITYSDK_OFFSET(0x168E4020)
#define KOFGJAAJFME_DISPOSE_OFFSET UNITYSDK_OFFSET(0x168E3820)
#define KOFGJAAJFME_EFAGKKJFAHC_OFFSET UNITYSDK_OFFSET(0x168E3C80)
#define KOFGJAAJFME_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x168E4300)
#define KOFGJAAJFME_LEKMKAABHOL_OFFSET UNITYSDK_OFFSET(0x168E3A30)
#define KOFGJAAJFME__CTOR_OFFSET UNITYSDK_OFFSET(0x168E3C70)

inline static constexpr unsigned int KOFGJAAJFME_TypeDefinitionIndex = 92038;

class KOFGJAAJFME : public ::System::Object
{
public:
	::LPGMMJKJPBB* EBHCNGONOOE; // 0x10
	::System::Collections::Generic::HashSet_1<::System::Int32>* PCBEGMFJLEM; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::System::Object*>*>* OADJNPJJODP; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOFGJAAJFME__CTOR_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOFGJAAJFME_DISPOSE_OFFSET))(this);
	}

	::System::Void LEKMKAABHOL(::System::Int32 MOABLFOKIHB, ::Il2CppArray<::System::ValueTuple_2<::System::String*, ::System::Func_2<::System::Threading::CancellationToken, ::Cysharp::Threading::Tasks::UniTask>*>>* DEMAFMKJCCD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::Il2CppArray<::System::ValueTuple_2<::System::String*, ::System::Func_2<::System::Threading::CancellationToken, ::Cysharp::Threading::Tasks::UniTask>*>>*))((::PBYTE)hIl2Cpp + KOFGJAAJFME_LEKMKAABHOL_OFFSET))(this, MOABLFOKIHB, DEMAFMKJCCD);
	}

	::System::Void EFAGKKJFAHC(::System::Action_1<::System::Int32>* JLMCNOGPALG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + KOFGJAAJFME_EFAGKKJFAHC_OFFSET))(this, JLMCNOGPALG);
	}

	::System::Void KBMCCJFGBFI(::LPGMMJKJPBB* HJONGEBNAHE)
	{
		return ((::System::Void(*)(::PVOID, ::LPGMMJKJPBB*))((::PBYTE)hIl2Cpp + KOFGJAAJFME_KBMCCJFGBFI_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Void AAKLOLNFGBN(::System::Int32 MOABLFOKIHB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KOFGJAAJFME_AAKLOLNFGBN_OFFSET))(this, MOABLFOKIHB);
	}
};
