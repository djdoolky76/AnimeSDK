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
namespace Proto { class StarMessageReplyData; }
namespace System { class String; }

#define PROTO_STARMESSAGEREPLIES_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6732CC0)
#define PROTO_STARMESSAGEREPLIES_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6732E80)
#define PROTO_STARMESSAGEREPLIES_CLEAR_OFFSET UNITYSDK_OFFSET(0x6732390)
#define PROTO_STARMESSAGEREPLIES_CLONE_OFFSET UNITYSDK_OFFSET(0x6732170)
#define PROTO_STARMESSAGEREPLIES_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x67324E0)
#define PROTO_STARMESSAGEREPLIES_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6732900)
#define PROTO_STARMESSAGEREPLIES_EQUALS_OFFSET UNITYSDK_OFFSET(0x6732FF0)
#define PROTO_STARMESSAGEREPLIES_GET_DATALIST_OFFSET UNITYSDK_OFFSET(0x6732EF0)
#define PROTO_STARMESSAGEREPLIES_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x67327E0)
#define PROTO_STARMESSAGEREPLIES_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6732E50)
#define PROTO_STARMESSAGEREPLIES_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6732CD0)
#define PROTO_STARMESSAGEREPLIES_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6732040)
#define PROTO_STARMESSAGEREPLIES_ONCLONE_OFFSET UNITYSDK_OFFSET(0x67321E0)
#define PROTO_STARMESSAGEREPLIES_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6732640)
#define PROTO_STARMESSAGEREPLIES_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6732F00)
#define PROTO_STARMESSAGEREPLIES_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6732760)
#define PROTO_STARMESSAGEREPLIES_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6733000)
#define PROTO_STARMESSAGEREPLIES_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6732FC0)
#define PROTO_STARMESSAGEREPLIES_WRITETO_OFFSET UNITYSDK_OFFSET(0x6732C90)
#define PROTO_STARMESSAGEREPLIES__CCTOR_OFFSET UNITYSDK_OFFSET(0x6732D40)
#define PROTO_STARMESSAGEREPLIES__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6732690)
#define PROTO_STARMESSAGEREPLIES__CTOR_OFFSET UNITYSDK_OFFSET(0x6732250)

namespace Proto
{
	inline static constexpr unsigned int StarMessageReplies_TypeDefinitionIndex = 31325;

	class StarMessageReplies : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StarMessageReplies_TypeDefinitionIndex)->GetStaticField(0x167C8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::StarMessageReplyData*>** StaticGet__repeated_dataList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::StarMessageReplyData*>**)Il2CppClass::FromTypeDefinitionIndex(StarMessageReplies_TypeDefinitionIndex)->GetStaticField(0x167D0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::StarMessageReplyData*>* dataList_; // 0x20

		::System::Void _ctor(::Proto::StarMessageReplies* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarMessageReplies*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLIES__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLIES__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLIES__CTOR_1_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLIES_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::StarMessageReplies* Clone()
		{
			return ((::Proto::StarMessageReplies*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLIES_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLIES_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::StarMessageReplies* CreateInstance()
		{
			return ((::Proto::StarMessageReplies*(*)())((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLIES_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLIES_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLIES_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::StarMessageReplies* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarMessageReplies*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLIES_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLIES_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::StarMessageReplies* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarMessageReplies*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLIES_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::StarMessageReplies*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarMessageReplies*&))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLIES_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::System::Void OnCreateInstance(::Proto::StarMessageReplies*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StarMessageReplies*&))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLIES_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLIES_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLIES_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLIES_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::StarMessageReplyData*>* get_DataList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::StarMessageReplyData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLIES_GET_DATALIST_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLIES_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLIES_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::StarMessageReplies* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StarMessageReplies*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLIES_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLIES_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}
