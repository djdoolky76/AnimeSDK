#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ProtoBuf/Meta/TypeModel_CallbackType.h"
#include "unitysdk/ProtoBuf/Serializers/ProtoDecoratorBase.h"
#include "unitysdk/ProtoBuf/WireType.h"

namespace ProtoBuf { class ProtoReader; }
namespace ProtoBuf { class ProtoWriter; }
namespace ProtoBuf { class SerializationContext; }
namespace ProtoBuf::Serializers { class IProtoSerializer; }
namespace System { class Object; }
namespace System { class Type; }

#define PROTOBUF_SERIALIZERS_TAGDECORATOR_CALLBACK_OFFSET UNITYSDK_OFFSET(0x7E834E0)
#define PROTOBUF_SERIALIZERS_TAGDECORATOR_CANCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E83640)
#define PROTOBUF_SERIALIZERS_TAGDECORATOR_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E83230)
#define PROTOBUF_SERIALIZERS_TAGDECORATOR_GET_EXPECTEDTYPE_OFFSET UNITYSDK_OFFSET(0x7E83130)
#define PROTOBUF_SERIALIZERS_TAGDECORATOR_GET_NEEDSHINT_OFFSET UNITYSDK_OFFSET(0x7E82F00)
#define PROTOBUF_SERIALIZERS_TAGDECORATOR_GET_REQUIRESOLDVALUE_OFFSET UNITYSDK_OFFSET(0x7E82F10)
#define PROTOBUF_SERIALIZERS_TAGDECORATOR_GET_RETURNSVALUE_OFFSET UNITYSDK_OFFSET(0x7E831B0)
#define PROTOBUF_SERIALIZERS_TAGDECORATOR_HASCALLBACKS_OFFSET UNITYSDK_OFFSET(0x7E833A0)
#define PROTOBUF_SERIALIZERS_TAGDECORATOR_READ_OFFSET UNITYSDK_OFFSET(0x7E82F90)
#define PROTOBUF_SERIALIZERS_TAGDECORATOR_WRITE_OFFSET UNITYSDK_OFFSET(0x7E82D90)
#define PROTOBUF_SERIALIZERS_TAGDECORATOR__CTOR_OFFSET UNITYSDK_OFFSET(0x7E83110)

namespace ProtoBuf::Serializers
{
	inline static constexpr unsigned int TagDecorator_TypeDefinitionIndex = 27508;

	class TagDecorator : public ::ProtoBuf::Serializers::ProtoDecoratorBase
	{
	public:
		::ProtoBuf::WireType wireType; // 0x18
		::System::Boolean strict; // 0x1C
		::System::Byte _padding0[0x3];
		::System::Int32 fieldNumber; // 0x20

		::System::Void _ctor(::System::Int32 F60D58D966CF3DC5, ::ProtoBuf::WireType F9C023A500CC4808, ::System::Boolean E796E9111250ADF6, ::ProtoBuf::Serializers::IProtoSerializer* BC4C8EFB3586883F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::ProtoBuf::WireType, ::System::Boolean, ::ProtoBuf::Serializers::IProtoSerializer*))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_TAGDECORATOR__CTOR_OFFSET))(this, F60D58D966CF3DC5, F9C023A500CC4808, E796E9111250ADF6, BC4C8EFB3586883F);
		}

		::System::Void Write(::System::Object* E195662459BB85EA, ::ProtoBuf::ProtoWriter* BBF0633549F8E249)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::ProtoBuf::ProtoWriter*))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_TAGDECORATOR_WRITE_OFFSET))(this, E195662459BB85EA, BBF0633549F8E249);
		}

		::System::Boolean get_NeedsHint()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_TAGDECORATOR_GET_NEEDSHINT_OFFSET))(this);
		}

		::System::Boolean get_RequiresOldValue()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_TAGDECORATOR_GET_REQUIRESOLDVALUE_OFFSET))(this);
		}

		::System::Object* Read(::System::Object* E195662459BB85EA, ::ProtoBuf::ProtoReader* FF234AD3F764F6AB)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Object*, ::ProtoBuf::ProtoReader*))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_TAGDECORATOR_READ_OFFSET))(this, E195662459BB85EA, FF234AD3F764F6AB);
		}

		::System::Type* get_ExpectedType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_TAGDECORATOR_GET_EXPECTEDTYPE_OFFSET))(this);
		}

		::System::Boolean get_ReturnsValue()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_TAGDECORATOR_GET_RETURNSVALUE_OFFSET))(this);
		}

		::System::Object* CreateInstance(::ProtoBuf::ProtoReader* FF234AD3F764F6AB)
		{
			return ((::System::Object*(*)(::PVOID, ::ProtoBuf::ProtoReader*))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_TAGDECORATOR_CREATEINSTANCE_OFFSET))(this, FF234AD3F764F6AB);
		}

		::System::Boolean HasCallbacks(::ProtoBuf::Meta::TypeModel_CallbackType A09DD6D4D357303E)
		{
			return ((::System::Boolean(*)(::PVOID, ::ProtoBuf::Meta::TypeModel_CallbackType))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_TAGDECORATOR_HASCALLBACKS_OFFSET))(this, A09DD6D4D357303E);
		}

		::System::Void Callback(::System::Object* E195662459BB85EA, ::ProtoBuf::Meta::TypeModel_CallbackType A09DD6D4D357303E, ::ProtoBuf::SerializationContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::ProtoBuf::Meta::TypeModel_CallbackType, ::ProtoBuf::SerializationContext*))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_TAGDECORATOR_CALLBACK_OFFSET))(this, E195662459BB85EA, A09DD6D4D357303E, EFF8DE3240CAF48C);
		}

		::System::Boolean CanCreateInstance()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_TAGDECORATOR_CANCREATEINSTANCE_OFFSET))(this);
		}
	};
}
