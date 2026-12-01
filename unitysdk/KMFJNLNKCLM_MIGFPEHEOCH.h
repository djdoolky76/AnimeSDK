#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/Object.h"

namespace Cysharp::Threading::Tasks { template <typename T> class UniTaskCompletionSource_1; }

#define KMFJNLNKCLM_MIGFPEHEOCH_CAFBEJDPGLP_OFFSET UNITYSDK_OFFSET(0x17F444F0)
#define KMFJNLNKCLM_MIGFPEHEOCH__CTOR_OFFSET UNITYSDK_OFFSET(0x17F444E0)

inline static constexpr unsigned int KMFJNLNKCLM_MIGFPEHEOCH_TypeDefinitionIndex = 64752;

class KMFJNLNKCLM_MIGFPEHEOCH : public ::System::Object
{
public:
	::System::Threading::CancellationToken HPLJDHIECCI; // 0x10
	::Cysharp::Threading::Tasks::UniTaskCompletionSource_1<::System::Int32>* KECDAHCJIAM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMFJNLNKCLM_MIGFPEHEOCH__CTOR_OFFSET))(this);
	}

	::System::Void CAFBEJDPGLP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMFJNLNKCLM_MIGFPEHEOCH_CAFBEJDPGLP_OFFSET))(this);
	}
};
