#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class PasserByRequestOperateReq; }
namespace System { class String; }

#define PROTO_PASSERBYREQUESTOPERATERSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6DB5EB0)
#define PROTO_PASSERBYREQUESTOPERATERSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6DB5C20)
#define PROTO_PASSERBYREQUESTOPERATERSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6DB6020)
#define PROTO_PASSERBYREQUESTOPERATERSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6DB6180)
#define PROTO_PASSERBYREQUESTOPERATERSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6DB5B70)
#define PROTO_PASSERBYREQUESTOPERATERSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6DB6350)
#define PROTO_PASSERBYREQUESTOPERATERSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6DB58F0)
#define PROTO_PASSERBYREQUESTOPERATERSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6DB5EC0)
#define PROTO_PASSERBYREQUESTOPERATERSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6DB5E40)
#define PROTO_PASSERBYREQUESTOPERATERSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x6DB6160)
#define PROTO_PASSERBYREQUESTOPERATERSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6DB5E30)
#define PROTO_PASSERBYREQUESTOPERATERSP_GET_TARGETUID_OFFSET UNITYSDK_OFFSET(0x6DB5FE0)
#define PROTO_PASSERBYREQUESTOPERATERSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6DB6620)
#define PROTO_PASSERBYREQUESTOPERATERSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6DB5D70)
#define PROTO_PASSERBYREQUESTOPERATERSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6DB6210)
#define PROTO_PASSERBYREQUESTOPERATERSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6DB57A0)
#define PROTO_PASSERBYREQUESTOPERATERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6DB57F0)
#define PROTO_PASSERBYREQUESTOPERATERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6DB5920)
#define PROTO_PASSERBYREQUESTOPERATERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6DB6750)
#define PROTO_PASSERBYREQUESTOPERATERSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x6DB6610)
#define PROTO_PASSERBYREQUESTOPERATERSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6DB6170)
#define PROTO_PASSERBYREQUESTOPERATERSP_SET_TARGETUID_OFFSET UNITYSDK_OFFSET(0x6DB5E20)
#define PROTO_PASSERBYREQUESTOPERATERSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6DB5E80)
#define PROTO_PASSERBYREQUESTOPERATERSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6DB5FF0)
#define PROTO_PASSERBYREQUESTOPERATERSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6DB6540)
#define PROTO_PASSERBYREQUESTOPERATERSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6DB6280)
#define PROTO_PASSERBYREQUESTOPERATERSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6DB5900)

namespace Proto
{
	inline static constexpr unsigned int PasserByRequestOperateRsp_TypeDefinitionIndex = 26969;

	class PasserByRequestOperateRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PasserByRequestOperateRsp_TypeDefinitionIndex)->GetStaticField(0x1AE50, 2);
		}
		::Proto::PasserByRequestOperateReq* req_; // 0x20
		::System::Int32 retcode_; // 0x28
		::System::UInt32 targetUid_; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTOPERATERSP__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTOPERATERSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::PasserByRequestOperateRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PasserByRequestOperateRsp*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTOPERATERSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::PasserByRequestOperateRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PasserByRequestOperateRsp*&))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTOPERATERSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTOPERATERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::PasserByRequestOperateRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PasserByRequestOperateRsp*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTOPERATERSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTOPERATERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::PasserByRequestOperateRsp* CreateInstance()
		{
			return ((::Proto::PasserByRequestOperateRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTOPERATERSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTOPERATERSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::PasserByRequestOperateRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PasserByRequestOperateRsp*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTOPERATERSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_TargetUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTOPERATERSP_SET_TARGETUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTOPERATERSP_GET_RETCODE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTOPERATERSP_GET_PARSER_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTOPERATERSP_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTOPERATERSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTOPERATERSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::UInt32 get_TargetUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTOPERATERSP_GET_TARGETUID_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTOPERATERSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTOPERATERSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::PasserByRequestOperateReq* get_Req()
		{
			return ((::Proto::PasserByRequestOperateReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTOPERATERSP_GET_REQ_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTOPERATERSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::PasserByRequestOperateRsp* Clone()
		{
			return ((::Proto::PasserByRequestOperateRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTOPERATERSP_CLONE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::PasserByRequestOperateRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PasserByRequestOperateRsp*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTOPERATERSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Req(::Proto::PasserByRequestOperateReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PasserByRequestOperateReq*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTOPERATERSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTOPERATERSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::PasserByRequestOperateRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PasserByRequestOperateRsp*&))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTOPERATERSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTOPERATERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}
