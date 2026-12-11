#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ProtoBuf/Serializers/ProtoDecoratorBase.h"

namespace ProtoBuf { class ProtoReader; }
namespace ProtoBuf { class ProtoWriter; }
namespace ProtoBuf::Meta { class TypeModel; }
namespace ProtoBuf::Serializers { class IProtoSerializer; }
namespace System { class Object; }
namespace System { class Type; }

#define PROTOBUF_SERIALIZERS_URIDECORATOR_GET_EXPECTEDTYPE_OFFSET UNITYSDK_OFFSET(0x81EDC70)
#define PROTOBUF_SERIALIZERS_URIDECORATOR_GET_REQUIRESOLDVALUE_OFFSET UNITYSDK_OFFSET(0x81EDC60)
#define PROTOBUF_SERIALIZERS_URIDECORATOR_GET_RETURNSVALUE_OFFSET UNITYSDK_OFFSET(0x81EDAC0)
#define PROTOBUF_SERIALIZERS_URIDECORATOR_READ_OFFSET UNITYSDK_OFFSET(0x81EDAD0)
#define PROTOBUF_SERIALIZERS_URIDECORATOR_WRITE_OFFSET UNITYSDK_OFFSET(0x81EDCA0)
#define PROTOBUF_SERIALIZERS_URIDECORATOR__CCTOR_OFFSET UNITYSDK_OFFSET(0x81EDAA0)
#define PROTOBUF_SERIALIZERS_URIDECORATOR__CTOR_OFFSET UNITYSDK_OFFSET(0x81EDEC0)

namespace ProtoBuf::Serializers
{
	inline static constexpr unsigned int UriDecorator_TypeDefinitionIndex = 28235;

	class UriDecorator : public ::ProtoBuf::Serializers::ProtoDecoratorBase
	{
	public:
		static ::System::Type** StaticGet_expectedType()
		{
			return (::System::Type**)Il2CppClass::FromTypeDefinitionIndex(UriDecorator_TypeDefinitionIndex)->GetStaticField(0x21008, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_URIDECORATOR__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::ProtoBuf::Meta::TypeModel* A73E239376206370, ::ProtoBuf::Serializers::IProtoSerializer* BC4C8EFB3586883F)
		{
			return ((::System::Void(*)(::PVOID, ::ProtoBuf::Meta::TypeModel*, ::ProtoBuf::Serializers::IProtoSerializer*))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_URIDECORATOR__CTOR_OFFSET))(this, A73E239376206370, BC4C8EFB3586883F);
		}

		::System::Boolean get_ReturnsValue()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_URIDECORATOR_GET_RETURNSVALUE_OFFSET))(this);
		}

		::System::Object* Read(::System::Object* E195662459BB85EA, ::ProtoBuf::ProtoReader* FF234AD3F764F6AB)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Object*, ::ProtoBuf::ProtoReader*))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_URIDECORATOR_READ_OFFSET))(this, E195662459BB85EA, FF234AD3F764F6AB);
		}

		::System::Boolean get_RequiresOldValue()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_URIDECORATOR_GET_REQUIRESOLDVALUE_OFFSET))(this);
		}

		::System::Type* get_ExpectedType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_URIDECORATOR_GET_EXPECTEDTYPE_OFFSET))(this);
		}

		::System::Void Write(::System::Object* E195662459BB85EA, ::ProtoBuf::ProtoWriter* BBF0633549F8E249)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::ProtoBuf::ProtoWriter*))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_URIDECORATOR_WRITE_OFFSET))(this, E195662459BB85EA, BBF0633549F8E249);
		}
	};
}
