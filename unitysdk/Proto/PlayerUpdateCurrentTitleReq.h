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

#define PROTO_PLAYERUPDATECURRENTTITLEREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6BA9640)
#define PROTO_PLAYERUPDATECURRENTTITLEREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6BA8DE0)
#define PROTO_PLAYERUPDATECURRENTTITLEREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6BA9500)
#define PROTO_PLAYERUPDATECURRENTTITLEREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6BA8B10)
#define PROTO_PLAYERUPDATECURRENTTITLEREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6BA93B0)
#define PROTO_PLAYERUPDATECURRENTTITLEREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6BA8F30)
#define PROTO_PLAYERUPDATECURRENTTITLEREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6BA8D60)
#define PROTO_PLAYERUPDATECURRENTTITLEREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6BA9260)
#define PROTO_PLAYERUPDATECURRENTTITLEREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6BA9150)
#define PROTO_PLAYERUPDATECURRENTTITLEREQ_GET_TITLEIDLIST_OFFSET UNITYSDK_OFFSET(0x6BA9250)
#define PROTO_PLAYERUPDATECURRENTTITLEREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6BA9380)
#define PROTO_PLAYERUPDATECURRENTTITLEREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6BA9020)
#define PROTO_PLAYERUPDATECURRENTTITLEREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6BA8B80)
#define PROTO_PLAYERUPDATECURRENTTITLEREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6BA94B0)
#define PROTO_PLAYERUPDATECURRENTTITLEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6BA9190)
#define PROTO_PLAYERUPDATECURRENTTITLEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6BA95C0)
#define PROTO_PLAYERUPDATECURRENTTITLEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6BA9680)
#define PROTO_PLAYERUPDATECURRENTTITLEREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6BA96C0)
#define PROTO_PLAYERUPDATECURRENTTITLEREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6BA9650)
#define PROTO_PLAYERUPDATECURRENTTITLEREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6BA8E50)
#define PROTO_PLAYERUPDATECURRENTTITLEREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6BA8CD0)
#define PROTO_PLAYERUPDATECURRENTTITLEREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6BA8D70)

namespace Proto
{
	inline static constexpr unsigned int PlayerUpdateCurrentTitleReq_TypeDefinitionIndex = 33511;

	class PlayerUpdateCurrentTitleReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_titleIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(PlayerUpdateCurrentTitleReq_TypeDefinitionIndex)->GetStaticField(0x19888, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayerUpdateCurrentTitleReq_TypeDefinitionIndex)->GetStaticField(0x19890, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* titleIdList_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERUPDATECURRENTTITLEREQ__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERUPDATECURRENTTITLEREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::PlayerUpdateCurrentTitleReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerUpdateCurrentTitleReq*))((::PBYTE)hIl2Cpp + PROTO_PLAYERUPDATECURRENTTITLEREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::PlayerUpdateCurrentTitleReq* Clone()
		{
			return ((::Proto::PlayerUpdateCurrentTitleReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERUPDATECURRENTTITLEREQ_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::PlayerUpdateCurrentTitleReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayerUpdateCurrentTitleReq*))((::PBYTE)hIl2Cpp + PROTO_PLAYERUPDATECURRENTTITLEREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERUPDATECURRENTTITLEREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::PlayerUpdateCurrentTitleReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerUpdateCurrentTitleReq*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERUPDATECURRENTTITLEREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERUPDATECURRENTTITLEREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERUPDATECURRENTTITLEREQ_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERUPDATECURRENTTITLEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_TitleIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERUPDATECURRENTTITLEREQ_GET_TITLEIDLIST_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERUPDATECURRENTTITLEREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::PlayerUpdateCurrentTitleReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerUpdateCurrentTitleReq*))((::PBYTE)hIl2Cpp + PROTO_PLAYERUPDATECURRENTTITLEREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::PlayerUpdateCurrentTitleReq* CreateInstance()
		{
			return ((::Proto::PlayerUpdateCurrentTitleReq*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERUPDATECURRENTTITLEREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::PlayerUpdateCurrentTitleReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerUpdateCurrentTitleReq*))((::PBYTE)hIl2Cpp + PROTO_PLAYERUPDATECURRENTTITLEREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERUPDATECURRENTTITLEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERUPDATECURRENTTITLEREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERUPDATECURRENTTITLEREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERUPDATECURRENTTITLEREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERUPDATECURRENTTITLEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERUPDATECURRENTTITLEREQ_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::PlayerUpdateCurrentTitleReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlayerUpdateCurrentTitleReq*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERUPDATECURRENTTITLEREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}
	};
}
