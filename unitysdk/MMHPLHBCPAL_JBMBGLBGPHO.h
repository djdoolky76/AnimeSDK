#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/System/Threading/CancellationToken.h"

#define MMHPLHBCPAL_JBMBGLBGPHO_DGFIHFKHOCJ_OFFSET UNITYSDK_OFFSET(0x16BBACA0)
#define MMHPLHBCPAL_JBMBGLBGPHO__CTOR_OFFSET UNITYSDK_OFFSET(0x16BBAC90)

inline static constexpr unsigned int MMHPLHBCPAL_JBMBGLBGPHO_TypeDefinitionIndex = 61919;

class MMHPLHBCPAL_JBMBGLBGPHO : public ::System::Object
{
public:
	::System::Single LAOABNEELKN; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMHPLHBCPAL_JBMBGLBGPHO__CTOR_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTask DGFIHFKHOCJ(::System::Threading::CancellationToken FLJGCBJCAHN)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + MMHPLHBCPAL_JBMBGLBGPHO_DGFIHFKHOCJ_OFFSET))(this, FLJGCBJCAHN);
	}
};
