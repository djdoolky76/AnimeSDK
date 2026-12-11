#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

namespace miHoYo::HYG::WorldEdit::Runtime
{
	inline static constexpr unsigned int RuntimeEICEntityEditHandler_UIFilterGroup_TypeDefinitionIndex = 7208;

	struct alignas(8) RuntimeEICEntityEditHandler_UIFilterGroup
	{
		::System::Collections::Generic::List_1<::System::String*>* tags; // 0x10
		::System::Collections::Generic::List_1<::System::UInt32>* tagUints; // 0x18
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::System::UInt32>*>* ids; // 0x20
	};
}
