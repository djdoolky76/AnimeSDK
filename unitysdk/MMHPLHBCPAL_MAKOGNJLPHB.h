#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/System/Threading/CancellationToken.h"

class LMGGLOONBLI;

#define MMHPLHBCPAL_MAKOGNJLPHB_EKENCCGPCLI_OFFSET UNITYSDK_OFFSET(0x15EC5C00)
#define MMHPLHBCPAL_MAKOGNJLPHB__CTOR_OFFSET UNITYSDK_OFFSET(0x15EC5BF0)

inline static constexpr unsigned int MMHPLHBCPAL_MAKOGNJLPHB_TypeDefinitionIndex = 61928;

class MMHPLHBCPAL_MAKOGNJLPHB : public ::System::Object
{
public:
	::Il2CppArray<::LMGGLOONBLI*>* EJKEBMJJFFC; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMHPLHBCPAL_MAKOGNJLPHB__CTOR_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTask EKENCCGPCLI(::System::Threading::CancellationToken FLJGCBJCAHN)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + MMHPLHBCPAL_MAKOGNJLPHB_EKENCCGPCLI_OFFSET))(this, FLJGCBJCAHN);
	}
};
