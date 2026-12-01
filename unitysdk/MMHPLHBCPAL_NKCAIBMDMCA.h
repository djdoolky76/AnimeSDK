#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/System/Threading/CancellationToken.h"

class LMGGLOONBLI;
namespace System { template <typename T> class Func_1; }

#define MMHPLHBCPAL_NKCAIBMDMCA_DOMNOHBCLAF_OFFSET UNITYSDK_OFFSET(0x14F80F20)
#define MMHPLHBCPAL_NKCAIBMDMCA__CTOR_OFFSET UNITYSDK_OFFSET(0x14F80F10)

inline static constexpr unsigned int MMHPLHBCPAL_NKCAIBMDMCA_TypeDefinitionIndex = 61922;

class MMHPLHBCPAL_NKCAIBMDMCA : public ::System::Object
{
public:
	::LMGGLOONBLI* MCNEKGJFPEL; // 0x10
	::System::Func_1<::System::Boolean>* IPOHIBIHKFM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMHPLHBCPAL_NKCAIBMDMCA__CTOR_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTask DOMNOHBCLAF(::System::Threading::CancellationToken FLJGCBJCAHN)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + MMHPLHBCPAL_NKCAIBMDMCA_DOMNOHBCLAF_OFFSET))(this, FLJGCBJCAHN);
	}
};
