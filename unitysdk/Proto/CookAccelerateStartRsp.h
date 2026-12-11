#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class CookAccelerateStartReq; }
namespace System { class String; }

#define PROTO_COOKACCELERATESTARTRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x65DAA40)
#define PROTO_COOKACCELERATESTARTRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x65DAF10)
#define PROTO_COOKACCELERATESTARTRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x65DADD0)
#define PROTO_COOKACCELERATESTARTRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x65DB4F0)
#define PROTO_COOKACCELERATESTARTRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x65DAB40)
#define PROTO_COOKACCELERATESTARTRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x65DB2B0)
#define PROTO_COOKACCELERATESTARTRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x65DB2A0)
#define PROTO_COOKACCELERATESTARTRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x65DACA0)
#define PROTO_COOKACCELERATESTARTRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x65DAAF0)
#define PROTO_COOKACCELERATESTARTRSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x65DADC0)
#define PROTO_COOKACCELERATESTARTRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x65DB750)
#define PROTO_COOKACCELERATESTARTRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x65DB5F0)
#define PROTO_COOKACCELERATESTARTRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x65DAA50)
#define PROTO_COOKACCELERATESTARTRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x65DB580)
#define PROTO_COOKACCELERATESTARTRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x65DABF0)
#define PROTO_COOKACCELERATESTARTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x65DAFE0)
#define PROTO_COOKACCELERATESTARTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x65DB120)
#define PROTO_COOKACCELERATESTARTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x65DAC60)
#define PROTO_COOKACCELERATESTARTRSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x65DB0C0)
#define PROTO_COOKACCELERATESTARTRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x65DAB30)
#define PROTO_COOKACCELERATESTARTRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x65DB720)
#define PROTO_COOKACCELERATESTARTRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x65DAA10)
#define PROTO_COOKACCELERATESTARTRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x65DB420)
#define PROTO_COOKACCELERATESTARTRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x65DAC40)
#define PROTO_COOKACCELERATESTARTRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x65DB0D0)

namespace Proto
{
	inline static constexpr unsigned int CookAccelerateStartRsp_TypeDefinitionIndex = 30537;

	class CookAccelerateStartRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CookAccelerateStartRsp_TypeDefinitionIndex)->GetStaticField(0x15958, 2);
		}
		::Proto::CookAccelerateStartReq* req_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor(::Proto::CookAccelerateStartRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CookAccelerateStartRsp*))((::PBYTE)hIl2Cpp + PROTO_COOKACCELERATESTARTRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_COOKACCELERATESTARTRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKACCELERATESTARTRSP__CTOR_1_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COOKACCELERATESTARTRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::CookAccelerateStartRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CookAccelerateStartRsp*))((::PBYTE)hIl2Cpp + PROTO_COOKACCELERATESTARTRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_COOKACCELERATESTARTRSP_GET_PARSER_OFFSET))();
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_COOKACCELERATESTARTRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::CookAccelerateStartRsp* CreateInstance()
		{
			return ((::Proto::CookAccelerateStartRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_COOKACCELERATESTARTRSP_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKACCELERATESTARTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::CookAccelerateStartReq* get_Req()
		{
			return ((::Proto::CookAccelerateStartReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKACCELERATESTARTRSP_GET_REQ_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_COOKACCELERATESTARTRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKACCELERATESTARTRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_COOKACCELERATESTARTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Req(::Proto::CookAccelerateStartReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CookAccelerateStartReq*))((::PBYTE)hIl2Cpp + PROTO_COOKACCELERATESTARTRSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_COOKACCELERATESTARTRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_COOKACCELERATESTARTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COOKACCELERATESTARTRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::CookAccelerateStartRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CookAccelerateStartRsp*))((::PBYTE)hIl2Cpp + PROTO_COOKACCELERATESTARTRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::CookAccelerateStartRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CookAccelerateStartRsp*))((::PBYTE)hIl2Cpp + PROTO_COOKACCELERATESTARTRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::CookAccelerateStartRsp* Clone()
		{
			return ((::Proto::CookAccelerateStartRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKACCELERATESTARTRSP_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_COOKACCELERATESTARTRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::CookAccelerateStartRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CookAccelerateStartRsp*&))((::PBYTE)hIl2Cpp + PROTO_COOKACCELERATESTARTRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKACCELERATESTARTRSP_TOSTRING_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKACCELERATESTARTRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::CookAccelerateStartRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CookAccelerateStartRsp*&))((::PBYTE)hIl2Cpp + PROTO_COOKACCELERATESTARTRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}
