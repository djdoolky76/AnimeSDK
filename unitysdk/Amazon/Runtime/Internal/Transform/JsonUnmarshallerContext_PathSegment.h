#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/Internal/Transform/JsonUnmarshallerContext_PathSegmentType.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_JSONUNMARSHALLERCONTEXT_PATHSEGMENT_GET_SEGMENTTYPE_OFFSET UNITYSDK_OFFSET(0xD54B4A0)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_JSONUNMARSHALLERCONTEXT_PATHSEGMENT_GET_VALUE_OFFSET UNITYSDK_OFFSET(0xD54B4C0)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_JSONUNMARSHALLERCONTEXT_PATHSEGMENT_SET_SEGMENTTYPE_OFFSET UNITYSDK_OFFSET(0xD54B4B0)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_JSONUNMARSHALLERCONTEXT_PATHSEGMENT_SET_VALUE_OFFSET UNITYSDK_OFFSET(0xD54B4D0)

namespace Amazon::Runtime::Internal::Transform
{
	inline static constexpr unsigned int JsonUnmarshallerContext_PathSegment_TypeDefinitionIndex = 40803;

	struct alignas(8) JsonUnmarshallerContext_PathSegment
	{
		::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext_PathSegmentType _SegmentType_k__BackingField; // 0x10
		::System::Byte _padding0[0x4];
		::System::String* _Value_k__BackingField; // 0x18

		::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext_PathSegmentType get_SegmentType()
		{
			return ((::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext_PathSegmentType(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_JSONUNMARSHALLERCONTEXT_PATHSEGMENT_GET_SEGMENTTYPE_OFFSET))(this);
		}

		::System::Void set_SegmentType(::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext_PathSegmentType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext_PathSegmentType))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_JSONUNMARSHALLERCONTEXT_PATHSEGMENT_SET_SEGMENTTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_Value()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_JSONUNMARSHALLERCONTEXT_PATHSEGMENT_GET_VALUE_OFFSET))(this);
		}

		::System::Void set_Value(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_JSONUNMARSHALLERCONTEXT_PATHSEGMENT_SET_VALUE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
