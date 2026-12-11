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

#define PROTO_SETCROPMARKETPROFITHIDDENRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x69B5FE0)
#define PROTO_SETCROPMARKETPROFITHIDDENRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x69B5F40)
#define PROTO_SETCROPMARKETPROFITHIDDENRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x69B5D50)
#define PROTO_SETCROPMARKETPROFITHIDDENRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x69B5B30)
#define PROTO_SETCROPMARKETPROFITHIDDENRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69B61D0)
#define PROTO_SETCROPMARKETPROFITHIDDENRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x69B6110)
#define PROTO_SETCROPMARKETPROFITHIDDENRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x69B6480)
#define PROTO_SETCROPMARKETPROFITHIDDENRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69B5E20)
#define PROTO_SETCROPMARKETPROFITHIDDENRSP_GET_ISPROFITHIDDEN_OFFSET UNITYSDK_OFFSET(0x69B62B0)
#define PROTO_SETCROPMARKETPROFITHIDDENRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x69B6440)
#define PROTO_SETCROPMARKETPROFITHIDDENRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x69B5920)
#define PROTO_SETCROPMARKETPROFITHIDDENRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x69B5980)
#define PROTO_SETCROPMARKETPROFITHIDDENRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x69B5960)
#define PROTO_SETCROPMARKETPROFITHIDDENRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x69B5BC0)
#define PROTO_SETCROPMARKETPROFITHIDDENRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69B60C0)
#define PROTO_SETCROPMARKETPROFITHIDDENRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x69B5AB0)
#define PROTO_SETCROPMARKETPROFITHIDDENRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x69B62C0)
#define PROTO_SETCROPMARKETPROFITHIDDENRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69B5DE0)
#define PROTO_SETCROPMARKETPROFITHIDDENRSP_SET_ISPROFITHIDDEN_OFFSET UNITYSDK_OFFSET(0x69B61C0)
#define PROTO_SETCROPMARKETPROFITHIDDENRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x69B5D40)
#define PROTO_SETCROPMARKETPROFITHIDDENRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x69B5930)
#define PROTO_SETCROPMARKETPROFITHIDDENRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x69B6280)
#define PROTO_SETCROPMARKETPROFITHIDDENRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x69B5FF0)
#define PROTO_SETCROPMARKETPROFITHIDDENRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x69B5CD0)
#define PROTO_SETCROPMARKETPROFITHIDDENRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x69B5D20)

namespace Proto
{
	inline static constexpr unsigned int SetCropMarketProfitHiddenRsp_TypeDefinitionIndex = 32596;

	class SetCropMarketProfitHiddenRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SetCropMarketProfitHiddenRsp_TypeDefinitionIndex)->GetStaticField(0x18B38, 2);
		}
		::System::Int32 retcode_; // 0x20
		::System::Boolean isProfitHidden_; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETCROPMARKETPROFITHIDDENRSP__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SETCROPMARKETPROFITHIDDENRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::SetCropMarketProfitHiddenRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetCropMarketProfitHiddenRsp*))((::PBYTE)hIl2Cpp + PROTO_SETCROPMARKETPROFITHIDDENRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETCROPMARKETPROFITHIDDENRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETCROPMARKETPROFITHIDDENRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::SetCropMarketProfitHiddenRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetCropMarketProfitHiddenRsp*))((::PBYTE)hIl2Cpp + PROTO_SETCROPMARKETPROFITHIDDENRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SETCROPMARKETPROFITHIDDENRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SETCROPMARKETPROFITHIDDENRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::SetCropMarketProfitHiddenRsp* Clone()
		{
			return ((::Proto::SetCropMarketProfitHiddenRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETCROPMARKETPROFITHIDDENRSP_CLONE_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SETCROPMARKETPROFITHIDDENRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SETCROPMARKETPROFITHIDDENRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETCROPMARKETPROFITHIDDENRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETCROPMARKETPROFITHIDDENRSP_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SETCROPMARKETPROFITHIDDENRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SETCROPMARKETPROFITHIDDENRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::SetCropMarketProfitHiddenRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SetCropMarketProfitHiddenRsp*&))((::PBYTE)hIl2Cpp + PROTO_SETCROPMARKETPROFITHIDDENRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void OnClone(::Proto::SetCropMarketProfitHiddenRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetCropMarketProfitHiddenRsp*&))((::PBYTE)hIl2Cpp + PROTO_SETCROPMARKETPROFITHIDDENRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_IsProfitHidden(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_SETCROPMARKETPROFITHIDDENRSP_SET_ISPROFITHIDDEN_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::SetCropMarketProfitHiddenRsp* CreateInstance()
		{
			return ((::Proto::SetCropMarketProfitHiddenRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_SETCROPMARKETPROFITHIDDENRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::SetCropMarketProfitHiddenRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetCropMarketProfitHiddenRsp*))((::PBYTE)hIl2Cpp + PROTO_SETCROPMARKETPROFITHIDDENRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SETCROPMARKETPROFITHIDDENRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean get_IsProfitHidden()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETCROPMARKETPROFITHIDDENRSP_GET_ISPROFITHIDDEN_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SETCROPMARKETPROFITHIDDENRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SETCROPMARKETPROFITHIDDENRSP_GET_PARSER_OFFSET))();
		}

		::System::Boolean Equals(::Proto::SetCropMarketProfitHiddenRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SetCropMarketProfitHiddenRsp*))((::PBYTE)hIl2Cpp + PROTO_SETCROPMARKETPROFITHIDDENRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
