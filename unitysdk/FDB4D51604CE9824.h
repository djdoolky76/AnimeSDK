#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BA081A44AE6D32C7.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::DOAnimation { class DOActionMatcher; }

inline static constexpr unsigned int FDB4D51604CE9824_TypeDefinitionIndex = 24381;

struct alignas(8) FDB4D51604CE9824
{
	::System::Collections::Generic::List_1<::BA081A44AE6D32C7>* F017FF0C0E366999; // 0x10
	::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30; // 0x18
	::System::Byte _padding0[0x4];
	::miHoYo::HYG::DOAnimation::DOActionMatcher* FE9CFF0C3E78E58A; // 0x20
};
