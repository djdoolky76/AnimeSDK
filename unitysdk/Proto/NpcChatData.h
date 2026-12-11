#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/NpcChatType.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class SceneIndex; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_NPCCHATDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x666D1F0)
#define PROTO_NPCCHATDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x666F1F0)
#define PROTO_NPCCHATDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x666E490)
#define PROTO_NPCCHATDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x666EE60)
#define PROTO_NPCCHATDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x666D790)
#define PROTO_NPCCHATDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x666DD40)
#define PROTO_NPCCHATDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x666F9A0)
#define PROTO_NPCCHATDATA_GET_BUBBLECONTENTLIST_OFFSET UNITYSDK_OFFSET(0x666F940)
#define PROTO_NPCCHATDATA_GET_BUBBLEGROUPID_OFFSET UNITYSDK_OFFSET(0x666EF60)
#define PROTO_NPCCHATDATA_GET_CHATTYPE_OFFSET UNITYSDK_OFFSET(0x666EF70)
#define PROTO_NPCCHATDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x666D200)
#define PROTO_NPCCHATDATA_GET_ISIMPORTANT_OFFSET UNITYSDK_OFFSET(0x666DBB0)
#define PROTO_NPCCHATDATA_GET_NPCGUID_OFFSET UNITYSDK_OFFSET(0x666F5D0)
#define PROTO_NPCCHATDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x666F950)
#define PROTO_NPCCHATDATA_GET_PICTURECONTENTLIST_OFFSET UNITYSDK_OFFSET(0x666F990)
#define PROTO_NPCCHATDATA_GET_PICTURELIST_OFFSET UNITYSDK_OFFSET(0x666F580)
#define PROTO_NPCCHATDATA_GET_SCENEINDEX_OFFSET UNITYSDK_OFFSET(0x666F9B0)
#define PROTO_NPCCHATDATA_GET_TEXTCONTENTLIST_OFFSET UNITYSDK_OFFSET(0x666F9E0)
#define PROTO_NPCCHATDATA_GET_TEXTIDLIST_OFFSET UNITYSDK_OFFSET(0x666DC00)
#define PROTO_NPCCHATDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x666EC10)
#define PROTO_NPCCHATDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x666DC10)
#define PROTO_NPCCHATDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x666EEF0)
#define PROTO_NPCCHATDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x666D830)
#define PROTO_NPCCHATDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x666F5E0)
#define PROTO_NPCCHATDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x666D320)
#define PROTO_NPCCHATDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x666DBC0)
#define PROTO_NPCCHATDATA_SET_BUBBLEGROUPID_OFFSET UNITYSDK_OFFSET(0x666F5C0)
#define PROTO_NPCCHATDATA_SET_CHATTYPE_OFFSET UNITYSDK_OFFSET(0x666F9D0)
#define PROTO_NPCCHATDATA_SET_ISIMPORTANT_OFFSET UNITYSDK_OFFSET(0x666DBA0)
#define PROTO_NPCCHATDATA_SET_NPCGUID_OFFSET UNITYSDK_OFFSET(0x666F9C0)
#define PROTO_NPCCHATDATA_SET_SCENEINDEX_OFFSET UNITYSDK_OFFSET(0x666EF80)
#define PROTO_NPCCHATDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x666D760)
#define PROTO_NPCCHATDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x666F590)
#define PROTO_NPCCHATDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x666EF90)
#define PROTO_NPCCHATDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x666D880)
#define PROTO_NPCCHATDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x666EAA0)

namespace Proto
{
	inline static constexpr unsigned int NpcChatData_TypeDefinitionIndex = 30918;

