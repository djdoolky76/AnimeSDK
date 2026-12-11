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
namespace System { class String; }

#define PROTO_SYNCNPCTOPICDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7D234B0)
#define PROTO_SYNCNPCTOPICDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7D234C0)
#define PROTO_SYNCNPCTOPICDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x7D22B70)
#define PROTO_SYNCNPCTOPICDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x7D23460)
#define PROTO_SYNCNPCTOPICDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D22DC0)
#define PROTO_SYNCNPCTOPICDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7D22A80)
#define PROTO_SYNCNPCTOPICDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x7D23650)
#define PROTO_SYNCNPCTOPICDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D231B0)
#define PROTO_SYNCNPCTOPICDATA_GET_NPCIDLIST_OFFSET UNITYSDK_OFFSET(0x7D232D0)
#define PROTO_SYNCNPCTOPICDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7D22A50)
#define PROTO_SYNCNPCTOPICDATA_GET_TOPICID_OFFSET UNITYSDK_OFFSET(0x7D231A0)
#define PROTO_SYNCNPCTOPICDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7D23660)
#define PROTO_SYNCNPCTOPICDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D22C90)
#define PROTO_SYNCNPCTOPICDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7D23040)
#define PROTO_SYNCNPCTOPICDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D22C40)
#define PROTO_SYNCNPCTOPICDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D22F90)
#define PROTO_SYNCNPCTOPICDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7D23340)
#define PROTO_SYNCNPCTOPICDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D23310)
#define PROTO_SYNCNPCTOPICDATA_SET_TOPICID_OFFSET UNITYSDK_OFFSET(0x7D23450)
#define PROTO_SYNCNPCTOPICDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7D232E0)
#define PROTO_SYNCNPCTOPICDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x7D236A0)
#define PROTO_SYNCNPCTOPICDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D23590)
#define PROTO_SYNCNPCTOPICDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7D22E90)
#define PROTO_SYNCNPCTOPICDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x7D22F00)

namespace Proto
{
	inline static constexpr unsigned int SyncNpcTopicData_TypeDefinitionIndex = 38863;

	class SyncNpcTopicData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SyncNpcTopicData_TypeDefinitionIndex)->GetStaticField(0x11B28, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_npcIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(SyncNpcTopicData_TypeDefinitionIndex)->GetStaticField(0x11B30, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* npcIdList_; // 0x20
		::System::UInt32 topicId_; // 0x28

		::System::Void _ctor(::Proto::SyncNpcTopicData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncNpcTopicData*))((::PBYTE)hIl2Cpp + PROTO_SYNCNPCTOPICDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCNPCTOPICDATA__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCNPCTOPICDATA__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCNPCTOPICDATA_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::SyncNpcTopicData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncNpcTopicData*))((::PBYTE)hIl2Cpp + PROTO_SYNCNPCTOPICDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::SyncNpcTopicData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SyncNpcTopicData*&))((::PBYTE)hIl2Cpp + PROTO_SYNCNPCTOPICDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SYNCNPCTOPICDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::SyncNpcTopicData* CreateInstance()
		{
			return ((::Proto::SyncNpcTopicData*(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCNPCTOPICDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SYNCNPCTOPICDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::SyncNpcTopicData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncNpcTopicData*&))((::PBYTE)hIl2Cpp + PROTO_SYNCNPCTOPICDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt32 get_TopicId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCNPCTOPICDATA_GET_TOPICID_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SYNCNPCTOPICDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCNPCTOPICDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_NpcIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCNPCTOPICDATA_GET_NPCIDLIST_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCNPCTOPICDATA_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCNPCTOPICDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SYNCNPCTOPICDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_TopicId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SYNCNPCTOPICDATA_SET_TOPICID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::SyncNpcTopicData* Clone()
		{
			return ((::Proto::SyncNpcTopicData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCNPCTOPICDATA_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SYNCNPCTOPICDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCNPCTOPICDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::SyncNpcTopicData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SyncNpcTopicData*))((::PBYTE)hIl2Cpp + PROTO_SYNCNPCTOPICDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Proto::SyncNpcTopicData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncNpcTopicData*))((::PBYTE)hIl2Cpp + PROTO_SYNCNPCTOPICDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SYNCNPCTOPICDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
