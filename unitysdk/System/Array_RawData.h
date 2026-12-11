#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System
{
	inline static constexpr unsigned int Array_RawData_TypeDefinitionIndex = 42800;

	class Array_RawData : public ::System::Object
	{
	public:
		::System::IntPtr Bounds; // 0x10
		::System::IntPtr Count; // 0x18
		::System::Byte Data; // 0x20
	};
}
