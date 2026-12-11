#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/DateTime.h"
#include "unitysdk/System/TimeSpan.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace System { class Object; }

#define PROTOBUF_DISCRIMINATEDUNION64OBJECT_GET_DISCRIMINATOR_OFFSET UNITYSDK_OFFSET(0x6614C90)
#define PROTOBUF_DISCRIMINATEDUNION64OBJECT_IS_OFFSET UNITYSDK_OFFSET(0x6614AB0)
#define PROTOBUF_DISCRIMINATEDUNION64OBJECT_RESET_OFFSET UNITYSDK_OFFSET(0x6614B90)
#define PROTOBUF_DISCRIMINATEDUNION64OBJECT__CCTOR_OFFSET UNITYSDK_OFFSET(0x6614B60)
#define PROTOBUF_DISCRIMINATEDUNION64OBJECT__CTOR_10_OFFSET UNITYSDK_OFFSET(0x6614EB0)
#define PROTOBUF_DISCRIMINATEDUNION64OBJECT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6614820)
#define PROTOBUF_DISCRIMINATEDUNION64OBJECT__CTOR_2_OFFSET UNITYSDK_OFFSET(0x66148A0)
#define PROTOBUF_DISCRIMINATEDUNION64OBJECT__CTOR_3_OFFSET UNITYSDK_OFFSET(0x6614920)
#define PROTOBUF_DISCRIMINATEDUNION64OBJECT__CTOR_4_OFFSET UNITYSDK_OFFSET(0x66149A0)
#define PROTOBUF_DISCRIMINATEDUNION64OBJECT__CTOR_5_OFFSET UNITYSDK_OFFSET(0x6614A20)
#define PROTOBUF_DISCRIMINATEDUNION64OBJECT__CTOR_6_OFFSET UNITYSDK_OFFSET(0x6614CA0)
#define PROTOBUF_DISCRIMINATEDUNION64OBJECT__CTOR_7_OFFSET UNITYSDK_OFFSET(0x6614D20)
#define PROTOBUF_DISCRIMINATEDUNION64OBJECT__CTOR_8_OFFSET UNITYSDK_OFFSET(0x6614DA0)
#define PROTOBUF_DISCRIMINATEDUNION64OBJECT__CTOR_9_OFFSET UNITYSDK_OFFSET(0x6614E20)
#define PROTOBUF_DISCRIMINATEDUNION64OBJECT__CTOR_OFFSET UNITYSDK_OFFSET(0x6614800)

namespace ProtoBuf
{
	inline static constexpr unsigned int DiscriminatedUnion64Object_TypeDefinitionIndex = 30699;

	struct alignas(8) DiscriminatedUnion64Object
	{
		::System::Int32 _discriminator; // 0x10
		::System::Byte _padding0[0x4];
		::System::Int64 Int64; // 0x18
		::System::UInt64 UInt64; // 0x18
		::System::Int32 Int32; // 0x18
		::System::UInt32 UInt32; // 0x18
		::System::Boolean Boolean; // 0x18
		::System::Single Single; // 0x18
		::System::Double Double; // 0x18
		::System::DateTime DateTime; // 0x18
		::System::TimeSpan TimeSpan; // 0x18
		::System::Object* Object; // 0x20

		::System::Void _ctor(::System::Int32 BAC0F4162CF20EA0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTOBUF_DISCRIMINATEDUNION64OBJECT__CTOR_OFFSET))(this, BAC0F4162CF20EA0);
		}

		::System::Void _ctor_1(::System::Int32 BAC0F4162CF20EA0, ::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + PROTOBUF_DISCRIMINATEDUNION64OBJECT__CTOR_1_OFFSET))(this, BAC0F4162CF20EA0, E195662459BB85EA);
		}

		::System::Void _ctor_2(::System::Int32 BAC0F4162CF20EA0, ::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTOBUF_DISCRIMINATEDUNION64OBJECT__CTOR_2_OFFSET))(this, BAC0F4162CF20EA0, E195662459BB85EA);
		}

		::System::Void _ctor_3(::System::Int32 BAC0F4162CF20EA0, ::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTOBUF_DISCRIMINATEDUNION64OBJECT__CTOR_3_OFFSET))(this, BAC0F4162CF20EA0, E195662459BB85EA);
		}

		::System::Void _ctor_4(::System::Int32 BAC0F4162CF20EA0, ::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + PROTOBUF_DISCRIMINATEDUNION64OBJECT__CTOR_4_OFFSET))(this, BAC0F4162CF20EA0, E195662459BB85EA);
		}

		::System::Void _ctor_5(::System::Int32 BAC0F4162CF20EA0, ::System::Nullable_1<::System::DateTime> E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Nullable_1<::System::DateTime>))((::PBYTE)hIl2Cpp + PROTOBUF_DISCRIMINATEDUNION64OBJECT__CTOR_5_OFFSET))(this, BAC0F4162CF20EA0, E195662459BB85EA);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTOBUF_DISCRIMINATEDUNION64OBJECT__CCTOR_OFFSET))();
		}

		::System::Void _ctor_6(::System::Int32 BAC0F4162CF20EA0, ::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int64))((::PBYTE)hIl2Cpp + PROTOBUF_DISCRIMINATEDUNION64OBJECT__CTOR_6_OFFSET))(this, BAC0F4162CF20EA0, E195662459BB85EA);
		}

		::System::Void _ctor_7(::System::Int32 BAC0F4162CF20EA0, ::System::Object* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Object*))((::PBYTE)hIl2Cpp + PROTOBUF_DISCRIMINATEDUNION64OBJECT__CTOR_7_OFFSET))(this, BAC0F4162CF20EA0, E195662459BB85EA);
		}

		::System::Void _ctor_8(::System::Int32 BAC0F4162CF20EA0, ::System::Double E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Double))((::PBYTE)hIl2Cpp + PROTOBUF_DISCRIMINATEDUNION64OBJECT__CTOR_8_OFFSET))(this, BAC0F4162CF20EA0, E195662459BB85EA);
		}

		::System::Void _ctor_9(::System::Int32 BAC0F4162CF20EA0, ::System::Nullable_1<::System::TimeSpan> E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Nullable_1<::System::TimeSpan>))((::PBYTE)hIl2Cpp + PROTOBUF_DISCRIMINATEDUNION64OBJECT__CTOR_9_OFFSET))(this, BAC0F4162CF20EA0, E195662459BB85EA);
		}

		::System::Void _ctor_10(::System::Int32 BAC0F4162CF20EA0, ::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTOBUF_DISCRIMINATEDUNION64OBJECT__CTOR_10_OFFSET))(this, BAC0F4162CF20EA0, E195662459BB85EA);
		}

		::System::Boolean Is(::System::Int32 BAC0F4162CF20EA0)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTOBUF_DISCRIMINATEDUNION64OBJECT_IS_OFFSET))(this, BAC0F4162CF20EA0);
		}

		/*
		static ::System::Void Reset(::ProtoBuf::DiscriminatedUnion64Object& E195662459BB85EA, ::System::Int32 BAC0F4162CF20EA0)
		{
			return ((::System::Void(*)(::ProtoBuf::DiscriminatedUnion64Object&, ::System::Int32))((::PBYTE)hIl2Cpp + PROTOBUF_DISCRIMINATEDUNION64OBJECT_RESET_OFFSET))(E195662459BB85EA, BAC0F4162CF20EA0);
		}
		*/

		::System::Int32 get_Discriminator()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_DISCRIMINATEDUNION64OBJECT_GET_DISCRIMINATOR_OFFSET))(this);
		}
	};
}
