#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }

namespace System::Buffers
{
	inline static constexpr unsigned int ReadOnlySequence_1_TypeDefinitionIndex = 42743;

	template <typename T>
	struct alignas(8) ReadOnlySequence_1
	{
		static ::System::Buffers::ReadOnlySequence_1<T>* StaticGet_Empty()
		{
			return (::System::Buffers::ReadOnlySequence_1<T>*)Il2CppClass::FromTypeDefinitionIndex(ReadOnlySequence_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		::System::Object* _startObject; // 0x0
		::System::Object* _endObject; // 0x0
		::System::Int32 _startInteger; // 0x0
		::System::Int32 _endInteger; // 0x0
	};
}
