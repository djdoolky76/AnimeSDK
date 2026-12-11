#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class CustomizeCarReq; }
namespace System { class String; }

#define PROTO_CUSTOMIZECARRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x62EF7B0)
#define PROTO_CUSTOMIZECARRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x62EF6B0)
#define PROTO_CUSTOMIZECARRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x62EF570)
#define PROTO_CUSTOMIZECARRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x62EFAE0)
#define PROTO_CUSTOMIZECARRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62EF7C0)
#define PROTO_CUSTOMIZECARRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x62EFEC0)
#define PROTO_CUSTOMIZECARRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x62EF8E0)
#define PROTO_CUSTOMIZECARRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x62EF9C0)
#define PROTO_CUSTOMIZECARRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x62EFC00)
#define PROTO_CUSTOMIZECARRSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x62EFBE0)
#define PROTO_CUSTOMIZECARRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x62EFBF0)
#define PROTO_CUSTOMIZECARRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x62F01E0)
#define PROTO_CUSTOMIZECARRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x62EF440)
#define PROTO_CUSTOMIZECARRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x62EFB70)
#define PROTO_CUSTOMIZECARRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62EF870)
#define PROTO_CUSTOMIZECARRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x62F00A0)
#define PROTO_CUSTOMIZECARRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x62EFC40)
#define PROTO_CUSTOMIZECARRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x62F0190)
#define PROTO_CUSTOMIZECARRSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x62F01D0)
#define PROTO_CUSTOMIZECARRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x62F0180)
#define PROTO_CUSTOMIZECARRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x62EFDC0)
#define PROTO_CUSTOMIZECARRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x62EF780)
#define PROTO_CUSTOMIZECARRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x62EFDF0)
#define PROTO_CUSTOMIZECARRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x62EF8F0)
#define PROTO_CUSTOMIZECARRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x62EF8C0)

namespace Proto
{
	inline static constexpr unsigned int CustomizeCarRsp_TypeDefinitionIndex = 28865;

	class CustomizeCarRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CustomizeCarRsp_TypeDefinitionIndex)->GetStaticField(0x12688, 2);
		}
		::Proto::CustomizeCarReq* req_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CUSTOMIZECARRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::CustomizeCarRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CustomizeCarRsp*))((::PBYTE)hIl2Cpp + PROTO_CUSTOMIZECARRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CUSTOMIZECARRSP__CCTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CUSTOMIZECARRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CUSTOMIZECARRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CUSTOMIZECARRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CUSTOMIZECARRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::CustomizeCarRsp* CreateInstance()
		{
			return ((::Proto::CustomizeCarRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_CUSTOMIZECARRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean Equals(::Proto::CustomizeCarRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CustomizeCarRsp*))((::PBYTE)hIl2Cpp + PROTO_CUSTOMIZECARRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CUSTOMIZECARRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::CustomizeCarRsp* Clone()
		{
			return ((::Proto::CustomizeCarRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CUSTOMIZECARRSP_CLONE_OFFSET))(this);
		}

		::Proto::CustomizeCarReq* get_Req()
		{
			return ((::Proto::CustomizeCarReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CUSTOMIZECARRSP_GET_REQ_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CUSTOMIZECARRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CUSTOMIZECARRSP_GET_RETCODE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CUSTOMIZECARRSP_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CUSTOMIZECARRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CUSTOMIZECARRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::CustomizeCarRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CustomizeCarRsp*&))((::PBYTE)hIl2Cpp + PROTO_CUSTOMIZECARRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CUSTOMIZECARRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CUSTOMIZECARRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CUSTOMIZECARRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_Req(::Proto::CustomizeCarReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CustomizeCarReq*))((::PBYTE)hIl2Cpp + PROTO_CUSTOMIZECARRSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::CustomizeCarRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CustomizeCarRsp*))((::PBYTE)hIl2Cpp + PROTO_CUSTOMIZECARRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Proto::CustomizeCarRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CustomizeCarRsp*))((::PBYTE)hIl2Cpp + PROTO_CUSTOMIZECARRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::CustomizeCarRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CustomizeCarRsp*&))((::PBYTE)hIl2Cpp + PROTO_CUSTOMIZECARRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}
	};
}
