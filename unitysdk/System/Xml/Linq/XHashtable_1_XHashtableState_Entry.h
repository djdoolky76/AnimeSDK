#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System::Xml::Linq
{
	inline static constexpr unsigned int XHashtable_1_XHashtableState_Entry_TypeDefinitionIndex = 60851;

	template <typename T>
	struct alignas(8) XHashtable_1_XHashtableState_Entry
	{
		T Value; // 0x0
		::System::Int32 HashCode; // 0x0
		::System::Int32 Next; // 0x0
	};
}
