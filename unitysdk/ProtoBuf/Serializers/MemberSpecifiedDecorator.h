#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ProtoBuf/Serializers/ProtoDecoratorBase.h"

namespace ProtoBuf { class ProtoReader; }
namespace ProtoBuf { class ProtoWriter; }
namespace ProtoBuf::Serializers { class IProtoSerializer; }
namespace System { class Object; }
namespace System { class Type; }
namespace System::Reflection { class MethodInfo; }

#define PROTOBUF_SERIALIZERS_MEMBERSPECIFIEDDECORATOR_GET_EXPECTEDTYPE_OFFSET UNITYSDK_OFFSET(0x74C8D10)
#define PROTOBUF_SERIALIZERS_MEMBERSPECIFIEDDECORATOR_GET_REQUIRESOLDVALUE_OFFSET UNITYSDK_OFFSET(0x74C8D90)
#define PROTOBUF_SERIALIZERS_MEMBERSPECIFIEDDECORATOR_GET_RETURNSVALUE_OFFSET UNITYSDK_OFFSET(0x74C8E10)
#define PROTOBUF_SERIALIZERS_MEMBERSPECIFIEDDECORATOR_READ_OFFSET UNITYSDK_OFFSET(0x74C8B10)
#define PROTOBUF_SERIALIZERS_MEMBERSPECIFIEDDECORATOR_WRITE_OFFSET UNITYSDK_OFFSET(0x74C8E90)
#define PROTOBUF_SERIALIZERS_MEMBERSPECIFIEDDECORATOR__CTOR_OFFSET UNITYSDK_OFFSET(0x74C90B0)

namespace ProtoBuf::Serializers
{
	inline static constexpr unsigned int MemberSpecifiedDecorator_TypeDefinitionIndex = 37764;

	class MemberSpecifiedDecorator : public ::ProtoBuf::Serializers::ProtoDecoratorBase
	{
	public:
		::System::Reflection::MethodInfo* setSpecified; // 0x18
		::System::Reflection::MethodInfo* getSpecified; // 0x20

		::System::Void _ctor(::System::Reflection::MethodInfo* F02CE103EB198804, ::System::Reflection::MethodInfo* A5B1B616DC3EB7B8, ::ProtoBuf::Serializers::IProtoSerializer* BC4C8EFB3586883F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Reflection::MethodInfo*, ::System::Reflection::MethodInfo*, ::ProtoBuf::Serializers::IProtoSerializer*))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_MEMBERSPECIFIEDDECORATOR__CTOR_OFFSET))(this, F02CE103EB198804, A5B1B616DC3EB7B8, BC4C8EFB3586883F);
		}

		::System::Object* Read(::System::Object* E195662459BB85EA, ::ProtoBuf::ProtoReader* FF234AD3F764F6AB)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Object*, ::ProtoBuf::ProtoReader*))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_MEMBERSPECIFIEDDECORATOR_READ_OFFSET))(this, E195662459BB85EA, FF234AD3F764F6AB);
		}

		::System::Type* get_ExpectedType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_MEMBERSPECIFIEDDECORATOR_GET_EXPECTEDTYPE_OFFSET))(this);
		}

		::System::Boolean get_RequiresOldValue()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_MEMBERSPECIFIEDDECORATOR_GET_REQUIRESOLDVALUE_OFFSET))(this);
		}

		::System::Boolean get_ReturnsValue()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_MEMBERSPECIFIEDDECORATOR_GET_RETURNSVALUE_OFFSET))(this);
		}

		::System::Void Write(::System::Object* E195662459BB85EA, ::ProtoBuf::ProtoWriter* BBF0633549F8E249)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::ProtoBuf::ProtoWriter*))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_MEMBERSPECIFIEDDECORATOR_WRITE_OFFSET))(this, E195662459BB85EA, BBF0633549F8E249);
		}
	};
}
