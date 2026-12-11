#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define PROTOBUF_SERIALIZATIONCONTEXT_FREEZE_OFFSET UNITYSDK_OFFSET(0x7D219A0)
#define PROTOBUF_SERIALIZATIONCONTEXT_GET_CONTEXT_OFFSET UNITYSDK_OFFSET(0x7D21A70)
#define PROTOBUF_SERIALIZATIONCONTEXT_GET_DEFAULT_OFFSET UNITYSDK_OFFSET(0x7D21A40)
#define PROTOBUF_SERIALIZATIONCONTEXT_SET_CONTEXT_OFFSET UNITYSDK_OFFSET(0x7D21A80)
#define PROTOBUF_SERIALIZATIONCONTEXT_THROWIFFROZEN_OFFSET UNITYSDK_OFFSET(0x7D21AB0)
#define PROTOBUF_SERIALIZATIONCONTEXT__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D218E0)
#define PROTOBUF_SERIALIZATIONCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x7D218D0)

namespace ProtoBuf
{
	inline static constexpr unsigned int SerializationContext_TypeDefinitionIndex = 38856;

	class SerializationContext : public ::System::Object
	{
	public:
		static ::ProtoBuf::SerializationContext** StaticGet_default_()
		{
			return (::ProtoBuf::SerializationContext**)Il2CppClass::FromTypeDefinitionIndex(SerializationContext_TypeDefinitionIndex)->GetStaticField(0x163D8, 2);
		}
		::System::Object* context; // 0x10
		::System::Boolean frozen; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZATIONCONTEXT__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZATIONCONTEXT__CCTOR_OFFSET))();
		}

		static ::ProtoBuf::SerializationContext* get_Default()
		{
			return ((::ProtoBuf::SerializationContext*(*)())((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZATIONCONTEXT_GET_DEFAULT_OFFSET))();
		}

		::System::Object* get_Context()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZATIONCONTEXT_GET_CONTEXT_OFFSET))(this);
		}

		::System::Void set_Context(::System::Object* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZATIONCONTEXT_SET_CONTEXT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ThrowIfFrozen()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZATIONCONTEXT_THROWIFFROZEN_OFFSET))(this);
		}

		::System::Void Freeze()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZATIONCONTEXT_FREEZE_OFFSET))(this);
		}
	};
}
