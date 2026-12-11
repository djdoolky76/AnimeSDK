#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Enum; }
namespace System { class Object; }
namespace System { class Type; }

#define PROTOBUF_SERIALIZERS_ENUMSERIALIZER_ENUMPAIR__CTOR_OFFSET UNITYSDK_OFFSET(0x72E12C0)

namespace ProtoBuf::Serializers
{
	inline static constexpr unsigned int EnumSerializer_EnumPair_TypeDefinitionIndex = 36992;

	struct alignas(8) EnumSerializer_EnumPair
	{
		::System::Object* RawValue; // 0x10
		::System::Enum* TypedValue; // 0x18
		::System::Int32 WireValue; // 0x20

		::System::Void _ctor(::System::Int32 F563734842D75A1C, ::System::Object* E65F6A9A75329EE3, ::System::Type* F001312809ED3B48)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Object*, ::System::Type*))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_ENUMSERIALIZER_ENUMPAIR__CTOR_OFFSET))(this, F563734842D75A1C, E65F6A9A75329EE3, F001312809ED3B48);
		}
	};
}
