#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_SETCROPMARKETPROFITHIDDENREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6DEDEA0)
#define PROTO_SETCROPMARKETPROFITHIDDENREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6DEDDC0)
#define PROTO_SETCROPMARKETPROFITHIDDENREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6DEDEE0)
#define PROTO_SETCROPMARKETPROFITHIDDENREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6DEE200)
#define PROTO_SETCROPMARKETPROFITHIDDENREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6DEE320)
#define PROTO_SETCROPMARKETPROFITHIDDENREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6DEDCC0)
#define PROTO_SETCROPMARKETPROFITHIDDENREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6DEDA90)
#define PROTO_SETCROPMARKETPROFITHIDDENREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6DEDAA0)
#define PROTO_SETCROPMARKETPROFITHIDDENREQ_GET_ISPROFITHIDDEN_OFFSET UNITYSDK_OFFSET(0x6DEDE10)
#define PROTO_SETCROPMARKETPROFITHIDDENREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6DEDDD0)
#define PROTO_SETCROPMARKETPROFITHIDDENREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6DEE0D0)
#define PROTO_SETCROPMARKETPROFITHIDDENREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6DEDF70)
#define PROTO_SETCROPMARKETPROFITHIDDENREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6DEDBC0)
#define PROTO_SETCROPMARKETPROFITHIDDENREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6DEE080)
#define PROTO_SETCROPMARKETPROFITHIDDENREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6DEDE30)
#define PROTO_SETCROPMARKETPROFITHIDDENREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6DEDF80)
#define PROTO_SETCROPMARKETPROFITHIDDENREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6DEDD80)
#define PROTO_SETCROPMARKETPROFITHIDDENREQ_SET_ISPROFITHIDDEN_OFFSET UNITYSDK_OFFSET(0x6DEDE20)
#define PROTO_SETCROPMARKETPROFITHIDDENREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6DED990)
#define PROTO_SETCROPMARKETPROFITHIDDENREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6DEDEB0)
#define PROTO_SETCROPMARKETPROFITHIDDENREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6DED9C0)
#define PROTO_SETCROPMARKETPROFITHIDDENREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6DEE040)
#define PROTO_SETCROPMARKETPROFITHIDDENREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6DEDD60)

namespace Proto
{
	inline static constexpr unsigned int SetCropMarketProfitHiddenReq_TypeDefinitionIndex = 34606;

	class SetCropMarketProfitHiddenReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SetCropMarketProfitHiddenReq_TypeDefinitionIndex)->GetStaticField(0x1B3D0, 2);
		}
		::System::Boolean isProfitHidden_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SETCROPMARKETPROFITHIDDENREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETCROPMARKETPROFITHIDDENREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::SetCropMarketProfitHiddenReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetCropMarketProfitHiddenReq*))((::PBYTE)hIl2Cpp + PROTO_SETCROPMARKETPROFITHIDDENREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETCROPMARKETPROFITHIDDENREQ_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::SetCropMarketProfitHiddenReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SetCropMarketProfitHiddenReq*))((::PBYTE)hIl2Cpp + PROTO_SETCROPMARKETPROFITHIDDENREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SETCROPMARKETPROFITHIDDENREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::SetCropMarketProfitHiddenReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetCropMarketProfitHiddenReq*&))((::PBYTE)hIl2Cpp + PROTO_SETCROPMARKETPROFITHIDDENREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETCROPMARKETPROFITHIDDENREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETCROPMARKETPROFITHIDDENREQ_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SETCROPMARKETPROFITHIDDENREQ_GET_PARSER_OFFSET))();
		}

		::System::Boolean get_IsProfitHidden()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETCROPMARKETPROFITHIDDENREQ_GET_ISPROFITHIDDEN_OFFSET))(this);
		}

		::System::Void set_IsProfitHidden(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_SETCROPMARKETPROFITHIDDENREQ_SET_ISPROFITHIDDEN_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SETCROPMARKETPROFITHIDDENREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SETCROPMARKETPROFITHIDDENREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SETCROPMARKETPROFITHIDDENREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::SetCropMarketProfitHiddenReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetCropMarketProfitHiddenReq*))((::PBYTE)hIl2Cpp + PROTO_SETCROPMARKETPROFITHIDDENREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SETCROPMARKETPROFITHIDDENREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::Proto::SetCropMarketProfitHiddenReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetCropMarketProfitHiddenReq*))((::PBYTE)hIl2Cpp + PROTO_SETCROPMARKETPROFITHIDDENREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SETCROPMARKETPROFITHIDDENREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::SetCropMarketProfitHiddenReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SetCropMarketProfitHiddenReq*&))((::PBYTE)hIl2Cpp + PROTO_SETCROPMARKETPROFITHIDDENREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SETCROPMARKETPROFITHIDDENREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::SetCropMarketProfitHiddenReq* Clone()
		{
			return ((::Proto::SetCropMarketProfitHiddenReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETCROPMARKETPROFITHIDDENREQ_CLONE_OFFSET))(this);
		}

		static ::Proto::SetCropMarketProfitHiddenReq* CreateInstance()
		{
			return ((::Proto::SetCropMarketProfitHiddenReq*(*)())((::PBYTE)hIl2Cpp + PROTO_SETCROPMARKETPROFITHIDDENREQ_CREATEINSTANCE_OFFSET))();
		}
	};
}
