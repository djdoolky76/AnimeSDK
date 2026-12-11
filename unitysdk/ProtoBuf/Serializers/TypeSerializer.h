#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ProtoBuf/Meta/TypeModel_CallbackType.h"
#include "unitysdk/System/Object.h"

namespace ProtoBuf { class ProtoReader; }
namespace ProtoBuf { class ProtoWriter; }
namespace ProtoBuf { class SerializationContext; }
namespace ProtoBuf::Meta { class CallbackSet; }
namespace ProtoBuf::Meta { class TypeModel; }
namespace ProtoBuf::Serializers { class IProtoSerializer; }
namespace System { class Type; }
namespace System::Reflection { class MethodInfo; }

#define PROTOBUF_SERIALIZERS_TYPESERIALIZER_CALLBACK_OFFSET UNITYSDK_OFFSET(0x82A3910)
#define PROTOBUF_SERIALIZERS_TYPESERIALIZER_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x82A3AB0)
#define PROTOBUF_SERIALIZERS_TYPESERIALIZER_GETMORESPECIFICSERIALIZER_OFFSET UNITYSDK_OFFSET(0x82A3F60)
#define PROTOBUF_SERIALIZERS_TYPESERIALIZER_GET_CANHAVEINHERITANCE_OFFSET UNITYSDK_OFFSET(0x82A32A0)
#define PROTOBUF_SERIALIZERS_TYPESERIALIZER_GET_EXPECTEDTYPE_OFFSET UNITYSDK_OFFSET(0x82A3340)
#define PROTOBUF_SERIALIZERS_TYPESERIALIZER_HASCALLBACKS_OFFSET UNITYSDK_OFFSET(0x82A4B70)
#define PROTOBUF_SERIALIZERS_TYPESERIALIZER_INVOKECALLBACK_OFFSET UNITYSDK_OFFSET(0x82A3CE0)
#define PROTOBUF_SERIALIZERS_TYPESERIALIZER_PROTOBUF_SERIALIZERS_IPROTOSERIALIZER_GET_REQUIRESOLDVALUE_OFFSET UNITYSDK_OFFSET(0x82A47D0)
#define PROTOBUF_SERIALIZERS_TYPESERIALIZER_PROTOBUF_SERIALIZERS_IPROTOSERIALIZER_GET_RETURNSVALUE_OFFSET UNITYSDK_OFFSET(0x82A4E10)
#define PROTOBUF_SERIALIZERS_TYPESERIALIZER_PROTOBUF_SERIALIZERS_IPROTOTYPESERIALIZER_CANCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x82A4F60)
#define PROTOBUF_SERIALIZERS_TYPESERIALIZER_PROTOBUF_SERIALIZERS_IPROTOTYPESERIALIZER_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x82A4EB0)
#define PROTOBUF_SERIALIZERS_TYPESERIALIZER_READ_OFFSET UNITYSDK_OFFSET(0x82A3350)
#define PROTOBUF_SERIALIZERS_TYPESERIALIZER_WRITE_OFFSET UNITYSDK_OFFSET(0x82A4870)
#define PROTOBUF_SERIALIZERS_TYPESERIALIZER__CCTOR_OFFSET UNITYSDK_OFFSET(0x82A4260)
#define PROTOBUF_SERIALIZERS_TYPESERIALIZER__CTOR_OFFSET UNITYSDK_OFFSET(0x82A4280)

namespace ProtoBuf::Serializers
{
	inline static constexpr unsigned int TypeSerializer_TypeDefinitionIndex = 28622;

