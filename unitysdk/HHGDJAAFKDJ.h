#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OGMBJPMDOPG.h"
#include "unitysdk/System/Threading/CancellationToken.h"

class BMAGODKNEFJ;
namespace Cysharp::Threading::Tasks { template <typename T> class UniTaskCompletionSource_1; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Func_1; }

#define HHGDJAAFKDJ_BBFJILADGGE_OFFSET UNITYSDK_OFFSET(0x178BAF20)
#define HHGDJAAFKDJ_GMCJEKDLFCN_OFFSET UNITYSDK_OFFSET(0x178BB020)
#define HHGDJAAFKDJ__CTOR_OFFSET UNITYSDK_OFFSET(0x178BAE70)

inline static constexpr unsigned int HHGDJAAFKDJ_TypeDefinitionIndex = 94458;

class HHGDJAAFKDJ : public ::OGMBJPMDOPG
{
public:
	::System::Func_2<::System::Threading::CancellationToken, ::Cysharp::Threading::Tasks::UniTaskCompletionSource_1<::System::Int32>*>* EKPJAMCFNBC; // 0x40

	::System::Void _ctor(::BMAGODKNEFJ* KKCCFIPCJHN, ::System::Threading::CancellationToken HPLJDHIECCI, ::System::Func_2<::System::Threading::CancellationToken, ::Cysharp::Threading::Tasks::UniTaskCompletionSource_1<::System::Int32>*>* AKPJKDIEIPJ, ::System::Func_1<::System::Boolean>* PBPFMBIEPID)
	{
		return ((::System::Void(*)(::PVOID, ::BMAGODKNEFJ*, ::System::Threading::CancellationToken, ::System::Func_2<::System::Threading::CancellationToken, ::Cysharp::Threading::Tasks::UniTaskCompletionSource_1<::System::Int32>*>*, ::System::Func_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + HHGDJAAFKDJ__CTOR_OFFSET))(this, KKCCFIPCJHN, HPLJDHIECCI, AKPJKDIEIPJ, PBPFMBIEPID);
	}

	::System::Void BBFJILADGGE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHGDJAAFKDJ_BBFJILADGGE_OFFSET))(this);
	}

	::System::Void GMCJEKDLFCN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHGDJAAFKDJ_GMCJEKDLFCN_OFFSET))(this);
	}
};
