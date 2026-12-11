#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ProtoBuf/Serializers/ProtoDecoratorBase.h"

namespace ProtoBuf { class ProtoReader; }
namespace ProtoBuf { class ProtoWriter; }
namespace ProtoBuf::Meta { class TypeModel; }
namespace ProtoBuf::Serializers { class IProtoSerializer; }
namespace System { class Object; }
namespace System { class Type; }
namespace System::Reflection { class MemberInfo; }
namespace System::Reflection { class MethodInfo; }
namespace System::Reflection { class PropertyInfo; }

#define PROTOBUF_SERIALIZERS_PROPERTYDECORATOR_CANWRITE_OFFSET UNITYSDK_OFFSET(0x81987C0)
#define PROTOBUF_SERIALIZERS_PROPERTYDECORATOR_GETSHADOWSETTER_OFFSET UNITYSDK_OFFSET(0x8197E20)
#define PROTOBUF_SERIALIZERS_PROPERTYDECORATOR_GET_EXPECTEDTYPE_OFFSET UNITYSDK_OFFSET(0x8198060)
#define PROTOBUF_SERIALIZERS_PROPERTYDECORATOR_GET_REQUIRESOLDVALUE_OFFSET UNITYSDK_OFFSET(0x8198050)
#define PROTOBUF_SERIALIZERS_PROPERTYDECORATOR_GET_RETURNSVALUE_OFFSET UNITYSDK_OFFSET(0x8198070)
#define PROTOBUF_SERIALIZERS_PROPERTYDECORATOR_READ_OFFSET UNITYSDK_OFFSET(0x81984F0)
#define PROTOBUF_SERIALIZERS_PROPERTYDECORATOR_SANITYCHECK_OFFSET UNITYSDK_OFFSET(0x81980E0)
#define PROTOBUF_SERIALIZERS_PROPERTYDECORATOR_WRITE_OFFSET UNITYSDK_OFFSET(0x8198940)
#define PROTOBUF_SERIALIZERS_PROPERTYDECORATOR__CTOR_OFFSET UNITYSDK_OFFSET(0x8198080)

namespace ProtoBuf::Serializers
{
	inline static constexpr unsigned int PropertyDecorator_TypeDefinitionIndex = 28039;

	class PropertyDecorator : public ::ProtoBuf::Serializers::ProtoDecoratorBase
	{
	public:
		::System::Reflection::PropertyInfo* property; // 0x18
		::System::Reflection::MethodInfo* shadowSetter; // 0x20
		::System::Type* forType; // 0x28
		::System::Boolean readOptionsWriteValue; // 0x30

		::System::Void _ctor(::ProtoBuf::Meta::TypeModel* A73E239376206370, ::System::Type* E9DF961E34798E4D, ::System::Reflection::PropertyInfo* E4A14B299BA7D990, ::ProtoBuf::Serializers::IProtoSerializer* BC4C8EFB3586883F)
		{
			return ((::System::Void(*)(::PVOID, ::ProtoBuf::Meta::TypeModel*, ::System::Type*, ::System::Reflection::PropertyInfo*, ::ProtoBuf::Serializers::IProtoSerializer*))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_PROPERTYDECORATOR__CTOR_OFFSET))(this, A73E239376206370, E9DF961E34798E4D, E4A14B299BA7D990, BC4C8EFB3586883F);
		}

		static ::System::Reflection::MethodInfo* GetShadowSetter(::ProtoBuf::Meta::TypeModel* A73E239376206370, ::System::Reflection::PropertyInfo* E4A14B299BA7D990)
		{
			return ((::System::Reflection::MethodInfo*(*)(::ProtoBuf::Meta::TypeModel*, ::System::Reflection::PropertyInfo*))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_PROPERTYDECORATOR_GETSHADOWSETTER_OFFSET))(A73E239376206370, E4A14B299BA7D990);
		}

		::System::Boolean get_RequiresOldValue()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_PROPERTYDECORATOR_GET_REQUIRESOLDVALUE_OFFSET))(this);
		}

		::System::Type* get_ExpectedType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_PROPERTYDECORATOR_GET_EXPECTEDTYPE_OFFSET))(this);
		}

		::System::Boolean get_ReturnsValue()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_PROPERTYDECORATOR_GET_RETURNSVALUE_OFFSET))(this);
		}

		::System::Object* Read(::System::Object* E195662459BB85EA, ::ProtoBuf::ProtoReader* FF234AD3F764F6AB)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Object*, ::ProtoBuf::ProtoReader*))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_PROPERTYDECORATOR_READ_OFFSET))(this, E195662459BB85EA, FF234AD3F764F6AB);
		}

		static ::System::Void SanityCheck(::ProtoBuf::Meta::TypeModel* A73E239376206370, ::System::Reflection::PropertyInfo* E4A14B299BA7D990, ::ProtoBuf::Serializers::IProtoSerializer* BC4C8EFB3586883F, ::System::Boolean& E7F2D420737934AF, ::System::Boolean A0A3575D7F1B4909, ::System::Boolean B5FE829A155F345D)
		{
			return ((::System::Void(*)(::ProtoBuf::Meta::TypeModel*, ::System::Reflection::PropertyInfo*, ::ProtoBuf::Serializers::IProtoSerializer*, ::System::Boolean&, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_PROPERTYDECORATOR_SANITYCHECK_OFFSET))(A73E239376206370, E4A14B299BA7D990, BC4C8EFB3586883F, E7F2D420737934AF, A0A3575D7F1B4909, B5FE829A155F345D);
		}

		static ::System::Boolean CanWrite(::ProtoBuf::Meta::TypeModel* A73E239376206370, ::System::Reflection::MemberInfo* E5FB7B2459A7C620)
		{
			return ((::System::Boolean(*)(::ProtoBuf::Meta::TypeModel*, ::System::Reflection::MemberInfo*))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_PROPERTYDECORATOR_CANWRITE_OFFSET))(A73E239376206370, E5FB7B2459A7C620);
		}

		::System::Void Write(::System::Object* E195662459BB85EA, ::ProtoBuf::ProtoWriter* BBF0633549F8E249)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::ProtoBuf::ProtoWriter*))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_PROPERTYDECORATOR_WRITE_OFFSET))(this, E195662459BB85EA, BBF0633549F8E249);
		}
	};
}
