#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }

#define PROTOBUF_DISCRIMINATEDUNION32OBJECT_GET_DISCRIMINATOR_OFFSET UNITYSDK_OFFSET(0x6A2D540)
#define PROTOBUF_DISCRIMINATEDUNION32OBJECT_IS_OFFSET UNITYSDK_OFFSET(0x6A2D550)
#define PROTOBUF_DISCRIMINATEDUNION32OBJECT_RESET_OFFSET UNITYSDK_OFFSET(0x6A2D490)
#define PROTOBUF_DISCRIMINATEDUNION32OBJECT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6A2D600)
#define PROTOBUF_DISCRIMINATEDUNION32OBJECT__CTOR_2_OFFSET UNITYSDK_OFFSET(0x6A2D620)
#define PROTOBUF_DISCRIMINATEDUNION32OBJECT__CTOR_3_OFFSET UNITYSDK_OFFSET(0x6A2D630)
#define PROTOBUF_DISCRIMINATEDUNION32OBJECT__CTOR_4_OFFSET UNITYSDK_OFFSET(0x6A2D650)
#define PROTOBUF_DISCRIMINATEDUNION32OBJECT__CTOR_5_OFFSET UNITYSDK_OFFSET(0x6A2D660)
#define PROTOBUF_DISCRIMINATEDUNION32OBJECT__CTOR_OFFSET UNITYSDK_OFFSET(0x6A2D470)

namespace ProtoBuf
{
	inline static constexpr unsigned int DiscriminatedUnion32Object_TypeDefinitionIndex = 32908;

	struct alignas(8) DiscriminatedUnion32Object
	{
		::System::Int32 _discriminator; // 0x10
		::System::Int32 Int32; // 0x14
		::System::UInt32 UInt32; // 0x14
		::System::Boolean Boolean; // 0x14
		::System::Single Single; // 0x14
		::System::Object* Object; // 0x18

		::System::Void _ctor(::System::Int32 BAC0F4162CF20EA0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTOBUF_DISCRIMINATEDUNION32OBJECT__CTOR_OFFSET))(this, BAC0F4162CF20EA0);
		}

		::System::Void _ctor_1(::System::Int32 BAC0F4162CF20EA0, ::System::Object* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Object*))((::PBYTE)hIl2Cpp + PROTOBUF_DISCRIMINATEDUNION32OBJECT__CTOR_1_OFFSET))(this, BAC0F4162CF20EA0, E195662459BB85EA);
		}

		::System::Void _ctor_2(::System::Int32 BAC0F4162CF20EA0, ::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTOBUF_DISCRIMINATEDUNION32OBJECT__CTOR_2_OFFSET))(this, BAC0F4162CF20EA0, E195662459BB85EA);
		}

		::System::Void _ctor_3(::System::Int32 BAC0F4162CF20EA0, ::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTOBUF_DISCRIMINATEDUNION32OBJECT__CTOR_3_OFFSET))(this, BAC0F4162CF20EA0, E195662459BB85EA);
		}

		::System::Void _ctor_4(::System::Int32 BAC0F4162CF20EA0, ::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + PROTOBUF_DISCRIMINATEDUNION32OBJECT__CTOR_4_OFFSET))(this, BAC0F4162CF20EA0, E195662459BB85EA);
		}

		::System::Void _ctor_5(::System::Int32 BAC0F4162CF20EA0, ::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + PROTOBUF_DISCRIMINATEDUNION32OBJECT__CTOR_5_OFFSET))(this, BAC0F4162CF20EA0, E195662459BB85EA);
		}

		/*
		static ::System::Void Reset(::ProtoBuf::DiscriminatedUnion32Object& E195662459BB85EA, ::System::Int32 BAC0F4162CF20EA0)
		{
			return ((::System::Void(*)(::ProtoBuf::DiscriminatedUnion32Object&, ::System::Int32))((::PBYTE)hIl2Cpp + PROTOBUF_DISCRIMINATEDUNION32OBJECT_RESET_OFFSET))(E195662459BB85EA, BAC0F4162CF20EA0);
		}
		*/

		::System::Int32 get_Discriminator()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_DISCRIMINATEDUNION32OBJECT_GET_DISCRIMINATOR_OFFSET))(this);
		}

		::System::Boolean Is(::System::Int32 BAC0F4162CF20EA0)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTOBUF_DISCRIMINATEDUNION32OBJECT_IS_OFFSET))(this, BAC0F4162CF20EA0);
		}
	};
}
