#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class PasserByToppingReq; }
namespace System { class String; }

#define PROTO_PASSERBYTOPPINGRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6A653C0)
#define PROTO_PASSERBYTOPPINGRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6A65410)
#define PROTO_PASSERBYTOPPINGRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6A65810)
#define PROTO_PASSERBYTOPPINGRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6A65950)
#define PROTO_PASSERBYTOPPINGRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A65F70)
#define PROTO_PASSERBYTOPPINGRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6A65D70)
#define PROTO_PASSERBYTOPPINGRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6A65F60)
#define PROTO_PASSERBYTOPPINGRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A65560)
#define PROTO_PASSERBYTOPPINGRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6A657D0)
#define PROTO_PASSERBYTOPPINGRSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x6A653F0)
#define PROTO_PASSERBYTOPPINGRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6A65400)
#define PROTO_PASSERBYTOPPINGRSP_GET_TARGETUID_OFFSET UNITYSDK_OFFSET(0x6A66070)
#define PROTO_PASSERBYTOPPINGRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6A660C0)
#define PROTO_PASSERBYTOPPINGRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A652E0)
#define PROTO_PASSERBYTOPPINGRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6A659E0)
#define PROTO_PASSERBYTOPPINGRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A66020)
#define PROTO_PASSERBYTOPPINGRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A656C0)
#define PROTO_PASSERBYTOPPINGRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6A65B20)
#define PROTO_PASSERBYTOPPINGRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A66080)
#define PROTO_PASSERBYTOPPINGRSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x6A657C0)
#define PROTO_PASSERBYTOPPINGRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6A65680)
#define PROTO_PASSERBYTOPPINGRSP_SET_TARGETUID_OFFSET UNITYSDK_OFFSET(0x6A662C0)
#define PROTO_PASSERBYTOPPINGRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6A65690)
#define PROTO_PASSERBYTOPPINGRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6A65390)
#define PROTO_PASSERBYTOPPINGRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6A661F0)
#define PROTO_PASSERBYTOPPINGRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6A65A50)
#define PROTO_PASSERBYTOPPINGRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6A653D0)

namespace Proto
{
	inline static constexpr unsigned int PasserByToppingRsp_TypeDefinitionIndex = 33052;

	class PasserByToppingRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PasserByToppingRsp_TypeDefinitionIndex)->GetStaticField(0x18E20, 2);
		}
		::Proto::PasserByToppingReq* req_; // 0x20
		::System::UInt32 targetUid_; // 0x28
		::System::Int32 retcode_; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYTOPPINGRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::PasserByToppingRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PasserByToppingRsp*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYTOPPINGRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PASSERBYTOPPINGRSP__CCTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::PasserByToppingRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PasserByToppingRsp*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYTOPPINGRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYTOPPINGRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::PasserByToppingReq* get_Req()
		{
			return ((::Proto::PasserByToppingReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYTOPPINGRSP_GET_REQ_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYTOPPINGRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYTOPPINGRSP_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PASSERBYTOPPINGRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PASSERBYTOPPINGRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYTOPPINGRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PASSERBYTOPPINGRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Req(::Proto::PasserByToppingReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PasserByToppingReq*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYTOPPINGRSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PASSERBYTOPPINGRSP_GET_PARSER_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PASSERBYTOPPINGRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::PasserByToppingRsp* Clone()
		{
			return ((::Proto::PasserByToppingRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYTOPPINGRSP_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PASSERBYTOPPINGRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::PasserByToppingRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PasserByToppingRsp*&))((::PBYTE)hIl2Cpp + PROTO_PASSERBYTOPPINGRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::Proto::PasserByToppingRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PasserByToppingRsp*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYTOPPINGRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::PasserByToppingRsp* CreateInstance()
		{
			return ((::Proto::PasserByToppingRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_PASSERBYTOPPINGRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::UInt32 get_TargetUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYTOPPINGRSP_GET_TARGETUID_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::PasserByToppingRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PasserByToppingRsp*&))((::PBYTE)hIl2Cpp + PROTO_PASSERBYTOPPINGRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYTOPPINGRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYTOPPINGRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::PasserByToppingRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PasserByToppingRsp*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYTOPPINGRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYTOPPINGRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_TargetUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PASSERBYTOPPINGRSP_SET_TARGETUID_OFFSET))(this, E195662459BB85EA);
		}
	};
}
