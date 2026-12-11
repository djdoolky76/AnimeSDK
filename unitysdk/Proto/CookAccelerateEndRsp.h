#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class CookAccelerateEndReq; }
namespace System { class String; }

#define PROTO_COOKACCELERATEENDRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x69D86B0)
#define PROTO_COOKACCELERATEENDRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x69D8CA0)
#define PROTO_COOKACCELERATEENDRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x69D89C0)
#define PROTO_COOKACCELERATEENDRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x69D9160)
#define PROTO_COOKACCELERATEENDRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69D9070)
#define PROTO_COOKACCELERATEENDRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x69D8850)
#define PROTO_COOKACCELERATEENDRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x69D8690)
#define PROTO_COOKACCELERATEENDRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69D8B30)
#define PROTO_COOKACCELERATEENDRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x69D8DE0)
#define PROTO_COOKACCELERATEENDRSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x69D93D0)
#define PROTO_COOKACCELERATEENDRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x69D93C0)
#define PROTO_COOKACCELERATEENDRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x69D9290)
#define PROTO_COOKACCELERATEENDRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x69D91F0)
#define PROTO_COOKACCELERATEENDRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x69D8D70)
#define PROTO_COOKACCELERATEENDRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69D8C50)
#define PROTO_COOKACCELERATEENDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x69D8F60)
#define PROTO_COOKACCELERATEENDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x69D86D0)
#define PROTO_COOKACCELERATEENDRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69D9120)
#define PROTO_COOKACCELERATEENDRSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x69D86C0)
#define PROTO_COOKACCELERATEENDRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x69D86A0)
#define PROTO_COOKACCELERATEENDRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x69D8B00)
#define PROTO_COOKACCELERATEENDRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x69D9040)
#define PROTO_COOKACCELERATEENDRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x69D8E20)
#define PROTO_COOKACCELERATEENDRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x69D8F40)
#define PROTO_COOKACCELERATEENDRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x69D8EF0)

namespace Proto
{
	inline static constexpr unsigned int CookAccelerateEndRsp_TypeDefinitionIndex = 32696;

	class CookAccelerateEndRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CookAccelerateEndRsp_TypeDefinitionIndex)->GetStaticField(0x18758, 2);
		}
		::Proto::CookAccelerateEndReq* req_; // 0x20
		::System::Int32 retcode_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_COOKACCELERATEENDRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::CookAccelerateEndRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CookAccelerateEndRsp*))((::PBYTE)hIl2Cpp + PROTO_COOKACCELERATEENDRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKACCELERATEENDRSP__CTOR_1_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::CookAccelerateEndRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CookAccelerateEndRsp*))((::PBYTE)hIl2Cpp + PROTO_COOKACCELERATEENDRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_COOKACCELERATEENDRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COOKACCELERATEENDRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Req(::Proto::CookAccelerateEndReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CookAccelerateEndReq*))((::PBYTE)hIl2Cpp + PROTO_COOKACCELERATEENDRSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_COOKACCELERATEENDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::CookAccelerateEndRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CookAccelerateEndRsp*))((::PBYTE)hIl2Cpp + PROTO_COOKACCELERATEENDRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKACCELERATEENDRSP_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_COOKACCELERATEENDRSP_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::CookAccelerateEndRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CookAccelerateEndRsp*&))((::PBYTE)hIl2Cpp + PROTO_COOKACCELERATEENDRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKACCELERATEENDRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::CookAccelerateEndRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CookAccelerateEndRsp*&))((::PBYTE)hIl2Cpp + PROTO_COOKACCELERATEENDRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_COOKACCELERATEENDRSP_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_COOKACCELERATEENDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COOKACCELERATEENDRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::CookAccelerateEndRsp* CreateInstance()
		{
			return ((::Proto::CookAccelerateEndRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_COOKACCELERATEENDRSP_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKACCELERATEENDRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::CookAccelerateEndRsp* Clone()
		{
			return ((::Proto::CookAccelerateEndRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKACCELERATEENDRSP_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_COOKACCELERATEENDRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::Proto::CookAccelerateEndRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CookAccelerateEndRsp*))((::PBYTE)hIl2Cpp + PROTO_COOKACCELERATEENDRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_COOKACCELERATEENDRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKACCELERATEENDRSP_GET_RETCODE_OFFSET))(this);
		}

		::Proto::CookAccelerateEndReq* get_Req()
		{
			return ((::Proto::CookAccelerateEndReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKACCELERATEENDRSP_GET_REQ_OFFSET))(this);
		}
	};
}
