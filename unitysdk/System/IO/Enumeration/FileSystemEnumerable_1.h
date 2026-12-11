#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::IO { class EnumerationOptions; }

namespace System::IO::Enumeration
{
	inline static constexpr unsigned int FileSystemEnumerable_1_TypeDefinitionIndex = 42439;

	template <typename T>
	class FileSystemEnumerable_1 : public ::System::Object
	{
	public:
		::System::Object* _enumerator; // 0x0
		::System::Object* _transform; // 0x0
		::System::IO::EnumerationOptions* _options; // 0x0
		::System::String* _directory; // 0x0
		::System::Object* _ShouldIncludePredicate_k__BackingField; // 0x0
		::System::Object* _ShouldRecursePredicate_k__BackingField; // 0x0
	};
}
