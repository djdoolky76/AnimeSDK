#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Amazon/Runtime/Internal/Transform/JsonUnmarshallerContext_PathSegment.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class Stack_1; }
namespace System::Text { class StringBuilder; }

#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_JSONUNMARSHALLERCONTEXT_JSONPATHSTACK_GET_COUNT_OFFSET UNITYSDK_OFFSET(0xD54A290)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_JSONUNMARSHALLERCONTEXT_JSONPATHSTACK_GET_CURRENTDEPTH_OFFSET UNITYSDK_OFFSET(0xD54B4E0)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_JSONUNMARSHALLERCONTEXT_JSONPATHSTACK_GET_CURRENTPATH_OFFSET UNITYSDK_OFFSET(0xD54B460)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_JSONUNMARSHALLERCONTEXT_JSONPATHSTACK_PEEK_OFFSET UNITYSDK_OFFSET(0xD54B370)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_JSONUNMARSHALLERCONTEXT_JSONPATHSTACK_POP_OFFSET UNITYSDK_OFFSET(0xD54A2B0)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_JSONUNMARSHALLERCONTEXT_JSONPATHSTACK_PUSH_OFFSET UNITYSDK_OFFSET(0xD54B2C0)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_JSONUNMARSHALLERCONTEXT_JSONPATHSTACK__CTOR_OFFSET UNITYSDK_OFFSET(0xD54A940)

namespace Amazon::Runtime::Internal::Transform
{
	inline static constexpr unsigned int JsonUnmarshallerContext_JsonPathStack_TypeDefinitionIndex = 40804;

	class JsonUnmarshallerContext_JsonPathStack : public ::System::Object
	{
	public:
		::System::String* stackString; // 0x10
		::System::Text::StringBuilder* stackStringBuilder; // 0x18
		::System::Collections::Generic::Stack_1<::System::Object*>* stack; // 0x20
		::System::Int32 currentDepth; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_JSONUNMARSHALLERCONTEXT_JSONPATHSTACK__CTOR_OFFSET))(this);
		}

		::System::Int32 get_CurrentDepth()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_JSONUNMARSHALLERCONTEXT_JSONPATHSTACK_GET_CURRENTDEPTH_OFFSET))(this);
		}

		::System::String* get_CurrentPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_JSONUNMARSHALLERCONTEXT_JSONPATHSTACK_GET_CURRENTPATH_OFFSET))(this);
		}

		::System::Void Push(::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext_PathSegment E8A34EEC7429B6FE)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext_PathSegment))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_JSONUNMARSHALLERCONTEXT_JSONPATHSTACK_PUSH_OFFSET))(this, E8A34EEC7429B6FE);
		}

		::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext_PathSegment Pop()
		{
			return ((::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext_PathSegment(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_JSONUNMARSHALLERCONTEXT_JSONPATHSTACK_POP_OFFSET))(this);
		}

		::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext_PathSegment Peek()
		{
			return ((::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext_PathSegment(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_JSONUNMARSHALLERCONTEXT_JSONPATHSTACK_PEEK_OFFSET))(this);
		}

		::System::Int32 get_Count()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_JSONUNMARSHALLERCONTEXT_JSONPATHSTACK_GET_COUNT_OFFSET))(this);
		}
	};
}
