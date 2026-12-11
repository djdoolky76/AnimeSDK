#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ProtoBuf/Serializers/UInt16Serializer.h"

namespace ProtoBuf { class ProtoReader; }
namespace ProtoBuf { class ProtoWriter; }
namespace ProtoBuf::Meta { class TypeModel; }
namespace System { class Object; }
namespace System { class Type; }

#define PROTOBUF_SERIALIZERS_CHARSERIALIZER_GET_EXPECTEDTYPE_OFFSET UNITYSDK_OFFSET(0x6633760)
#define PROTOBUF_SERIALIZERS_CHARSERIALIZER_READ_OFFSET UNITYSDK_OFFSET(0x66334A0)
#define PROTOBUF_SERIALIZERS_CHARSERIALIZER_WRITE_OFFSET UNITYSDK_OFFSET(0x66335A0)
#define PROTOBUF_SERIALIZERS_CHARSERIALIZER__CCTOR_OFFSET UNITYSDK_OFFSET(0x6633580)
#define PROTOBUF_SERIALIZERS_CHARSERIALIZER__CTOR_OFFSET UNITYSDK_OFFSET(0x6633720)
#define PROTOBUF_SERIALIZERS_CHARSERIALIZER___IFIXBASEPROXY_READ_OFFSET UNITYSDK_OFFSET(0x6633750)
#define PROTOBUF_SERIALIZERS_CHARSERIALIZER___IFIXBASEPROXY_WRITE_OFFSET UNITYSDK_OFFSET(0x6633740)

namespace ProtoBuf::Serializers
{
	inline static constexpr unsigned int CharSerializer_TypeDefinitionIndex = 30776;

	class CharSerializer : public ::ProtoBuf::Serializers::UInt16Serializer
	{
	public:
		static ::System::Type** StaticGet_expectedType()
		{
			return (::System::Type**)Il2CppClass::FromTypeDefinitionIndex(CharSerializer_TypeDefinitionIndex)->GetStaticField(0x15C90, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_CHARSERIALIZER__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::ProtoBuf::Meta::TypeModel* A73E239376206370)
		{
			return ((::System::Void(*)(::PVOID, ::ProtoBuf::Meta::TypeModel*))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_CHARSERIALIZER__CTOR_OFFSET))(this, A73E239376206370);
		}

		::System::Object* Read(::System::Object* E195662459BB85EA, ::ProtoBuf::ProtoReader* FF234AD3F764F6AB)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Object*, ::ProtoBuf::ProtoReader*))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_CHARSERIALIZER_READ_OFFSET))(this, E195662459BB85EA, FF234AD3F764F6AB);
		}

		::System::Void Write(::System::Object* E195662459BB85EA, ::ProtoBuf::ProtoWriter* BBF0633549F8E249)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::ProtoBuf::ProtoWriter*))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_CHARSERIALIZER_WRITE_OFFSET))(this, E195662459BB85EA, BBF0633549F8E249);
		}

		::System::Void __iFixBaseProxy_Write(::System::Object* BB578268137759BE, ::ProtoBuf::ProtoWriter* E69A57FE9294A46A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::ProtoBuf::ProtoWriter*))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_CHARSERIALIZER___IFIXBASEPROXY_WRITE_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Object* __iFixBaseProxy_Read(::System::Object* BB578268137759BE, ::ProtoBuf::ProtoReader* E69A57FE9294A46A)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Object*, ::ProtoBuf::ProtoReader*))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_CHARSERIALIZER___IFIXBASEPROXY_READ_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Type* get_ExpectedType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_CHARSERIALIZER_GET_EXPECTEDTYPE_OFFSET))(this);
		}
	};
}
