#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

inline static constexpr unsigned int F56B23BDB376B9B7_TypeDefinitionIndex = 12703;

struct alignas(8) F56B23BDB376B9B7
{
	::System::UInt32 EDFCF7C5B478CC2F; // 0x10
	::System::Byte _padding0[0x4];
	::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* ECBE07B088EA8FC7; // 0x18
};
