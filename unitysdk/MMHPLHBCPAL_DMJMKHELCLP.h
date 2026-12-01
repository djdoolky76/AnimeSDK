#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/System/Threading/CancellationToken.h"

class LMGGLOONBLI;

#define MMHPLHBCPAL_DMJMKHELCLP_EIJOOMMDNIO_OFFSET UNITYSDK_OFFSET(0x14F80E10)
#define MMHPLHBCPAL_DMJMKHELCLP__CTOR_OFFSET UNITYSDK_OFFSET(0x14F80E00)

inline static constexpr unsigned int MMHPLHBCPAL_DMJMKHELCLP_TypeDefinitionIndex = 61923;

class MMHPLHBCPAL_DMJMKHELCLP : public ::System::Object
{
public:
	::Il2CppArray<::LMGGLOONBLI*>* EJKEBMJJFFC; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMHPLHBCPAL_DMJMKHELCLP__CTOR_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTask EIJOOMMDNIO(::System::Threading::CancellationToken FLJGCBJCAHN)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + MMHPLHBCPAL_DMJMKHELCLP_EIJOOMMDNIO_OFFSET))(this, FLJGCBJCAHN);
	}
};
