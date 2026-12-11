#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/Serialization/Formatters/Binary/MessageEnum.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { class Type; }
namespace System::Runtime::Serialization::Formatters::Binary { class __BinaryWriter; }

#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_IOUTIL_FLAGTEST_OFFSET UNITYSDK_OFFSET(0x141D9660)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_IOUTIL_WRITESTRINGWITHCODE_OFFSET UNITYSDK_OFFSET(0x141D95C0)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_IOUTIL_WRITEWITHCODE_OFFSET UNITYSDK_OFFSET(0x141D9400)

namespace System::Runtime::Serialization::Formatters::Binary
{
	inline static constexpr unsigned int IOUtil_TypeDefinitionIndex = 42099;

	class IOUtil : public ::System::Object
	{
	public:
		static ::System::Void WriteWithCode(::System::Type* F001312809ED3B48, ::System::Object* E195662459BB85EA, ::System::Runtime::Serialization::Formatters::Binary::__BinaryWriter* B7E38A21B0AD7CCA)
		{
			return ((::System::Void(*)(::System::Type*, ::System::Object*, ::System::Runtime::Serialization::Formatters::Binary::__BinaryWriter*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_IOUTIL_WRITEWITHCODE_OFFSET))(F001312809ED3B48, E195662459BB85EA, B7E38A21B0AD7CCA);
		}

		static ::System::Void WriteStringWithCode(::System::String* E195662459BB85EA, ::System::Runtime::Serialization::Formatters::Binary::__BinaryWriter* B7E38A21B0AD7CCA)
		{
			return ((::System::Void(*)(::System::String*, ::System::Runtime::Serialization::Formatters::Binary::__BinaryWriter*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_IOUTIL_WRITESTRINGWITHCODE_OFFSET))(E195662459BB85EA, B7E38A21B0AD7CCA);
		}

		static ::System::Boolean FlagTest(::System::Runtime::Serialization::Formatters::Binary::MessageEnum BD376B44B1454F54, ::System::Runtime::Serialization::Formatters::Binary::MessageEnum A729875DF9D84702)
		{
			return ((::System::Boolean(*)(::System::Runtime::Serialization::Formatters::Binary::MessageEnum, ::System::Runtime::Serialization::Formatters::Binary::MessageEnum))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_IOUTIL_FLAGTEST_OFFSET))(BD376B44B1454F54, A729875DF9D84702);
		}
	};
}
