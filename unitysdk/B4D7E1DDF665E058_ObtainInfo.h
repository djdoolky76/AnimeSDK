#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Action; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

inline static constexpr unsigned int B4D7E1DDF665E058_ObtainInfo_TypeDefinitionIndex = 18958;

struct alignas(8) B4D7E1DDF665E058_ObtainInfo
{
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* ConfigIdToCount; // 0x10
	::System::Action* Callback; // 0x18
};
