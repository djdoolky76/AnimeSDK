#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/FormatException.h"
#include "unitysdk/System/Runtime/Serialization/StreamingContext.h"

namespace System { class Exception; }
namespace System { class String; }
namespace System::Runtime::Serialization { class SerializationInfo; }

#define SYSTEM_REFLECTION_CUSTOMATTRIBUTEFORMATEXCEPTION__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1414CBE0)
#define SYSTEM_REFLECTION_CUSTOMATTRIBUTEFORMATEXCEPTION__CTOR_2_OFFSET UNITYSDK_OFFSET(0x1414CC30)
#define SYSTEM_REFLECTION_CUSTOMATTRIBUTEFORMATEXCEPTION__CTOR_3_OFFSET UNITYSDK_OFFSET(0x1414CB80)
#define SYSTEM_REFLECTION_CUSTOMATTRIBUTEFORMATEXCEPTION__CTOR_OFFSET UNITYSDK_OFFSET(0x1414CB20)

namespace System::Reflection
{
	inline static constexpr unsigned int CustomAttributeFormatException_TypeDefinitionIndex = 41727;

	class CustomAttributeFormatException : public ::System::FormatException
	{
	public:
		::System::Void _ctor(::System::String* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_CUSTOMATTRIBUTEFORMATEXCEPTION__CTOR_OFFSET))(this, E4F2DCCA5EBA2BCF);
		}

		::System::Void _ctor_1(::System::Runtime::Serialization::SerializationInfo* B3024CD6CFE45067, ::System::Runtime::Serialization::StreamingContext EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_CUSTOMATTRIBUTEFORMATEXCEPTION__CTOR_1_OFFSET))(this, B3024CD6CFE45067, EFF8DE3240CAF48C);
		}

		::System::Void _ctor_2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_CUSTOMATTRIBUTEFORMATEXCEPTION__CTOR_2_OFFSET))(this);
		}

		::System::Void _ctor_3(::System::String* E4F2DCCA5EBA2BCF, ::System::Exception* EAB67515511748E9)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Exception*))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_CUSTOMATTRIBUTEFORMATEXCEPTION__CTOR_3_OFFSET))(this, E4F2DCCA5EBA2BCF, EAB67515511748E9);
		}
	};
}
