#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Cysharp::Threading::Tasks { class UniTaskCompletionSource; }

#define MFMENAJEAEC_OLICOOLOHND_GEPEHMCEBIO_OFFSET UNITYSDK_OFFSET(0x15DCDF60)
#define MFMENAJEAEC_OLICOOLOHND__CTOR_OFFSET UNITYSDK_OFFSET(0x15DCDF50)

inline static constexpr unsigned int MFMENAJEAEC_OLICOOLOHND_TypeDefinitionIndex = 58738;

class MFMENAJEAEC_OLICOOLOHND : public ::System::Object
{
public:
	::Cysharp::Threading::Tasks::UniTaskCompletionSource* KFCJPNPEBIA; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFMENAJEAEC_OLICOOLOHND__CTOR_OFFSET))(this);
	}

	::System::Void GEPEHMCEBIO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFMENAJEAEC_OLICOOLOHND_GEPEHMCEBIO_OFFSET))(this);
	}
};
