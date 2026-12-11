#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class FoodEntityEatReq; }
namespace System { class String; }

#define PROTO_FOODENTITYEATRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x742D7E0)
#define PROTO_FOODENTITYEATRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x742D400)
#define PROTO_FOODENTITYEATRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x742DE50)
#define PROTO_FOODENTITYEATRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x742D660)
#define PROTO_FOODENTITYEATRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x742E050)
#define PROTO_FOODENTITYEATRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x742DCE0)
#define PROTO_FOODENTITYEATRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x742E040)
#define PROTO_FOODENTITYEATRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x742D830)
#define PROTO_FOODENTITYEATRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x742D7F0)
#define PROTO_FOODENTITYEATRSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x742E130)
#define PROTO_FOODENTITYEATRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x742D3F0)
#define PROTO_FOODENTITYEATRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x742DF90)
#define PROTO_FOODENTITYEATRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x742D4D0)
#define PROTO_FOODENTITYEATRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x742D6F0)
#define PROTO_FOODENTITYEATRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x742D600)
#define PROTO_FOODENTITYEATRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x742DC00)
#define PROTO_FOODENTITYEATRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x742D9B0)
#define PROTO_FOODENTITYEATRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x742D970)
#define PROTO_FOODENTITYEATRSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x742E030)
#define PROTO_FOODENTITYEATRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x742D650)
#define PROTO_FOODENTITYEATRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x742E100)
#define PROTO_FOODENTITYEATRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x742D7B0)
#define PROTO_FOODENTITYEATRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x742DB30)
#define PROTO_FOODENTITYEATRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x742D760)
#define PROTO_FOODENTITYEATRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x742D950)

namespace Proto
{
	inline static constexpr unsigned int FoodEntityEatRsp_TypeDefinitionIndex = 37403;

	class FoodEntityEatRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FoodEntityEatRsp_TypeDefinitionIndex)->GetStaticField(0x1A270, 2);
		}
		::Proto::FoodEntityEatReq* req_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOODENTITYEATRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::FoodEntityEatRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FoodEntityEatRsp*))((::PBYTE)hIl2Cpp + PROTO_FOODENTITYEATRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FOODENTITYEATRSP__CCTOR_OFFSET))();
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOODENTITYEATRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOODENTITYEATRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_FOODENTITYEATRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::FoodEntityEatRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::FoodEntityEatRsp*&))((::PBYTE)hIl2Cpp + PROTO_FOODENTITYEATRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FOODENTITYEATRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::FoodEntityEatRsp* Clone()
		{
			return ((::Proto::FoodEntityEatRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOODENTITYEATRSP_CLONE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FOODENTITYEATRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_FOODENTITYEATRSP_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_FOODENTITYEATRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOODENTITYEATRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_FOODENTITYEATRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FOODENTITYEATRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_FOODENTITYEATRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::FoodEntityEatRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FoodEntityEatRsp*))((::PBYTE)hIl2Cpp + PROTO_FOODENTITYEATRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Proto::FoodEntityEatRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FoodEntityEatRsp*))((::PBYTE)hIl2Cpp + PROTO_FOODENTITYEATRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Req(::Proto::FoodEntityEatReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FoodEntityEatReq*))((::PBYTE)hIl2Cpp + PROTO_FOODENTITYEATRSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::FoodEntityEatRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::FoodEntityEatRsp*))((::PBYTE)hIl2Cpp + PROTO_FOODENTITYEATRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::FoodEntityEatRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FoodEntityEatRsp*&))((::PBYTE)hIl2Cpp + PROTO_FOODENTITYEATRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::FoodEntityEatRsp* CreateInstance()
		{
			return ((::Proto::FoodEntityEatRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_FOODENTITYEATRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FOODENTITYEATRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOODENTITYEATRSP_TOSTRING_OFFSET))(this);
		}

		::Proto::FoodEntityEatReq* get_Req()
		{
			return ((::Proto::FoodEntityEatReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOODENTITYEATRSP_GET_REQ_OFFSET))(this);
		}
	};
}
