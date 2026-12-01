#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Cysharp::Threading::Tasks { class UniTaskCompletionSource; }

#define CLGGGHGPCOK_KKGLJOGHHOA_HLACJIKGFLB_OFFSET UNITYSDK_OFFSET(0x184B0C70)
#define CLGGGHGPCOK_KKGLJOGHHOA__CTOR_OFFSET UNITYSDK_OFFSET(0x184B0C60)

inline static constexpr unsigned int CLGGGHGPCOK_KKGLJOGHHOA_TypeDefinitionIndex = 74017;

class CLGGGHGPCOK_KKGLJOGHHOA : public ::System::Object
{
public:
	::Cysharp::Threading::Tasks::UniTaskCompletionSource* NKCALPDMPEC; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLGGGHGPCOK_KKGLJOGHHOA__CTOR_OFFSET))(this);
	}

	::System::Void HLACJIKGFLB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLGGGHGPCOK_KKGLJOGHHOA_HLACJIKGFLB_OFFSET))(this);
	}
};
