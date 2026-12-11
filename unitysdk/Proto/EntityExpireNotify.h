#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/EntityExpireNotify_ReasonOneofCase.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class EntityExpireNotify_Types_ActivityExpireReason; }
namespace Proto { class SceneIndex; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_ENTITYEXPIRENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6E7EB80)
#define PROTO_ENTITYEXPIRENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6E7E660)
#define PROTO_ENTITYEXPIRENOTIFY_CLEARREASON_OFFSET UNITYSDK_OFFSET(0x6E7ED00)
#define PROTO_ENTITYEXPIRENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6E7E8D0)
#define PROTO_ENTITYEXPIRENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6E7D7A0)
#define PROTO_ENTITYEXPIRENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6E7EE70)
#define PROTO_ENTITYEXPIRENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6E7EB90)
#define PROTO_ENTITYEXPIRENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6E7ECF0)
#define PROTO_ENTITYEXPIRENOTIFY_GET_ACTIVITYEXPIREREASON_OFFSET UNITYSDK_OFFSET(0x6E7DCE0)
#define PROTO_ENTITYEXPIRENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6E7E7B0)
#define PROTO_ENTITYEXPIRENOTIFY_GET_ENTITYCONFIGIDLIST_OFFSET UNITYSDK_OFFSET(0x6E7ED10)
#define PROTO_ENTITYEXPIRENOTIFY_GET_ENTITYGUIDLIST_OFFSET UNITYSDK_OFFSET(0x6E7E100)
#define PROTO_ENTITYEXPIRENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6E7ECB0)
#define PROTO_ENTITYEXPIRENOTIFY_GET_REASONCASE_OFFSET UNITYSDK_OFFSET(0x6E7EE50)
#define PROTO_ENTITYEXPIRENOTIFY_GET_SCENEINDEX_OFFSET UNITYSDK_OFFSET(0x6E7D790)
#define PROTO_ENTITYEXPIRENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6E7E530)
#define PROTO_ENTITYEXPIRENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6E7DDB0)
#define PROTO_ENTITYEXPIRENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6E7D830)
#define PROTO_ENTITYEXPIRENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6E7DD60)
#define PROTO_ENTITYEXPIRENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6E7E230)
#define PROTO_ENTITYEXPIRENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6E7DB30)
#define PROTO_ENTITYEXPIRENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6E7EE10)
#define PROTO_ENTITYEXPIRENOTIFY_SET_ACTIVITYEXPIREREASON_OFFSET UNITYSDK_OFFSET(0x6E7DD40)
#define PROTO_ENTITYEXPIRENOTIFY_SET_SCENEINDEX_OFFSET UNITYSDK_OFFSET(0x6E7EE60)
#define PROTO_ENTITYEXPIRENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6E7DB00)
#define PROTO_ENTITYEXPIRENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6E7EB50)
#define PROTO_ENTITYEXPIRENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6E7ED20)
#define PROTO_ENTITYEXPIRENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6E7D8A0)
#define PROTO_ENTITYEXPIRENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6E7DA50)

namespace Proto
{
	inline static constexpr unsigned int EntityExpireNotify_TypeDefinitionIndex = 34910;

	class EntityExpireNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt64>** StaticGet__repeated_entityGuidList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt64>**)Il2CppClass::FromTypeDefinitionIndex(EntityExpireNotify_TypeDefinitionIndex)->GetStaticField(0x1B5C8, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(EntityExpireNotify_TypeDefinitionIndex)->GetStaticField(0x1B5D0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_entityConfigIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(EntityExpireNotify_TypeDefinitionIndex)->GetStaticField(0x1B5D8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* entityGuidList_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* entityConfigIdList_; // 0x28
		::Proto::SceneIndex* sceneIndex_; // 0x30
		::System::Object* reason_; // 0x38
		::Proto::EntityExpireNotify_ReasonOneofCase reasonCase_; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYEXPIRENOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::EntityExpireNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityExpireNotify*))((::PBYTE)hIl2Cpp + PROTO_ENTITYEXPIRENOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYEXPIRENOTIFY__CCTOR_OFFSET))();
		}

		::Proto::SceneIndex* get_SceneIndex()
		{
			return ((::Proto::SceneIndex*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYEXPIRENOTIFY_GET_SCENEINDEX_OFFSET))(this);
		}

		::Proto::EntityExpireNotify* Clone()
		{
			return ((::Proto::EntityExpireNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYEXPIRENOTIFY_CLONE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYEXPIRENOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ENTITYEXPIRENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_ActivityExpireReason(::Proto::EntityExpireNotify_Types_ActivityExpireReason* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityExpireNotify_Types_ActivityExpireReason*))((::PBYTE)hIl2Cpp + PROTO_ENTITYEXPIRENOTIFY_SET_ACTIVITYEXPIREREASON_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::EntityExpireNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::EntityExpireNotify*&))((::PBYTE)hIl2Cpp + PROTO_ENTITYEXPIRENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom(::Proto::EntityExpireNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityExpireNotify*))((::PBYTE)hIl2Cpp + PROTO_ENTITYEXPIRENOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* get_EntityGuidList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYEXPIRENOTIFY_GET_ENTITYGUIDLIST_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ENTITYEXPIRENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYEXPIRENOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYEXPIRENOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYEXPIRENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::EntityExpireNotify_Types_ActivityExpireReason* get_ActivityExpireReason()
		{
			return ((::Proto::EntityExpireNotify_Types_ActivityExpireReason*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYEXPIRENOTIFY_GET_ACTIVITYEXPIREREASON_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ENTITYEXPIRENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYEXPIRENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::EntityExpireNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityExpireNotify*))((::PBYTE)hIl2Cpp + PROTO_ENTITYEXPIRENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYEXPIRENOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Boolean Equals(::Proto::EntityExpireNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::EntityExpireNotify*))((::PBYTE)hIl2Cpp + PROTO_ENTITYEXPIRENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYEXPIRENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::EntityExpireNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityExpireNotify*&))((::PBYTE)hIl2Cpp + PROTO_ENTITYEXPIRENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void ClearReason()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYEXPIRENOTIFY_CLEARREASON_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_EntityConfigIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYEXPIRENOTIFY_GET_ENTITYCONFIGIDLIST_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYEXPIRENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::EntityExpireNotify_ReasonOneofCase get_ReasonCase()
		{
			return ((::Proto::EntityExpireNotify_ReasonOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYEXPIRENOTIFY_GET_REASONCASE_OFFSET))(this);
		}

		::System::Void set_SceneIndex(::Proto::SceneIndex* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneIndex*))((::PBYTE)hIl2Cpp + PROTO_ENTITYEXPIRENOTIFY_SET_SCENEINDEX_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::EntityExpireNotify* CreateInstance()
		{
			return ((::Proto::EntityExpireNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYEXPIRENOTIFY_CREATEINSTANCE_OFFSET))();
		}
	};
}
