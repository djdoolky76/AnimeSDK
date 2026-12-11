#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class FoodQuickBarSetReq; }
namespace System { class String; }

#define PROTO_FOODQUICKBARSETRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x67DAB20)
#define PROTO_FOODQUICKBARSETRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x67DAE20)
#define PROTO_FOODQUICKBARSETRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x67DB570)
#define PROTO_FOODQUICKBARSETRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x67DAEF0)
#define PROTO_FOODQUICKBARSETRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x67DB7D0)
#define PROTO_FOODQUICKBARSETRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x67DAC40)
#define PROTO_FOODQUICKBARSETRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x67DB7C0)
#define PROTO_FOODQUICKBARSETRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x67DB310)
#define PROTO_FOODQUICKBARSETRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x67DAB30)
#define PROTO_FOODQUICKBARSETRSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x67DB560)
#define PROTO_FOODQUICKBARSETRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x67DB050)
#define PROTO_FOODQUICKBARSETRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x67DB430)
#define PROTO_FOODQUICKBARSETRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x67DB090)
#define PROTO_FOODQUICKBARSETRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x67DABD0)
#define PROTO_FOODQUICKBARSETRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x67DAB80)
#define PROTO_FOODQUICKBARSETRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x67DB6D0)
#define PROTO_FOODQUICKBARSETRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x67DB190)
#define PROTO_FOODQUICKBARSETRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x67DB880)
#define PROTO_FOODQUICKBARSETRSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x67DAB70)
#define PROTO_FOODQUICKBARSETRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x67DB7B0)
#define PROTO_FOODQUICKBARSETRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x67DB060)
#define PROTO_FOODQUICKBARSETRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x67DAAF0)
#define PROTO_FOODQUICKBARSETRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x67DAA20)
#define PROTO_FOODQUICKBARSETRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x67DB6B0)
#define PROTO_FOODQUICKBARSETRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x67DAF80)

namespace Proto
{
	inline static constexpr unsigned int FoodQuickBarSetRsp_TypeDefinitionIndex = 26582;

	class FoodQuickBarSetRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FoodQuickBarSetRsp_TypeDefinitionIndex)->GetStaticField(0x17308, 2);
		}
		::Proto::FoodQuickBarSetReq* req_; // 0x20
		::System::Int32 retcode_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FOODQUICKBARSETRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::FoodQuickBarSetRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FoodQuickBarSetRsp*))((::PBYTE)hIl2Cpp + PROTO_FOODQUICKBARSETRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOODQUICKBARSETRSP__CTOR_1_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FOODQUICKBARSETRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_FOODQUICKBARSETRSP_GET_PARSER_OFFSET))();
		}

		::System::Void set_Req(::Proto::FoodQuickBarSetReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FoodQuickBarSetReq*))((::PBYTE)hIl2Cpp + PROTO_FOODQUICKBARSETRSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::FoodQuickBarSetRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::FoodQuickBarSetRsp*&))((::PBYTE)hIl2Cpp + PROTO_FOODQUICKBARSETRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void OnClone(::Proto::FoodQuickBarSetRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FoodQuickBarSetRsp*&))((::PBYTE)hIl2Cpp + PROTO_FOODQUICKBARSETRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOODQUICKBARSETRSP_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::FoodQuickBarSetRsp* Clone()
		{
			return ((::Proto::FoodQuickBarSetRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOODQUICKBARSETRSP_CLONE_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOODQUICKBARSETRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOODQUICKBARSETRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::FoodQuickBarSetRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FoodQuickBarSetRsp*))((::PBYTE)hIl2Cpp + PROTO_FOODQUICKBARSETRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_FOODQUICKBARSETRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_FOODQUICKBARSETRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_FOODQUICKBARSETRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::FoodQuickBarSetReq* get_Req()
		{
			return ((::Proto::FoodQuickBarSetReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOODQUICKBARSETRSP_GET_REQ_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::FoodQuickBarSetRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FoodQuickBarSetRsp*))((::PBYTE)hIl2Cpp + PROTO_FOODQUICKBARSETRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FOODQUICKBARSETRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_FOODQUICKBARSETRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FOODQUICKBARSETRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::FoodQuickBarSetRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::FoodQuickBarSetRsp*))((::PBYTE)hIl2Cpp + PROTO_FOODQUICKBARSETRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FOODQUICKBARSETRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::FoodQuickBarSetRsp* CreateInstance()
		{
			return ((::Proto::FoodQuickBarSetRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_FOODQUICKBARSETRSP_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOODQUICKBARSETRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}
