#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/System/Threading/CancellationToken.h"

namespace System { class String; }

#define BHPHOBKLLPE_IAOJPHPBKPI_LEOHAMEKDJD_OFFSET UNITYSDK_OFFSET(0x1B560FC0)
#define BHPHOBKLLPE_IAOJPHPBKPI__CTOR_OFFSET UNITYSDK_OFFSET(0x1B560FB0)

inline static constexpr unsigned int BHPHOBKLLPE_IAOJPHPBKPI_TypeDefinitionIndex = 57220;

class BHPHOBKLLPE_IAOJPHPBKPI : public ::System::Object
{
public:
	::System::String* ENJLPNNMCDE; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHPHOBKLLPE_IAOJPHPBKPI__CTOR_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTask LEOHAMEKDJD(::System::Threading::CancellationToken LOGNENKHEHG)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + BHPHOBKLLPE_IAOJPHPBKPI_LEOHAMEKDJD_OFFSET))(this, LOGNENKHEHG);
	}
};
