#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class RepEntitySnapshot; }
namespace System { class String; }

#define PROTO_ENTITYCLIENTACTIONDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x81F3CE0)
#define PROTO_ENTITYCLIENTACTIONDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x81F3A40)
#define PROTO_ENTITYCLIENTACTIONDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x81F3840)
#define PROTO_ENTITYCLIENTACTIONDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x81F4060)
#define PROTO_ENTITYCLIENTACTIONDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x81F3DE0)
#define PROTO_ENTITYCLIENTACTIONDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x81F3560)
#define PROTO_ENTITYCLIENTACTIONDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x81F3DD0)
#define PROTO_ENTITYCLIENTACTIONDATA_GET_AUTHORITYUID_OFFSET UNITYSDK_OFFSET(0x81F42D0)
#define PROTO_ENTITYCLIENTACTIONDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x81F44D0)
#define PROTO_ENTITYCLIENTACTIONDATA_GET_ENTITYGUID_OFFSET UNITYSDK_OFFSET(0x81F3540)
#define PROTO_ENTITYCLIENTACTIONDATA_GET_ENTITYSNAPSHOT_OFFSET UNITYSDK_OFFSET(0x81F45E0)
#define PROTO_ENTITYCLIENTACTIONDATA_GET_GROUPID_OFFSET UNITYSDK_OFFSET(0x81F42F0)
#define PROTO_ENTITYCLIENTACTIONDATA_GET_ISLOCKED_OFFSET UNITYSDK_OFFSET(0x81F4B20)
#define PROTO_ENTITYCLIENTACTIONDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x81F3510)
#define PROTO_ENTITYCLIENTACTIONDATA_GET_SUBENTITYSNAPSHOTLIST_OFFSET UNITYSDK_OFFSET(0x81F49E0)
#define PROTO_ENTITYCLIENTACTIONDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x81F4B60)
#define PROTO_ENTITYCLIENTACTIONDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x81F49F0)
#define PROTO_ENTITYCLIENTACTIONDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x81F40B0)
#define PROTO_ENTITYCLIENTACTIONDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x81F3F10)
#define PROTO_ENTITYCLIENTACTIONDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x81F4300)
#define PROTO_ENTITYCLIENTACTIONDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x81F45F0)
#define PROTO_ENTITYCLIENTACTIONDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x81F44A0)
#define PROTO_ENTITYCLIENTACTIONDATA_SET_AUTHORITYUID_OFFSET UNITYSDK_OFFSET(0x81F3CA0)
#define PROTO_ENTITYCLIENTACTIONDATA_SET_ENTITYGUID_OFFSET UNITYSDK_OFFSET(0x81F3550)
#define PROTO_ENTITYCLIENTACTIONDATA_SET_ENTITYSNAPSHOT_OFFSET UNITYSDK_OFFSET(0x81F42E0)
#define PROTO_ENTITYCLIENTACTIONDATA_SET_GROUPID_OFFSET UNITYSDK_OFFSET(0x81F3CF0)
#define PROTO_ENTITYCLIENTACTIONDATA_SET_ISLOCKED_OFFSET UNITYSDK_OFFSET(0x81F49D0)
#define PROTO_ENTITYCLIENTACTIONDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x81F4B30)
#define PROTO_ENTITYCLIENTACTIONDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x81F3CB0)
#define PROTO_ENTITYCLIENTACTIONDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x81F3F50)
#define PROTO_ENTITYCLIENTACTIONDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x81F4100)
#define PROTO_ENTITYCLIENTACTIONDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x81F3D00)

namespace Proto
{
	inline static constexpr unsigned int EntityClientActionData_TypeDefinitionIndex = 28253;

	class EntityClientActionData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::RepEntitySnapshot*>** StaticGet__repeated_subEntitySnapshotList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::RepEntitySnapshot*>**)Il2CppClass::FromTypeDefinitionIndex(EntityClientActionData_TypeDefinitionIndex)->GetStaticField(0x12D08, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(EntityClientActionData_TypeDefinitionIndex)->GetStaticField(0x12D10, 2);
		}
		::Proto::RepEntitySnapshot* entitySnapshot_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::RepEntitySnapshot*>* subEntitySnapshotList_; // 0x28
		::System::Boolean isLocked_; // 0x30
		::System::Byte _padding0[0x3];
		::System::UInt32 groupId_; // 0x34
		::System::UInt32 authorityUid_; // 0x38
		::System::Byte _padding1[0x4];
		::System::UInt64 entityGuid_; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYCLIENTACTIONDATA__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYCLIENTACTIONDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::EntityClientActionData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityClientActionData*))((::PBYTE)hIl2Cpp + PROTO_ENTITYCLIENTACTIONDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYCLIENTACTIONDATA_GET_PARSER_OFFSET))();
		}

		::System::UInt64 get_EntityGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYCLIENTACTIONDATA_GET_ENTITYGUID_OFFSET))(this);
		}

		::System::Void set_EntityGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_ENTITYCLIENTACTIONDATA_SET_ENTITYGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::EntityClientActionData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityClientActionData*))((::PBYTE)hIl2Cpp + PROTO_ENTITYCLIENTACTIONDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYCLIENTACTIONDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_AuthorityUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ENTITYCLIENTACTIONDATA_SET_AUTHORITYUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYCLIENTACTIONDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_GroupId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ENTITYCLIENTACTIONDATA_SET_GROUPID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::EntityClientActionData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::EntityClientActionData*))((::PBYTE)hIl2Cpp + PROTO_ENTITYCLIENTACTIONDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::EntityClientActionData* CreateInstance()
		{
			return ((::Proto::EntityClientActionData*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYCLIENTACTIONDATA_CREATEINSTANCE_OFFSET))();
		}

		::Proto::EntityClientActionData* Clone()
		{
			return ((::Proto::EntityClientActionData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYCLIENTACTIONDATA_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ENTITYCLIENTACTIONDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::UInt32 get_AuthorityUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYCLIENTACTIONDATA_GET_AUTHORITYUID_OFFSET))(this);
		}

		::System::Void set_EntitySnapshot(::Proto::RepEntitySnapshot* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RepEntitySnapshot*))((::PBYTE)hIl2Cpp + PROTO_ENTITYCLIENTACTIONDATA_SET_ENTITYSNAPSHOT_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_GroupId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYCLIENTACTIONDATA_GET_GROUPID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ENTITYCLIENTACTIONDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYCLIENTACTIONDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::RepEntitySnapshot* get_EntitySnapshot()
		{
			return ((::Proto::RepEntitySnapshot*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYCLIENTACTIONDATA_GET_ENTITYSNAPSHOT_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ENTITYCLIENTACTIONDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_IsLocked(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_ENTITYCLIENTACTIONDATA_SET_ISLOCKED_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::RepEntitySnapshot*>* get_SubEntitySnapshotList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::RepEntitySnapshot*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYCLIENTACTIONDATA_GET_SUBENTITYSNAPSHOTLIST_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYCLIENTACTIONDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYCLIENTACTIONDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::EntityClientActionData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityClientActionData*&))((::PBYTE)hIl2Cpp + PROTO_ENTITYCLIENTACTIONDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean get_IsLocked()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYCLIENTACTIONDATA_GET_ISLOCKED_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYCLIENTACTIONDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::EntityClientActionData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::EntityClientActionData*&))((::PBYTE)hIl2Cpp + PROTO_ENTITYCLIENTACTIONDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYCLIENTACTIONDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::EntityClientActionData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityClientActionData*))((::PBYTE)hIl2Cpp + PROTO_ENTITYCLIENTACTIONDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
