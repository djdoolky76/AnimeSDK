#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class StallCollectMoneyReq; }
namespace System { class String; }

#define PROTO_STALLCOLLECTMONEYRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6E52010)
#define PROTO_STALLCOLLECTMONEYRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6E528A0)
#define PROTO_STALLCOLLECTMONEYRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6E51DA0)
#define PROTO_STALLCOLLECTMONEYRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6E52270)
#define PROTO_STALLCOLLECTMONEYRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6E52430)
#define PROTO_STALLCOLLECTMONEYRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6E52090)
#define PROTO_STALLCOLLECTMONEYRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6E52980)
#define PROTO_STALLCOLLECTMONEYRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6E51B90)
#define PROTO_STALLCOLLECTMONEYRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6E51B40)
#define PROTO_STALLCOLLECTMONEYRSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x6E51FD0)
#define PROTO_STALLCOLLECTMONEYRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6E52630)
#define PROTO_STALLCOLLECTMONEYRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6E52300)
#define PROTO_STALLCOLLECTMONEYRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6E51CB0)
#define PROTO_STALLCOLLECTMONEYRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6E52020)
#define PROTO_STALLCOLLECTMONEYRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6E524E0)
#define PROTO_STALLCOLLECTMONEYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6E527C0)
#define PROTO_STALLCOLLECTMONEYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6E52640)
#define PROTO_STALLCOLLECTMONEYRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6E51D60)
#define PROTO_STALLCOLLECTMONEYRSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x6E51B80)
#define PROTO_STALLCOLLECTMONEYRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6E52970)
#define PROTO_STALLCOLLECTMONEYRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6E52530)
#define PROTO_STALLCOLLECTMONEYRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6E51FE0)
#define PROTO_STALLCOLLECTMONEYRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6E52560)
#define PROTO_STALLCOLLECTMONEYRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6E51FB0)
#define PROTO_STALLCOLLECTMONEYRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6E51EE0)

namespace Proto
{
	inline static constexpr unsigned int StallCollectMoneyRsp_TypeDefinitionIndex = 34827;

	class StallCollectMoneyRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StallCollectMoneyRsp_TypeDefinitionIndex)->GetStaticField(0x1B2F8, 2);
		}
		::Proto::StallCollectMoneyReq* req_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor(::Proto::StallCollectMoneyRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StallCollectMoneyRsp*))((::PBYTE)hIl2Cpp + PROTO_STALLCOLLECTMONEYRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STALLCOLLECTMONEYRSP__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STALLCOLLECTMONEYRSP__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STALLCOLLECTMONEYRSP_GET_PARSER_OFFSET))();
		}

		::System::Void set_Req(::Proto::StallCollectMoneyReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StallCollectMoneyReq*))((::PBYTE)hIl2Cpp + PROTO_STALLCOLLECTMONEYRSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STALLCOLLECTMONEYRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::StallCollectMoneyRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StallCollectMoneyRsp*))((::PBYTE)hIl2Cpp + PROTO_STALLCOLLECTMONEYRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STALLCOLLECTMONEYRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STALLCOLLECTMONEYRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::StallCollectMoneyReq* get_Req()
		{
			return ((::Proto::StallCollectMoneyReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STALLCOLLECTMONEYRSP_GET_REQ_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STALLCOLLECTMONEYRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::StallCollectMoneyRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StallCollectMoneyRsp*&))((::PBYTE)hIl2Cpp + PROTO_STALLCOLLECTMONEYRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::StallCollectMoneyRsp* Clone()
		{
			return ((::Proto::StallCollectMoneyRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STALLCOLLECTMONEYRSP_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STALLCOLLECTMONEYRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::StallCollectMoneyRsp* CreateInstance()
		{
			return ((::Proto::StallCollectMoneyRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_STALLCOLLECTMONEYRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::StallCollectMoneyRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StallCollectMoneyRsp*))((::PBYTE)hIl2Cpp + PROTO_STALLCOLLECTMONEYRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STALLCOLLECTMONEYRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STALLCOLLECTMONEYRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STALLCOLLECTMONEYRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STALLCOLLECTMONEYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STALLCOLLECTMONEYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STALLCOLLECTMONEYRSP_CALCULATESIZE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::StallCollectMoneyRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StallCollectMoneyRsp*&))((::PBYTE)hIl2Cpp + PROTO_STALLCOLLECTMONEYRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STALLCOLLECTMONEYRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::StallCollectMoneyRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StallCollectMoneyRsp*))((::PBYTE)hIl2Cpp + PROTO_STALLCOLLECTMONEYRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
