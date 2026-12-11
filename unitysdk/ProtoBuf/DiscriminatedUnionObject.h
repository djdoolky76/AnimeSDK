#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }

#define PROTOBUF_DISCRIMINATEDUNIONOBJECT_GET_DISCRIMINATOR_OFFSET UNITYSDK_OFFSET(0x625B000)
#define PROTOBUF_DISCRIMINATEDUNIONOBJECT_IS_OFFSET UNITYSDK_OFFSET(0x625B0D0)
#define PROTOBUF_DISCRIMINATEDUNIONOBJECT_RESET_OFFSET UNITYSDK_OFFSET(0x625B010)
#define PROTOBUF_DISCRIMINATEDUNIONOBJECT__CTOR_OFFSET UNITYSDK_OFFSET(0x625B0C0)

namespace ProtoBuf
{
	inline static constexpr unsigned int DiscriminatedUnionObject_TypeDefinitionIndex = 26191;

	struct alignas(8) DiscriminatedUnionObject
	{
		::System::Object* Object; // 0x10
		::System::Int32 _Discriminator_k__BackingField; // 0x18

		::System::Void _ctor(::System::Int32 BAC0F4162CF20EA0, ::System::Object* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Object*))((::PBYTE)hIl2Cpp + PROTOBUF_DISCRIMINATEDUNIONOBJECT__CTOR_OFFSET))(this, BAC0F4162CF20EA0, E195662459BB85EA);
		}

		::System::Int32 get_Discriminator()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_DISCRIMINATEDUNIONOBJECT_GET_DISCRIMINATOR_OFFSET))(this);
		}

		/*
		static ::System::Void Reset(::ProtoBuf::DiscriminatedUnionObject& E195662459BB85EA, ::System::Int32 BAC0F4162CF20EA0)
		{
			return ((::System::Void(*)(::ProtoBuf::DiscriminatedUnionObject&, ::System::Int32))((::PBYTE)hIl2Cpp + PROTOBUF_DISCRIMINATEDUNIONOBJECT_RESET_OFFSET))(E195662459BB85EA, BAC0F4162CF20EA0);
		}
		*/

		::System::Boolean Is(::System::Int32 BAC0F4162CF20EA0)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTOBUF_DISCRIMINATEDUNIONOBJECT_IS_OFFSET))(this, BAC0F4162CF20EA0);
		}
	};
}
