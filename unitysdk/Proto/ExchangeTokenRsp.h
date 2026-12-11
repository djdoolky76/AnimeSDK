#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_EXCHANGETOKENRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x64E7F10)
#define PROTO_EXCHANGETOKENRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x64E7C70)
#define PROTO_EXCHANGETOKENRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x64E7910)
#define PROTO_EXCHANGETOKENRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x64E7A10)
#define PROTO_EXCHANGETOKENRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x64E8190)
#define PROTO_EXCHANGETOKENRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x64E7820)
#define PROTO_EXCHANGETOKENRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x64E7780)
#define PROTO_EXCHANGETOKENRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x64E7DC0)
#define PROTO_EXCHANGETOKENRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x64E8130)
#define PROTO_EXCHANGETOKENRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x64E8050)
#define PROTO_EXCHANGETOKENRSP_GET_TASSELCOUNTLIST_OFFSET UNITYSDK_OFFSET(0x64E8180)
#define PROTO_EXCHANGETOKENRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x64E7F20)
#define PROTO_EXCHANGETOKENRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x64E77E0)
#define PROTO_EXCHANGETOKENRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x64E7A80)
#define PROTO_EXCHANGETOKENRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x64E7790)
#define PROTO_EXCHANGETOKENRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x64E8060)
#define PROTO_EXCHANGETOKENRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x64E8290)
#define PROTO_EXCHANGETOKENRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x64E7D80)
#define PROTO_EXCHANGETOKENRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x64E8170)
#define PROTO_EXCHANGETOKENRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x64E79E0)
#define PROTO_EXCHANGETOKENRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x64E7EE0)
#define PROTO_EXCHANGETOKENRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x64E7630)
#define PROTO_EXCHANGETOKENRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x64E7BE0)
#define PROTO_EXCHANGETOKENRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x64E7710)

namespace Proto
{
	inline static constexpr unsigned int ExchangeTokenRsp_TypeDefinitionIndex = 29925;

	class ExchangeTokenRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ExchangeTokenRsp_TypeDefinitionIndex)->GetStaticField(0x14C98, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_tasselCountList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(ExchangeTokenRsp_TypeDefinitionIndex)->GetStaticField(0x14CA0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* tasselCountList_; // 0x20
		::System::Int32 retcode_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_EXCHANGETOKENRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EXCHANGETOKENRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::ExchangeTokenRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ExchangeTokenRsp*))((::PBYTE)hIl2Cpp + PROTO_EXCHANGETOKENRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::ExchangeTokenRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ExchangeTokenRsp*))((::PBYTE)hIl2Cpp + PROTO_EXCHANGETOKENRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::ExchangeTokenRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ExchangeTokenRsp*&))((::PBYTE)hIl2Cpp + PROTO_EXCHANGETOKENRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom(::Proto::ExchangeTokenRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ExchangeTokenRsp*))((::PBYTE)hIl2Cpp + PROTO_EXCHANGETOKENRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::ExchangeTokenRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ExchangeTokenRsp*))((::PBYTE)hIl2Cpp + PROTO_EXCHANGETOKENRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EXCHANGETOKENRSP_TOSTRING_OFFSET))(this);
		}

		::Proto::ExchangeTokenRsp* Clone()
		{
			return ((::Proto::ExchangeTokenRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EXCHANGETOKENRSP_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::ExchangeTokenRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ExchangeTokenRsp*&))((::PBYTE)hIl2Cpp + PROTO_EXCHANGETOKENRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EXCHANGETOKENRSP_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EXCHANGETOKENRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_EXCHANGETOKENRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_EXCHANGETOKENRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EXCHANGETOKENRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_EXCHANGETOKENRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_EXCHANGETOKENRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_EXCHANGETOKENRSP_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_EXCHANGETOKENRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_EXCHANGETOKENRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_TasselCountList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EXCHANGETOKENRSP_GET_TASSELCOUNTLIST_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_EXCHANGETOKENRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::ExchangeTokenRsp* CreateInstance()
		{
			return ((::Proto::ExchangeTokenRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_EXCHANGETOKENRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_EXCHANGETOKENRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
