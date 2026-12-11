#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ProtoBuf/Serializers/ProtoDecoratorBase.h"

namespace ProtoBuf { class ProtoReader; }
namespace ProtoBuf { class ProtoWriter; }
namespace ProtoBuf::Meta { class TypeModel; }
namespace ProtoBuf::Serializers { class IProtoSerializer; }
namespace System { class Object; }
namespace System { class Type; }

#define PROTOBUF_SERIALIZERS_DEFAULTVALUEDECORATOR_GET_EXPECTEDTYPE_OFFSET UNITYSDK_OFFSET(0x7EA6720)
#define PROTOBUF_SERIALIZERS_DEFAULTVALUEDECORATOR_GET_REQUIRESOLDVALUE_OFFSET UNITYSDK_OFFSET(0x7EA66A0)
#define PROTOBUF_SERIALIZERS_DEFAULTVALUEDECORATOR_GET_RETURNSVALUE_OFFSET UNITYSDK_OFFSET(0x7EA6A50)
#define PROTOBUF_SERIALIZERS_DEFAULTVALUEDECORATOR_READ_OFFSET UNITYSDK_OFFSET(0x7EA67A0)
#define PROTOBUF_SERIALIZERS_DEFAULTVALUEDECORATOR_WRITE_OFFSET UNITYSDK_OFFSET(0x7EA68E0)
#define PROTOBUF_SERIALIZERS_DEFAULTVALUEDECORATOR__CTOR_OFFSET UNITYSDK_OFFSET(0x7EA6560)

namespace ProtoBuf::Serializers
{
	inline static constexpr unsigned int DefaultValueDecorator_TypeDefinitionIndex = 27595;

	class DefaultValueDecorator : public ::ProtoBuf::Serializers::ProtoDecoratorBase
	{
	public:
		::System::Object* defaultValue; // 0x18

		::System::Void _ctor(::ProtoBuf::Meta::TypeModel* A73E239376206370, ::System::Object* B4A7C8BA7EECA1DB, ::ProtoBuf::Serializers::IProtoSerializer* BC4C8EFB3586883F)
		{
			return ((::System::Void(*)(::PVOID, ::ProtoBuf::Meta::TypeModel*, ::System::Object*, ::ProtoBuf::Serializers::IProtoSerializer*))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_DEFAULTVALUEDECORATOR__CTOR_OFFSET))(this, A73E239376206370, B4A7C8BA7EECA1DB, BC4C8EFB3586883F);
		}

		::System::Boolean get_RequiresOldValue()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_DEFAULTVALUEDECORATOR_GET_REQUIRESOLDVALUE_OFFSET))(this);
		}

		::System::Type* get_ExpectedType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_DEFAULTVALUEDECORATOR_GET_EXPECTEDTYPE_OFFSET))(this);
		}

		::System::Object* Read(::System::Object* E195662459BB85EA, ::ProtoBuf::ProtoReader* FF234AD3F764F6AB)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Object*, ::ProtoBuf::ProtoReader*))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_DEFAULTVALUEDECORATOR_READ_OFFSET))(this, E195662459BB85EA, FF234AD3F764F6AB);
		}

		::System::Void Write(::System::Object* E195662459BB85EA, ::ProtoBuf::ProtoWriter* BBF0633549F8E249)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::ProtoBuf::ProtoWriter*))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_DEFAULTVALUEDECORATOR_WRITE_OFFSET))(this, E195662459BB85EA, BBF0633549F8E249);
		}

		::System::Boolean get_ReturnsValue()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_DEFAULTVALUEDECORATOR_GET_RETURNSVALUE_OFFSET))(this);
		}
	};
}
