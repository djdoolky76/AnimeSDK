#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/InvalidOperationException.h"
#include "unitysdk/System/Runtime/Serialization/StreamingContext.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Runtime::Serialization { class SerializationInfo; }

#define SYSTEM_RUNTIME_COMPILERSERVICES_SWITCHEXPRESSIONEXCEPTION_GETOBJECTDATA_OFFSET UNITYSDK_OFFSET(0x143A2390)
#define SYSTEM_RUNTIME_COMPILERSERVICES_SWITCHEXPRESSIONEXCEPTION_GET_MESSAGE_OFFSET UNITYSDK_OFFSET(0x143A22A0)
#define SYSTEM_RUNTIME_COMPILERSERVICES_SWITCHEXPRESSIONEXCEPTION_GET_UNMATCHEDVALUE_OFFSET UNITYSDK_OFFSET(0x143A2200)
#define SYSTEM_RUNTIME_COMPILERSERVICES_SWITCHEXPRESSIONEXCEPTION__CTOR_1_OFFSET UNITYSDK_OFFSET(0x143A2210)
#define SYSTEM_RUNTIME_COMPILERSERVICES_SWITCHEXPRESSIONEXCEPTION__CTOR_2_OFFSET UNITYSDK_OFFSET(0x143A2420)
#define SYSTEM_RUNTIME_COMPILERSERVICES_SWITCHEXPRESSIONEXCEPTION__CTOR_OFFSET UNITYSDK_OFFSET(0x143A2180)

namespace System::Runtime::CompilerServices
{
	inline static constexpr unsigned int SwitchExpressionException_TypeDefinitionIndex = 43279;

	class SwitchExpressionException : public ::System::InvalidOperationException
	{
	public:
		::System::Object* _UnmatchedValue_k__BackingField; // 0x90

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_COMPILERSERVICES_SWITCHEXPRESSIONEXCEPTION__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::System::Object* F6018D7B4E390882)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_COMPILERSERVICES_SWITCHEXPRESSIONEXCEPTION__CTOR_1_OFFSET))(this, F6018D7B4E390882);
		}

		::System::Void _ctor_2(::System::Runtime::Serialization::SerializationInfo* B3024CD6CFE45067, ::System::Runtime::Serialization::StreamingContext EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_COMPILERSERVICES_SWITCHEXPRESSIONEXCEPTION__CTOR_2_OFFSET))(this, B3024CD6CFE45067, EFF8DE3240CAF48C);
		}

		::System::Object* get_UnmatchedValue()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_COMPILERSERVICES_SWITCHEXPRESSIONEXCEPTION_GET_UNMATCHEDVALUE_OFFSET))(this);
		}

		::System::String* get_Message()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_COMPILERSERVICES_SWITCHEXPRESSIONEXCEPTION_GET_MESSAGE_OFFSET))(this);
		}

		::System::Void GetObjectData(::System::Runtime::Serialization::SerializationInfo* B3024CD6CFE45067, ::System::Runtime::Serialization::StreamingContext EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_COMPILERSERVICES_SWITCHEXPRESSIONEXCEPTION_GETOBJECTDATA_OFFSET))(this, B3024CD6CFE45067, EFF8DE3240CAF48C);
		}
	};
}
