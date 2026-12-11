#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ProtoBuf/Serializers/ProtoDecoratorBase.h"

namespace ProtoBuf { class ProtoReader; }
namespace ProtoBuf { class ProtoWriter; }
namespace ProtoBuf::Serializers { class IProtoSerializer; }
namespace System { class Object; }
namespace System { class Type; }
namespace System::Reflection { class FieldInfo; }

#define PROTOBUF_SERIALIZERS_FIELDDECORATOR_GET_EXPECTEDTYPE_OFFSET UNITYSDK_OFFSET(0x67EE050)
#define PROTOBUF_SERIALIZERS_FIELDDECORATOR_GET_REQUIRESOLDVALUE_OFFSET UNITYSDK_OFFSET(0x67EE060)
#define PROTOBUF_SERIALIZERS_FIELDDECORATOR_GET_RETURNSVALUE_OFFSET UNITYSDK_OFFSET(0x67EE040)
#define PROTOBUF_SERIALIZERS_FIELDDECORATOR_READ_OFFSET UNITYSDK_OFFSET(0x67EE1E0)
#define PROTOBUF_SERIALIZERS_FIELDDECORATOR_WRITE_OFFSET UNITYSDK_OFFSET(0x67EE070)
#define PROTOBUF_SERIALIZERS_FIELDDECORATOR__CTOR_OFFSET UNITYSDK_OFFSET(0x67EE3D0)

namespace ProtoBuf::Serializers
{
	inline static constexpr unsigned int FieldDecorator_TypeDefinitionIndex = 26620;

	class FieldDecorator : public ::ProtoBuf::Serializers::ProtoDecoratorBase
	{
	public:
		::System::Reflection::FieldInfo* field; // 0x18
		::System::Type* forType; // 0x20

		::System::Void _ctor(::System::Type* E9DF961E34798E4D, ::System::Reflection::FieldInfo* AFE21B5EA2CE9E97, ::ProtoBuf::Serializers::IProtoSerializer* BC4C8EFB3586883F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*, ::System::Reflection::FieldInfo*, ::ProtoBuf::Serializers::IProtoSerializer*))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_FIELDDECORATOR__CTOR_OFFSET))(this, E9DF961E34798E4D, AFE21B5EA2CE9E97, BC4C8EFB3586883F);
		}

		::System::Boolean get_ReturnsValue()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_FIELDDECORATOR_GET_RETURNSVALUE_OFFSET))(this);
		}

		::System::Type* get_ExpectedType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_FIELDDECORATOR_GET_EXPECTEDTYPE_OFFSET))(this);
		}

		::System::Boolean get_RequiresOldValue()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_FIELDDECORATOR_GET_REQUIRESOLDVALUE_OFFSET))(this);
		}

		::System::Void Write(::System::Object* E195662459BB85EA, ::ProtoBuf::ProtoWriter* BBF0633549F8E249)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::ProtoBuf::ProtoWriter*))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_FIELDDECORATOR_WRITE_OFFSET))(this, E195662459BB85EA, BBF0633549F8E249);
		}

		::System::Object* Read(::System::Object* E195662459BB85EA, ::ProtoBuf::ProtoReader* FF234AD3F764F6AB)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Object*, ::ProtoBuf::ProtoReader*))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_FIELDDECORATOR_READ_OFFSET))(this, E195662459BB85EA, FF234AD3F764F6AB);
		}
	};
}
