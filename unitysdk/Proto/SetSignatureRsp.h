#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class SetSignatureReq; }
namespace System { class String; }

#define PROTO_SETSIGNATURERSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x62F66B0)
#define PROTO_SETSIGNATURERSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x62F6E60)
#define PROTO_SETSIGNATURERSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x62F71C0)
#define PROTO_SETSIGNATURERSP_CLONE_OFFSET UNITYSDK_OFFSET(0x62F69C0)
#define PROTO_SETSIGNATURERSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62F6CA0)
#define PROTO_SETSIGNATURERSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x62F6B30)
#define PROTO_SETSIGNATURERSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x62F6960)
#define PROTO_SETSIGNATURERSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x62F70A0)
#define PROTO_SETSIGNATURERSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x62F73D0)
#define PROTO_SETSIGNATURERSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x62F6E50)
#define PROTO_SETSIGNATURERSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x62F6950)
#define PROTO_SETSIGNATURERSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x62F7300)
#define PROTO_SETSIGNATURERSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x62F6F30)
#define PROTO_SETSIGNATURERSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x62F6A50)
#define PROTO_SETSIGNATURERSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62F6970)
#define PROTO_SETSIGNATURERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x62F66F0)
#define PROTO_SETSIGNATURERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x62F67D0)
#define PROTO_SETSIGNATURERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x62F7060)
#define PROTO_SETSIGNATURERSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x62F73C0)
#define PROTO_SETSIGNATURERSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x62F73B0)
#define PROTO_SETSIGNATURERSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x62F6E20)
#define PROTO_SETSIGNATURERSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x62F66C0)
#define PROTO_SETSIGNATURERSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x62F6D50)
#define PROTO_SETSIGNATURERSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x62F6AC0)
#define PROTO_SETSIGNATURERSP__CTOR_OFFSET UNITYSDK_OFFSET(0x62F6B10)

namespace Proto
{
	inline static constexpr unsigned int SetSignatureRsp_TypeDefinitionIndex = 28892;

	class SetSignatureRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SetSignatureRsp_TypeDefinitionIndex)->GetStaticField(0x12B48, 2);
		}
		::Proto::SetSignatureReq* req_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETSIGNATURERSP__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SETSIGNATURERSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::SetSignatureRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetSignatureRsp*))((::PBYTE)hIl2Cpp + PROTO_SETSIGNATURERSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SETSIGNATURERSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SETSIGNATURERSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SETSIGNATURERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SETSIGNATURERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETSIGNATURERSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::SetSignatureRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SetSignatureRsp*))((::PBYTE)hIl2Cpp + PROTO_SETSIGNATURERSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::SetSignatureRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SetSignatureRsp*&))((::PBYTE)hIl2Cpp + PROTO_SETSIGNATURERSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::SetSignatureRsp* Clone()
		{
			return ((::Proto::SetSignatureRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETSIGNATURERSP_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::SetSignatureRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetSignatureRsp*&))((::PBYTE)hIl2Cpp + PROTO_SETSIGNATURERSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::SetSignatureRsp* CreateInstance()
		{
			return ((::Proto::SetSignatureRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_SETSIGNATURERSP_CREATEINSTANCE_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETSIGNATURERSP_TOSTRING_OFFSET))(this);
		}

		::Proto::SetSignatureReq* get_Req()
		{
			return ((::Proto::SetSignatureReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETSIGNATURERSP_GET_REQ_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETSIGNATURERSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SETSIGNATURERSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETSIGNATURERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::SetSignatureRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetSignatureRsp*))((::PBYTE)hIl2Cpp + PROTO_SETSIGNATURERSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Proto::SetSignatureRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetSignatureRsp*))((::PBYTE)hIl2Cpp + PROTO_SETSIGNATURERSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SETSIGNATURERSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SETSIGNATURERSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SETSIGNATURERSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_Req(::Proto::SetSignatureReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetSignatureReq*))((::PBYTE)hIl2Cpp + PROTO_SETSIGNATURERSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SETSIGNATURERSP_GET_PARSER_OFFSET))();
		}
	};
}
