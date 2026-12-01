#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/System/Threading/CancellationToken.h"

class LMGGLOONBLI;

#define MMHPLHBCPAL_OHLMJOPINMG_EKENCCGPCLI_OFFSET UNITYSDK_OFFSET(0x15D743A0)
#define MMHPLHBCPAL_OHLMJOPINMG__CTOR_OFFSET UNITYSDK_OFFSET(0x15D74390)

inline static constexpr unsigned int MMHPLHBCPAL_OHLMJOPINMG_TypeDefinitionIndex = 61920;

class MMHPLHBCPAL_OHLMJOPINMG : public ::System::Object
{
public:
	::Il2CppArray<::LMGGLOONBLI*>* NJKDGJOMDKM; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMHPLHBCPAL_OHLMJOPINMG__CTOR_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTask EKENCCGPCLI(::System::Threading::CancellationToken FLJGCBJCAHN)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + MMHPLHBCPAL_OHLMJOPINMG_EKENCCGPCLI_OFFSET))(this, FLJGCBJCAHN);
	}
};
