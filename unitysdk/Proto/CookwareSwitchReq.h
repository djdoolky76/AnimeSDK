#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_COOKWARESWITCHREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x62FD450)
#define PROTO_COOKWARESWITCHREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x62FDA60)
#define PROTO_COOKWARESWITCHREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x62FD780)
#define PROTO_COOKWARESWITCHREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x62FD110)
#define PROTO_COOKWARESWITCHREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62FD300)
#define PROTO_COOKWARESWITCHREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x62FDC40)
#define PROTO_COOKWARESWITCHREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x62FDD00)
#define PROTO_COOKWARESWITCHREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x62FD860)
#define PROTO_COOKWARESWITCHREQ_GET_GUID_OFFSET UNITYSDK_OFFSET(0x62FDCF0)
#define PROTO_COOKWARESWITCHREQ_GET_ID_OFFSET UNITYSDK_OFFSET(0x62FDA50)
#define PROTO_COOKWARESWITCHREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x62FD610)
#define PROTO_COOKWARESWITCHREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x62FDD20)
#define PROTO_COOKWARESWITCHREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x62FD650)
#define PROTO_COOKWARESWITCHREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x62FD1A0)
#define PROTO_COOKWARESWITCHREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62FD3B0)
#define PROTO_COOKWARESWITCHREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x62FDBC0)
#define PROTO_COOKWARESWITCHREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x62FD460)
#define PROTO_COOKWARESWITCHREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x62FD820)
#define PROTO_COOKWARESWITCHREQ_SET_GUID_OFFSET UNITYSDK_OFFSET(0x62FDD10)
#define PROTO_COOKWARESWITCHREQ_SET_ID_OFFSET UNITYSDK_OFFSET(0x62FDBB0)
#define PROTO_COOKWARESWITCHREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x62FDD40)
#define PROTO_COOKWARESWITCHREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x62FD420)
#define PROTO_COOKWARESWITCHREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x62FD980)
#define PROTO_COOKWARESWITCHREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x62FD2B0)
#define PROTO_COOKWARESWITCHREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x62FD400)

namespace Proto
{
	inline static constexpr unsigned int CookwareSwitchReq_TypeDefinitionIndex = 28904;

	class CookwareSwitchReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CookwareSwitchReq_TypeDefinitionIndex)->GetStaticField(0x12658, 2);
		}
		::System::UInt64 guid_; // 0x20
		::System::UInt32 id_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKWARESWITCHREQ__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_COOKWARESWITCHREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::CookwareSwitchReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CookwareSwitchReq*))((::PBYTE)hIl2Cpp + PROTO_COOKWARESWITCHREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::CookwareSwitchReq* Clone()
		{
			return ((::Proto::CookwareSwitchReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKWARESWITCHREQ_CLONE_OFFSET))(this);
		}

		static ::Proto::CookwareSwitchReq* CreateInstance()
		{
			return ((::Proto::CookwareSwitchReq*(*)())((::PBYTE)hIl2Cpp + PROTO_COOKWARESWITCHREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COOKWARESWITCHREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_COOKWARESWITCHREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_COOKWARESWITCHREQ_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_COOKWARESWITCHREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_COOKWARESWITCHREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKWARESWITCHREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::UInt32 get_Id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKWARESWITCHREQ_GET_ID_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_COOKWARESWITCHREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKWARESWITCHREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_Id(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_COOKWARESWITCHREQ_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_COOKWARESWITCHREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::CookwareSwitchReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CookwareSwitchReq*))((::PBYTE)hIl2Cpp + PROTO_COOKWARESWITCHREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::CookwareSwitchReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CookwareSwitchReq*&))((::PBYTE)hIl2Cpp + PROTO_COOKWARESWITCHREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt64 get_Guid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKWARESWITCHREQ_GET_GUID_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::CookwareSwitchReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CookwareSwitchReq*))((::PBYTE)hIl2Cpp + PROTO_COOKWARESWITCHREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Guid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_COOKWARESWITCHREQ_SET_GUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Proto::CookwareSwitchReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CookwareSwitchReq*))((::PBYTE)hIl2Cpp + PROTO_COOKWARESWITCHREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKWARESWITCHREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COOKWARESWITCHREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::CookwareSwitchReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CookwareSwitchReq*&))((::PBYTE)hIl2Cpp + PROTO_COOKWARESWITCHREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}
	};
}
