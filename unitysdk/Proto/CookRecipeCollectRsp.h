#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class CookRecipeCollectReq; }
namespace System { class String; }

#define PROTO_COOKRECIPECOLLECTRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7EB7170)
#define PROTO_COOKRECIPECOLLECTRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7EB77F0)
#define PROTO_COOKRECIPECOLLECTRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7EB76B0)
#define PROTO_COOKRECIPECOLLECTRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7EB7E30)
#define PROTO_COOKRECIPECOLLECTRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7EB7190)
#define PROTO_COOKRECIPECOLLECTRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7EB74D0)
#define PROTO_COOKRECIPECOLLECTRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7EB7DE0)
#define PROTO_COOKRECIPECOLLECTRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7EB7980)
#define PROTO_COOKRECIPECOLLECTRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7EB7C70)
#define PROTO_COOKRECIPECOLLECTRSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x7EB7180)
#define PROTO_COOKRECIPECOLLECTRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7EB7C20)
#define PROTO_COOKRECIPECOLLECTRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7EB7CB0)
#define PROTO_COOKRECIPECOLLECTRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7EB78D0)
#define PROTO_COOKRECIPECOLLECTRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7EB7460)
#define PROTO_COOKRECIPECOLLECTRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7EB7240)
#define PROTO_COOKRECIPECOLLECTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7EB72B0)
#define PROTO_COOKRECIPECOLLECTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7EB7AA0)
#define PROTO_COOKRECIPECOLLECTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7EB7DF0)
#define PROTO_COOKRECIPECOLLECTRSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x7EB78C0)
#define PROTO_COOKRECIPECOLLECTRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7EB7C60)
#define PROTO_COOKRECIPECOLLECTRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7EB7C30)
#define PROTO_COOKRECIPECOLLECTRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7EB7140)
#define PROTO_COOKRECIPECOLLECTRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7EB7070)
#define PROTO_COOKRECIPECOLLECTRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7EB7290)
#define PROTO_COOKRECIPECOLLECTRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7EB7390)

namespace Proto
{
	inline static constexpr unsigned int CookRecipeCollectRsp_TypeDefinitionIndex = 27643;

	class CookRecipeCollectRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CookRecipeCollectRsp_TypeDefinitionIndex)->GetStaticField(0x1FD70, 2);
		}
		::Proto::CookRecipeCollectReq* req_; // 0x20
		::System::Int32 retcode_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_COOKRECIPECOLLECTRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::CookRecipeCollectRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CookRecipeCollectRsp*))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPECOLLECTRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPECOLLECTRSP__CTOR_1_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPECOLLECTRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::CookRecipeCollectReq* get_Req()
		{
			return ((::Proto::CookRecipeCollectReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPECOLLECTRSP_GET_REQ_OFFSET))(this);
		}

		static ::Proto::CookRecipeCollectRsp* CreateInstance()
		{
			return ((::Proto::CookRecipeCollectRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_COOKRECIPECOLLECTRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPECOLLECTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPECOLLECTRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::CookRecipeCollectRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CookRecipeCollectRsp*&))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPECOLLECTRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPECOLLECTRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPECOLLECTRSP_CALCULATESIZE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::CookRecipeCollectRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CookRecipeCollectRsp*&))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPECOLLECTRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_Req(::Proto::CookRecipeCollectReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CookRecipeCollectReq*))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPECOLLECTRSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Proto::CookRecipeCollectRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CookRecipeCollectRsp*))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPECOLLECTRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_COOKRECIPECOLLECTRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPECOLLECTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPECOLLECTRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPECOLLECTRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPECOLLECTRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_COOKRECIPECOLLECTRSP_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPECOLLECTRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::CookRecipeCollectRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CookRecipeCollectRsp*))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPECOLLECTRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPECOLLECTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::CookRecipeCollectRsp* Clone()
		{
			return ((::Proto::CookRecipeCollectRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPECOLLECTRSP_CLONE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::CookRecipeCollectRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CookRecipeCollectRsp*))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPECOLLECTRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
