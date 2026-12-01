#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/System/Threading/CancellationToken.h"

namespace System { class Action; }

#define MMHPLHBCPAL_LGIOIOMGONG_KDPACKFPBBA_OFFSET UNITYSDK_OFFSET(0x15EC5B70)
#define MMHPLHBCPAL_LGIOIOMGONG__CTOR_OFFSET UNITYSDK_OFFSET(0x15EC5B60)

inline static constexpr unsigned int MMHPLHBCPAL_LGIOIOMGONG_TypeDefinitionIndex = 61929;

class MMHPLHBCPAL_LGIOIOMGONG : public ::System::Object
{
public:
	::System::Action* EEGJLNBJNBI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMHPLHBCPAL_LGIOIOMGONG__CTOR_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTask KDPACKFPBBA(::System::Threading::CancellationToken OOFOCBNMLHG)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + MMHPLHBCPAL_LGIOIOMGONG_KDPACKFPBBA_OFFSET))(this, OOFOCBNMLHG);
	}
};
