#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class StallBuyReq; }
namespace System { class String; }

#define PROTO_STALLBUYRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7FE4CD0)
#define PROTO_STALLBUYRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7FE4050)
#define PROTO_STALLBUYRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7FE4B50)
#define PROTO_STALLBUYRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7FE4500)
#define PROTO_STALLBUYRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7FE4950)
#define PROTO_STALLBUYRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7FE42F0)
#define PROTO_STALLBUYRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7FE4B40)
#define PROTO_STALLBUYRSP_GET_DEALITEMCOUNT_OFFSET UNITYSDK_OFFSET(0x7FE5300)
#define PROTO_STALLBUYRSP_GET_DEALTOTALPRICE_OFFSET UNITYSDK_OFFSET(0x7FE51C0)
#define PROTO_STALLBUYRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7FE4730)
#define PROTO_STALLBUYRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7FE5310)
#define PROTO_STALLBUYRSP_GET_REMAINITEMCOUNT_OFFSET UNITYSDK_OFFSET(0x7FE4C90)
#define PROTO_STALLBUYRSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x7FE44F0)
#define PROTO_STALLBUYRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7FE4850)
#define PROTO_STALLBUYRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7FE51D0)
#define PROTO_STALLBUYRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7FE4CE0)
#define PROTO_STALLBUYRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7FE4280)
#define PROTO_STALLBUYRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7FE46A0)
#define PROTO_STALLBUYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7FE4A00)
#define PROTO_STALLBUYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7FE4DD0)
#define PROTO_STALLBUYRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7FE46F0)
#define PROTO_STALLBUYRSP_SET_DEALITEMCOUNT_OFFSET UNITYSDK_OFFSET(0x7FE4270)
#define PROTO_STALLBUYRSP_SET_DEALTOTALPRICE_OFFSET UNITYSDK_OFFSET(0x7FE4940)
#define PROTO_STALLBUYRSP_SET_REMAINITEMCOUNT_OFFSET UNITYSDK_OFFSET(0x7FE5350)
#define PROTO_STALLBUYRSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x7FE51B0)
#define PROTO_STALLBUYRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7FE4930)
#define PROTO_STALLBUYRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7FE5360)
#define PROTO_STALLBUYRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7FE4CA0)
#define PROTO_STALLBUYRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7FE4860)
#define PROTO_STALLBUYRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7FE4590)
#define PROTO_STALLBUYRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7FE4680)

namespace Proto
{
	inline static constexpr unsigned int StallBuyRsp_TypeDefinitionIndex = 40255;

	class StallBuyRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StallBuyRsp_TypeDefinitionIndex)->GetStaticField(0x1F378, 2);
		}
		::Proto::StallBuyReq* req_; // 0x20
		::System::UInt32 dealItemCount_; // 0x28
		::System::Int32 retcode_; // 0x2C
		::System::UInt32 dealTotalPrice_; // 0x30
		::System::UInt32 remainItemCount_; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STALLBUYRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::StallBuyRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StallBuyRsp*))((::PBYTE)hIl2Cpp + PROTO_STALLBUYRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STALLBUYRSP__CCTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STALLBUYRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_DealItemCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STALLBUYRSP_SET_DEALITEMCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::StallBuyRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StallBuyRsp*&))((::PBYTE)hIl2Cpp + PROTO_STALLBUYRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::StallBuyReq* get_Req()
		{
			return ((::Proto::StallBuyReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STALLBUYRSP_GET_REQ_OFFSET))(this);
		}

		::Proto::StallBuyRsp* Clone()
		{
			return ((::Proto::StallBuyRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STALLBUYRSP_CLONE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::StallBuyRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StallBuyRsp*&))((::PBYTE)hIl2Cpp + PROTO_STALLBUYRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STALLBUYRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STALLBUYRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STALLBUYRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_DealTotalPrice(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STALLBUYRSP_SET_DEALTOTALPRICE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::StallBuyRsp* CreateInstance()
		{
			return ((::Proto::StallBuyRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_STALLBUYRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STALLBUYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::StallBuyRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StallBuyRsp*))((::PBYTE)hIl2Cpp + PROTO_STALLBUYRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::StallBuyRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StallBuyRsp*))((::PBYTE)hIl2Cpp + PROTO_STALLBUYRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_RemainItemCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STALLBUYRSP_GET_REMAINITEMCOUNT_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STALLBUYRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::StallBuyRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StallBuyRsp*))((::PBYTE)hIl2Cpp + PROTO_STALLBUYRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STALLBUYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Req(::Proto::StallBuyReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StallBuyReq*))((::PBYTE)hIl2Cpp + PROTO_STALLBUYRSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_DealTotalPrice()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STALLBUYRSP_GET_DEALTOTALPRICE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STALLBUYRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_DealItemCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STALLBUYRSP_GET_DEALITEMCOUNT_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STALLBUYRSP_GET_PARSER_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STALLBUYRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STALLBUYRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STALLBUYRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_RemainItemCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STALLBUYRSP_SET_REMAINITEMCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STALLBUYRSP_TOSTRING_OFFSET))(this);
		}
	};
}
