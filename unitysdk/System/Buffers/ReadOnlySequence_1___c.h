#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Buffers/ReadOnlySequence_1.h"
#include "unitysdk/System/Object.h"

namespace System::Buffers { template <typename T1, typename T2> class SpanAction_2; }

namespace System::Buffers
{
	inline static constexpr unsigned int ReadOnlySequence_1___c_TypeDefinitionIndex = 42742;

	template <typename T>
	class ReadOnlySequence_1___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ReadOnlySequence_1___c_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		static ::System::Buffers::SpanAction_2<::System::Char, ::System::Buffers::ReadOnlySequence_1<::System::Char>>** StaticGet___9__33_0()
		{
			return (::System::Buffers::SpanAction_2<::System::Char, ::System::Buffers::ReadOnlySequence_1<::System::Char>>**)Il2CppClass::FromTypeDefinitionIndex(ReadOnlySequence_1___c_TypeDefinitionIndex)->GetStaticField(0x0);
		}
	};
}