	class TypeSerializer : public ::System::Object
	{
	public:
		static ::System::Type** StaticGet_iextensible()
		{
			return (::System::Type**)Il2CppClass::FromTypeDefinitionIndex(TypeSerializer_TypeDefinitionIndex)->GetStaticField(0x211C8, 2);
		}
		::ProtoBuf::Meta::CallbackSet* callbacks; // 0x10
		::Il2CppArray<::System::Reflection::MethodInfo*>* baseCtorCallbacks; // 0x18
		::Il2CppArray<::ProtoBuf::Serializers::IProtoSerializer*>* serializers; // 0x20
		::System::Type* constructType; // 0x28
		::System::Reflection::MethodInfo* factory; // 0x30
		::System::Type* forType; // 0x38
		::Il2CppArray<::System::Int32>* fieldNumbers; // 0x40
		::System::Boolean isExtensible; // 0x48
		::System::Boolean useConstructor; // 0x49
		::System::Boolean isRootType; // 0x4A
		::System::Boolean hasConstructor; // 0x4B

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_TYPESERIALIZER__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::ProtoBuf::Meta::TypeModel* A73E239376206370, ::System::Type* E9DF961E34798E4D, ::Il2CppArray<::System::Int32>* B40A422B6B19834D, ::Il2CppArray<::ProtoBuf::Serializers::IProtoSerializer*>* FC3B32C79C9517F1, ::Il2CppArray<::System::Reflection::MethodInfo*>* FA93F4A99F6CB193, ::System::Boolean E8C3089F170A7095, ::System::Boolean F7067F1BB5406B4C, ::ProtoBuf::Meta::CallbackSet* B29A3AC8C897E690, ::System::Type* E637062B89A5CF0A, ::System::Reflection::MethodInfo* B10EB17492707616)
		{
			return ((::System::Void(*)(::PVOID, ::ProtoBuf::Meta::TypeModel*, ::System::Type*, ::Il2CppArray<::System::Int32>*, ::Il2CppArray<::ProtoBuf::Serializers::IProtoSerializer*>*, ::Il2CppArray<::System::Reflection::MethodInfo*>*, ::System::Boolean, ::System::Boolean, ::ProtoBuf::Meta::CallbackSet*, ::System::Type*, ::System::Reflection::MethodInfo*))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_TYPESERIALIZER__CTOR_OFFSET))(this, A73E239376206370, E9DF961E34798E4D, B40A422B6B19834D, FC3B32C79C9517F1, FA93F4A99F6CB193, E8C3089F170A7095, F7067F1BB5406B4C, B29A3AC8C897E690, E637062B89A5CF0A, B10EB17492707616);
		}

		::System::Boolean get_CanHaveInheritance()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_TYPESERIALIZER_GET_CANHAVEINHERITANCE_OFFSET))(this);
		}

		::System::Type* get_ExpectedType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_TYPESERIALIZER_GET_EXPECTEDTYPE_OFFSET))(this);
		}

		::System::Object* Read(::System::Object* E195662459BB85EA, ::ProtoBuf::ProtoReader* FF234AD3F764F6AB)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Object*, ::ProtoBuf::ProtoReader*))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_TYPESERIALIZER_READ_OFFSET))(this, E195662459BB85EA, FF234AD3F764F6AB);
		}

		::System::Void Callback(::System::Object* E195662459BB85EA, ::ProtoBuf::Meta::TypeModel_CallbackType A09DD6D4D357303E, ::ProtoBuf::SerializationContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::ProtoBuf::Meta::TypeModel_CallbackType, ::ProtoBuf::SerializationContext*))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_TYPESERIALIZER_CALLBACK_OFFSET))(this, E195662459BB85EA, A09DD6D4D357303E, EFF8DE3240CAF48C);
		}

		::System::Boolean ProtoBuf_Serializers_IProtoSerializer_get_RequiresOldValue()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_TYPESERIALIZER_PROTOBUF_SERIALIZERS_IPROTOSERIALIZER_GET_REQUIRESOLDVALUE_OFFSET))(this);
		}

		::System::Void Write(::System::Object* E195662459BB85EA, ::ProtoBuf::ProtoWriter* BBF0633549F8E249)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::ProtoBuf::ProtoWriter*))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_TYPESERIALIZER_WRITE_OFFSET))(this, E195662459BB85EA, BBF0633549F8E249);
		}

		::System::Object* InvokeCallback(::System::Reflection::MethodInfo* E9D95F37F8454EEA, ::System::Object* E6305A864FEE47A4, ::ProtoBuf::SerializationContext* EFF8DE3240CAF48C)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Reflection::MethodInfo*, ::System::Object*, ::ProtoBuf::SerializationContext*))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_TYPESERIALIZER_INVOKECALLBACK_OFFSET))(this, E9D95F37F8454EEA, E6305A864FEE47A4, EFF8DE3240CAF48C);
		}

		::System::Boolean HasCallbacks(::ProtoBuf::Meta::TypeModel_CallbackType A09DD6D4D357303E)
		{
			return ((::System::Boolean(*)(::PVOID, ::ProtoBuf::Meta::TypeModel_CallbackType))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_TYPESERIALIZER_HASCALLBACKS_OFFSET))(this, A09DD6D4D357303E);
		}

		::System::Boolean ProtoBuf_Serializers_IProtoSerializer_get_ReturnsValue()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_TYPESERIALIZER_PROTOBUF_SERIALIZERS_IPROTOSERIALIZER_GET_RETURNSVALUE_OFFSET))(this);
		}

		::ProtoBuf::Serializers::IProtoSerializer* GetMoreSpecificSerializer(::System::Object* E195662459BB85EA)
		{
			return ((::ProtoBuf::Serializers::IProtoSerializer*(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_TYPESERIALIZER_GETMORESPECIFICSERIALIZER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Object* ProtoBuf_Serializers_IProtoTypeSerializer_CreateInstance(::ProtoBuf::ProtoReader* FF234AD3F764F6AB)
		{
			return ((::System::Object*(*)(::PVOID, ::ProtoBuf::ProtoReader*))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_TYPESERIALIZER_PROTOBUF_SERIALIZERS_IPROTOTYPESERIALIZER_CREATEINSTANCE_OFFSET))(this, FF234AD3F764F6AB);
		}

		::System::Boolean ProtoBuf_Serializers_IProtoTypeSerializer_CanCreateInstance()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_TYPESERIALIZER_PROTOBUF_SERIALIZERS_IPROTOTYPESERIALIZER_CANCREATEINSTANCE_OFFSET))(this);
		}

		::System::Object* CreateInstance(::ProtoBuf::ProtoReader* FF234AD3F764F6AB, ::System::Boolean FA8942BB6157A755)
		{
			return ((::System::Object*(*)(::PVOID, ::ProtoBuf::ProtoReader*, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_TYPESERIALIZER_CREATEINSTANCE_OFFSET))(this, FF234AD3F764F6AB, FA8942BB6157A755);
		}
	};
}