	class NpcChatData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::String*>** StaticGet__repeated_pictureList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(NpcChatData_TypeDefinitionIndex)->GetStaticField(0x13748, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcChatData_TypeDefinitionIndex)->GetStaticField(0x13750, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::String*>** StaticGet__repeated_textIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(NpcChatData_TypeDefinitionIndex)->GetStaticField(0x13758, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::Object*>** StaticGet__repeated_pictureContentList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(NpcChatData_TypeDefinitionIndex)->GetStaticField(0x13760, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::Object*>** StaticGet__repeated_textContentList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(NpcChatData_TypeDefinitionIndex)->GetStaticField(0x13768, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::Object*>** StaticGet__repeated_bubbleContentList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(NpcChatData_TypeDefinitionIndex)->GetStaticField(0x13770, 2);
		}
		::Proto::SceneIndex* sceneIndex_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::System::Object*>* textContentList_; // 0x28
		::Google::Protobuf::Collections::RepeatedField_1<::System::Object*>* pictureContentList_; // 0x30
		::Google::Protobuf::Collections::RepeatedField_1<::System::String*>* textIdList_; // 0x38
		::Google::Protobuf::Collections::RepeatedField_1<::System::Object*>* bubbleContentList_; // 0x40
		::Google::Protobuf::Collections::RepeatedField_1<::System::String*>* pictureList_; // 0x48
		::System::UInt64 bubbleGroupId_; // 0x50
		::System::UInt64 npcGuid_; // 0x58
		::Proto::NpcChatType chatType_; // 0x60
		::System::Boolean isImportant_; // 0x64

		::System::Void _ctor(::Proto::NpcChatData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcChatData*))((::PBYTE)hIl2Cpp + PROTO_NPCCHATDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCCHATDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCHATDATA__CTOR_1_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCCHATDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCCHATDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCCHATDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCHATDATA_TOSTRING_OFFSET))(this);
		}

		static ::Proto::NpcChatData* CreateInstance()
		{
			return ((::Proto::NpcChatData*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCCHATDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_IsImportant(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_NPCCHATDATA_SET_ISIMPORTANT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsImportant()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCHATDATA_GET_ISIMPORTANT_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCHATDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::String*>* get_TextIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCHATDATA_GET_TEXTIDLIST_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCCHATDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::NpcChatData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcChatData*))((::PBYTE)hIl2Cpp + PROTO_NPCCHATDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Proto::NpcChatData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcChatData*))((::PBYTE)hIl2Cpp + PROTO_NPCCHATDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::NpcChatData* Clone()
		{
			return ((::Proto::NpcChatData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCHATDATA_CLONE_OFFSET))(this);
		}

		::System::UInt64 get_BubbleGroupId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCHATDATA_GET_BUBBLEGROUPID_OFFSET))(this);
		}

		::Proto::NpcChatType get_ChatType()
		{
			return ((::Proto::NpcChatType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCHATDATA_GET_CHATTYPE_OFFSET))(this);
		}

		::System::Void set_SceneIndex(::Proto::SceneIndex* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneIndex*))((::PBYTE)hIl2Cpp + PROTO_NPCCHATDATA_SET_SCENEINDEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCHATDATA_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::String*>* get_PictureList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCHATDATA_GET_PICTURELIST_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCCHATDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCCHATDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_BubbleGroupId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_NPCCHATDATA_SET_BUBBLEGROUPID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_NpcGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCHATDATA_GET_NPCGUID_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::NpcChatData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcChatData*&))((::PBYTE)hIl2Cpp + PROTO_NPCCHATDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCCHATDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::Object*>* get_BubbleContentList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCHATDATA_GET_BUBBLECONTENTLIST_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCCHATDATA_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::Object*>* get_PictureContentList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCHATDATA_GET_PICTURECONTENTLIST_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::NpcChatData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcChatData*))((::PBYTE)hIl2Cpp + PROTO_NPCCHATDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcChatData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcChatData*&))((::PBYTE)hIl2Cpp + PROTO_NPCCHATDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::SceneIndex* get_SceneIndex()
		{
			return ((::Proto::SceneIndex*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCHATDATA_GET_SCENEINDEX_OFFSET))(this);
		}

		::System::Void set_NpcGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_NPCCHATDATA_SET_NPCGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ChatType(::Proto::NpcChatType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcChatType))((::PBYTE)hIl2Cpp + PROTO_NPCCHATDATA_SET_CHATTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::Object*>* get_TextContentList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCHATDATA_GET_TEXTCONTENTLIST_OFFSET))(this);
		}
	};
}
