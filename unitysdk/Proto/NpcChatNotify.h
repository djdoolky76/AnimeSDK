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
namespace Proto { class NpcChatData; }
namespace Proto { class SceneIndex; }
namespace System { class String; }

#define PROTO_NPCCHATNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x80BD910)
#define PROTO_NPCCHATNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x80BDAC0)
#define PROTO_NPCCHATNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x80BDE90)
#define PROTO_NPCCHATNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x80BD5C0)
#define PROTO_NPCCHATNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x80BE2A0)
#define PROTO_NPCCHATNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x80BD940)
#define PROTO_NPCCHATNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x80BCF20)
#define PROTO_NPCCHATNOTIFY_GET_BUBBLEGROUPID_OFFSET UNITYSDK_OFFSET(0x80BCFE0)
#define PROTO_NPCCHATNOTIFY_GET_DATA_OFFSET UNITYSDK_OFFSET(0x80BE260)
#define PROTO_NPCCHATNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x80BDD70)
#define PROTO_NPCCHATNOTIFY_GET_NPCGUID_OFFSET UNITYSDK_OFFSET(0x80BE450)
#define PROTO_NPCCHATNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x80BE210)
#define PROTO_NPCCHATNOTIFY_GET_SCENEINDEX_OFFSET UNITYSDK_OFFSET(0x80BD920)
#define PROTO_NPCCHATNOTIFY_GET_TEXTIDLIST_OFFSET UNITYSDK_OFFSET(0x80BE680)
#define PROTO_NPCCHATNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x80BE0E0)
#define PROTO_NPCCHATNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x80BCFF0)
#define PROTO_NPCCHATNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x80BD650)
#define PROTO_NPCCHATNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x80BE400)
#define PROTO_NPCCHATNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x80BE460)
#define PROTO_NPCCHATNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x80BD290)
#define PROTO_NPCCHATNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x80BDD30)
#define PROTO_NPCCHATNOTIFY_SET_BUBBLEGROUPID_OFFSET UNITYSDK_OFFSET(0x80BE250)
#define PROTO_NPCCHATNOTIFY_SET_DATA_OFFSET UNITYSDK_OFFSET(0x80BDAB0)
#define PROTO_NPCCHATNOTIFY_SET_NPCGUID_OFFSET UNITYSDK_OFFSET(0x80BD930)
#define PROTO_NPCCHATNOTIFY_SET_SCENEINDEX_OFFSET UNITYSDK_OFFSET(0x80BE670)
#define PROTO_NPCCHATNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x80BE270)
#define PROTO_NPCCHATNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x80BD8E0)
#define PROTO_NPCCHATNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x80BD1B0)
#define PROTO_NPCCHATNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x80BD6C0)
#define PROTO_NPCCHATNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x80BCF30)

namespace Proto
{
	inline static constexpr unsigned int NpcChatNotify_TypeDefinitionIndex = 40674;

	class NpcChatNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::String*>** StaticGet__repeated_textIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(NpcChatNotify_TypeDefinitionIndex)->GetStaticField(0x137A0, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcChatNotify_TypeDefinitionIndex)->GetStaticField(0x137A8, 2);
		}
		::Proto::NpcChatData* data_; // 0x20
		::Proto::SceneIndex* sceneIndex_; // 0x28
		::Google::Protobuf::Collections::RepeatedField_1<::System::String*>* textIdList_; // 0x30
		::System::UInt64 npcGuid_; // 0x38
		::System::UInt64 bubbleGroupId_; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCHATNOTIFY__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCCHATNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::NpcChatNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcChatNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCCHATNOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::NpcChatNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcChatNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCCHATNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt64 get_BubbleGroupId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCHATNOTIFY_GET_BUBBLEGROUPID_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::NpcChatNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcChatNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCCHATNOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCCHATNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::NpcChatNotify* Clone()
		{
			return ((::Proto::NpcChatNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCHATNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCCHATNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::SceneIndex* get_SceneIndex()
		{
			return ((::Proto::SceneIndex*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCHATNOTIFY_GET_SCENEINDEX_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCCHATNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_NpcGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_NPCCHATNOTIFY_SET_NPCGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::NpcChatNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcChatNotify*&))((::PBYTE)hIl2Cpp + PROTO_NPCCHATNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_Data(::Proto::NpcChatData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcChatData*))((::PBYTE)hIl2Cpp + PROTO_NPCCHATNOTIFY_SET_DATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCHATNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCHATNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCCHATNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCCHATNOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCCHATNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void set_BubbleGroupId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_NPCCHATNOTIFY_SET_BUBBLEGROUPID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::NpcChatData* get_Data()
		{
			return ((::Proto::NpcChatData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCHATNOTIFY_GET_DATA_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCHATNOTIFY_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCCHATNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Proto::NpcChatNotify* CreateInstance()
		{
			return ((::Proto::NpcChatNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCCHATNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::UInt64 get_NpcGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCHATNOTIFY_GET_NPCGUID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCCHATNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_SceneIndex(::Proto::SceneIndex* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneIndex*))((::PBYTE)hIl2Cpp + PROTO_NPCCHATNOTIFY_SET_SCENEINDEX_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::String*>* get_TextIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCHATNOTIFY_GET_TEXTIDLIST_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::NpcChatNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcChatNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCCHATNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcChatNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcChatNotify*&))((::PBYTE)hIl2Cpp + PROTO_NPCCHATNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}
	};
}
