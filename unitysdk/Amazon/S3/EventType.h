#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/ConstantClass.h"

namespace System { class String; }

#define AMAZON_S3_EVENTTYPE_EQUALS_1_OFFSET UNITYSDK_OFFSET(0xD726CA0)
#define AMAZON_S3_EVENTTYPE_EQUALS_OFFSET UNITYSDK_OFFSET(0xD726B90)
#define AMAZON_S3_EVENTTYPE_FINDVALUE_OFFSET UNITYSDK_OFFSET(0xD726DD0)
#define AMAZON_S3_EVENTTYPE_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0xD726D30)
#define AMAZON_S3_EVENTTYPE__CCTOR_OFFSET UNITYSDK_OFFSET(0xD726E90)
#define AMAZON_S3_EVENTTYPE__CTOR_OFFSET UNITYSDK_OFFSET(0xD726E30)

namespace Amazon::S3
{
	inline static constexpr unsigned int EventType_TypeDefinitionIndex = 53424;

	class EventType : public ::Amazon::Runtime::ConstantClass
	{
	public:
		static ::Amazon::S3::EventType** StaticGet_S3ObjectTaggingDelete()
		{
			return (::Amazon::S3::EventType**)Il2CppClass::FromTypeDefinitionIndex(EventType_TypeDefinitionIndex)->GetStaticField(0x3A40, 2);
		}
		static ::Amazon::S3::EventType** StaticGet_ReplicationOperationReplicatedAfterThreshold()
		{
			return (::Amazon::S3::EventType**)Il2CppClass::FromTypeDefinitionIndex(EventType_TypeDefinitionIndex)->GetStaticField(0x3A48, 2);
		}
		static ::Amazon::S3::EventType** StaticGet_S3ObjectRestoreDelete()
		{
			return (::Amazon::S3::EventType**)Il2CppClass::FromTypeDefinitionIndex(EventType_TypeDefinitionIndex)->GetStaticField(0x3A50, 2);
		}
		static ::Amazon::S3::EventType** StaticGet_ObjectCreatedAll()
		{
			return (::Amazon::S3::EventType**)Il2CppClass::FromTypeDefinitionIndex(EventType_TypeDefinitionIndex)->GetStaticField(0x3A58, 2);
		}
		static ::Amazon::S3::EventType** StaticGet_ReplicationAll()
		{
			return (::Amazon::S3::EventType**)Il2CppClass::FromTypeDefinitionIndex(EventType_TypeDefinitionIndex)->GetStaticField(0x3A60, 2);
		}
		static ::Amazon::S3::EventType** StaticGet_ObjectCreatedPut()
		{
			return (::Amazon::S3::EventType**)Il2CppClass::FromTypeDefinitionIndex(EventType_TypeDefinitionIndex)->GetStaticField(0x3A68, 2);
		}
		static ::Amazon::S3::EventType** StaticGet_S3LifecycleTransition()
		{
			return (::Amazon::S3::EventType**)Il2CppClass::FromTypeDefinitionIndex(EventType_TypeDefinitionIndex)->GetStaticField(0x3A70, 2);
		}
		static ::Amazon::S3::EventType** StaticGet_S3LifecycleExpirationDeleteMarkerCreated()
		{
			return (::Amazon::S3::EventType**)Il2CppClass::FromTypeDefinitionIndex(EventType_TypeDefinitionIndex)->GetStaticField(0x3A78, 2);
		}
		static ::Amazon::S3::EventType** StaticGet_ObjectRestoreCompleted()
		{
			return (::Amazon::S3::EventType**)Il2CppClass::FromTypeDefinitionIndex(EventType_TypeDefinitionIndex)->GetStaticField(0x3A80, 2);
		}
		static ::Amazon::S3::EventType** StaticGet_ReplicationOperationFailedReplication()
		{
			return (::Amazon::S3::EventType**)Il2CppClass::FromTypeDefinitionIndex(EventType_TypeDefinitionIndex)->GetStaticField(0x3A88, 2);
		}
		static ::Amazon::S3::EventType** StaticGet_ObjectCreatedCompleteMultipartUpload()
		{
			return (::Amazon::S3::EventType**)Il2CppClass::FromTypeDefinitionIndex(EventType_TypeDefinitionIndex)->GetStaticField(0x3A90, 2);
		}
		static ::Amazon::S3::EventType** StaticGet_S3LifecycleExpirationAll()
		{
			return (::Amazon::S3::EventType**)Il2CppClass::FromTypeDefinitionIndex(EventType_TypeDefinitionIndex)->GetStaticField(0x3A98, 2);
		}
		static ::Amazon::S3::EventType** StaticGet_ObjectRemovedDeleteMarkerCreated()
		{
			return (::Amazon::S3::EventType**)Il2CppClass::FromTypeDefinitionIndex(EventType_TypeDefinitionIndex)->GetStaticField(0x3AA0, 2);
		}
		static ::Amazon::S3::EventType** StaticGet_ReplicationOperationNotTracked()
		{
			return (::Amazon::S3::EventType**)Il2CppClass::FromTypeDefinitionIndex(EventType_TypeDefinitionIndex)->GetStaticField(0x3AA8, 2);
		}
		static ::Amazon::S3::EventType** StaticGet_ObjectCreatedPost()
		{
			return (::Amazon::S3::EventType**)Il2CppClass::FromTypeDefinitionIndex(EventType_TypeDefinitionIndex)->GetStaticField(0x3AB0, 2);
		}
		static ::Amazon::S3::EventType** StaticGet_ObjectRemovedAll()
		{
			return (::Amazon::S3::EventType**)Il2CppClass::FromTypeDefinitionIndex(EventType_TypeDefinitionIndex)->GetStaticField(0x3AB8, 2);
		}
		static ::Amazon::S3::EventType** StaticGet_S3ObjectAclPut()
		{
			return (::Amazon::S3::EventType**)Il2CppClass::FromTypeDefinitionIndex(EventType_TypeDefinitionIndex)->GetStaticField(0x3AC0, 2);
		}
		static ::Amazon::S3::EventType** StaticGet_ObjectRestoreAll()
		{
			return (::Amazon::S3::EventType**)Il2CppClass::FromTypeDefinitionIndex(EventType_TypeDefinitionIndex)->GetStaticField(0x3AC8, 2);
		}
		static ::Amazon::S3::EventType** StaticGet_ReducedRedundancyLostObject()
		{
			return (::Amazon::S3::EventType**)Il2CppClass::FromTypeDefinitionIndex(EventType_TypeDefinitionIndex)->GetStaticField(0x3AD0, 2);
		}
		static ::Amazon::S3::EventType** StaticGet_ObjectRestorePost()
		{
			return (::Amazon::S3::EventType**)Il2CppClass::FromTypeDefinitionIndex(EventType_TypeDefinitionIndex)->GetStaticField(0x3AD8, 2);
		}
		static ::Amazon::S3::EventType** StaticGet_S3LifecycleExpirationDelete()
		{
			return (::Amazon::S3::EventType**)Il2CppClass::FromTypeDefinitionIndex(EventType_TypeDefinitionIndex)->GetStaticField(0x3AE0, 2);
		}
		static ::Amazon::S3::EventType** StaticGet_S3ObjectTaggingPut()
		{
			return (::Amazon::S3::EventType**)Il2CppClass::FromTypeDefinitionIndex(EventType_TypeDefinitionIndex)->GetStaticField(0x3AE8, 2);
		}
		static ::Amazon::S3::EventType** StaticGet_ObjectRemovedDelete()
		{
			return (::Amazon::S3::EventType**)Il2CppClass::FromTypeDefinitionIndex(EventType_TypeDefinitionIndex)->GetStaticField(0x3AF0, 2);
		}
		static ::Amazon::S3::EventType** StaticGet_ObjectCreatedCopy()
		{
			return (::Amazon::S3::EventType**)Il2CppClass::FromTypeDefinitionIndex(EventType_TypeDefinitionIndex)->GetStaticField(0x3AF8, 2);
		}
		static ::Amazon::S3::EventType** StaticGet_S3ObjectTaggingAll()
		{
			return (::Amazon::S3::EventType**)Il2CppClass::FromTypeDefinitionIndex(EventType_TypeDefinitionIndex)->GetStaticField(0x3B00, 2);
		}
		static ::Amazon::S3::EventType** StaticGet_ReplicationOperationMissedThreshold()
		{
			return (::Amazon::S3::EventType**)Il2CppClass::FromTypeDefinitionIndex(EventType_TypeDefinitionIndex)->GetStaticField(0x3B08, 2);
		}
		static ::Amazon::S3::EventType** StaticGet_S3IntelligentTiering()
		{
			return (::Amazon::S3::EventType**)Il2CppClass::FromTypeDefinitionIndex(EventType_TypeDefinitionIndex)->GetStaticField(0x3B10, 2);
		}

		::System::Void _ctor(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_EVENTTYPE__CTOR_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_EVENTTYPE__CCTOR_OFFSET))();
		}

		::System::Boolean Equals(::System::String* E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_EVENTTYPE_EQUALS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals_1(::Amazon::Runtime::ConstantClass* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::Amazon::Runtime::ConstantClass*))((::PBYTE)hIl2Cpp + AMAZON_S3_EVENTTYPE_EQUALS_1_OFFSET))(this, E6305A864FEE47A4);
		}

		static ::Amazon::S3::EventType* op_Implicit(::System::String* E195662459BB85EA)
		{
			return ((::Amazon::S3::EventType*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_EVENTTYPE_OP_IMPLICIT_OFFSET))(E195662459BB85EA);
		}

		static ::Amazon::S3::EventType* FindValue(::System::String* E195662459BB85EA)
		{
			return ((::Amazon::S3::EventType*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_EVENTTYPE_FINDVALUE_OFFSET))(E195662459BB85EA);
		}
	};
}
