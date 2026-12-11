#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }

#define FF0E4AE0AEEADB05_F6698C95D0ACF082_OFFSET UNITYSDK_OFFSET(0x8BA11D0)

inline static constexpr unsigned int FF0E4AE0AEEADB05_TypeDefinitionIndex = 20706;

struct alignas(8) FF0E4AE0AEEADB05
{
	// static const ::System::String* F6E12CAFE8C858DD; // 0x0
	::System::String* NoiseProfileName; // 0x10
	::UnityEngine::Vector3 PivotOffset; // 0x18
	::System::Single AmplitudeGain; // 0x24
	::System::Single FrequencyGain; // 0x28
	::System::Single FadeInTime; // 0x2C
	::System::Single FadeOutTime; // 0x30

	/*
	static ::FF0E4AE0AEEADB05 F6698C95D0ACF082()
	{
		return ((::FF0E4AE0AEEADB05(*)())((::PBYTE)hIl2Cpp + FF0E4AE0AEEADB05_F6698C95D0ACF082_OFFSET))();
	}
	*/
};
