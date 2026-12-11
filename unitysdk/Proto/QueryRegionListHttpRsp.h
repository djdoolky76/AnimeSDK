#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class ByteString; }
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class RegionSimpleInfo; }
namespace System { class String; }

#define PROTO_QUERYREGIONLISTHTTPRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x65E00D0)
#define PROTO_QUERYREGIONLISTHTTPRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x65DFAE0)
#define PROTO_QUERYREGIONLISTHTTPRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x65DFD40)
#define PROTO_QUERYREGIONLISTHTTPRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x65DFCA0)
#define PROTO_QUERYREGIONLISTHTTPRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x65E0110)
#define PROTO_QUERYREGIONLISTHTTPRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x65E0370)
#define PROTO_QUERYREGIONLISTHTTPRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x65E02B0)
#define PROTO_QUERYREGIONLISTHTTPRSP_GET_CLIENTCUSTOMCONFIGENCRYPTED_OFFSET UNITYSDK_OFFSET(0x65DF7B0)
#define PROTO_QUERYREGIONLISTHTTPRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x65DFF70)
#define PROTO_QUERYREGIONLISTHTTPRSP_GET_ENABLELOGINPC_OFFSET UNITYSDK_OFFSET(0x65E0090)
#define PROTO_QUERYREGIONLISTHTTPRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x65E0660)
#define PROTO_QUERYREGIONLISTHTTPRSP_GET_REGIONLIST_OFFSET UNITYSDK_OFFSET(0x65E0610)
#define PROTO_QUERYREGIONLISTHTTPRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x65E0620)
#define PROTO_QUERYREGIONLISTHTTPRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x65E02C0)
#define PROTO_QUERYREGIONLISTHTTPRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x65E00E0)
#define PROTO_QUERYREGIONLISTHTTPRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x65DFCF0)
#define PROTO_QUERYREGIONLISTHTTPRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x65E0170)
#define PROTO_QUERYREGIONLISTHTTPRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x65DF970)
#define PROTO_QUERYREGIONLISTHTTPRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x65E06C0)
#define PROTO_QUERYREGIONLISTHTTPRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x65E0630)
#define PROTO_QUERYREGIONLISTHTTPRSP_SET_CLIENTCUSTOMCONFIGENCRYPTED_OFFSET UNITYSDK_OFFSET(0x65DF7C0)
#define PROTO_QUERYREGIONLISTHTTPRSP_SET_ENABLELOGINPC_OFFSET UNITYSDK_OFFSET(0x65E02A0)
#define PROTO_QUERYREGIONLISTHTTPRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x65E0360)
#define PROTO_QUERYREGIONLISTHTTPRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x65E0690)
#define PROTO_QUERYREGIONLISTHTTPRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x65E00A0)
#define PROTO_QUERYREGIONLISTHTTPRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x65E01B0)
#define PROTO_QUERYREGIONLISTHTTPRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x65DF890)
#define PROTO_QUERYREGIONLISTHTTPRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x65DF810)

namespace Proto
{
	inline static constexpr unsigned int QueryRegionListHttpRsp_TypeDefinitionIndex = 30549;

	class QueryRegionListHttpRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(QueryRegionListHttpRsp_TypeDefinitionIndex)->GetStaticField(0xCD60, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::RegionSimpleInfo*>** StaticGet__repeated_regionList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::RegionSimpleInfo*>**)Il2CppClass::FromTypeDefinitionIndex(QueryRegionListHttpRsp_TypeDefinitionIndex)->GetStaticField(0xCD68, 2);
		}
		::Google::Protobuf::ByteString* clientCustomConfigEncrypted_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::RegionSimpleInfo*>* regionList_; // 0x28
		::System::Int32 retcode_; // 0x30
		::System::Boolean enableLoginPc_; // 0x34

		::System::Void _ctor(::Proto::QueryRegionListHttpRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::QueryRegionListHttpRsp*))((::PBYTE)hIl2Cpp + PROTO_QUERYREGIONLISTHTTPRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_QUERYREGIONLISTHTTPRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYREGIONLISTHTTPRSP__CTOR_1_OFFSET))(this);
		}

		::Google::Protobuf::ByteString* get_ClientCustomConfigEncrypted()
		{
			return ((::Google::Protobuf::ByteString*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYREGIONLISTHTTPRSP_GET_CLIENTCUSTOMCONFIGENCRYPTED_OFFSET))(this);
		}

		::System::Void set_ClientCustomConfigEncrypted(::Google::Protobuf::ByteString* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ByteString*))((::PBYTE)hIl2Cpp + PROTO_QUERYREGIONLISTHTTPRSP_SET_CLIENTCUSTOMCONFIGENCRYPTED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_QUERYREGIONLISTHTTPRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYREGIONLISTHTTPRSP_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::QueryRegionListHttpRsp* Clone()
		{
			return ((::Proto::QueryRegionListHttpRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYREGIONLISTHTTPRSP_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_QUERYREGIONLISTHTTPRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_QUERYREGIONLISTHTTPRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean get_EnableLoginPc()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYREGIONLISTHTTPRSP_GET_ENABLELOGINPC_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_QUERYREGIONLISTHTTPRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_QUERYREGIONLISTHTTPRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::QueryRegionListHttpRsp* CreateInstance()
		{
			return ((::Proto::QueryRegionListHttpRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_QUERYREGIONLISTHTTPRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_EnableLoginPc(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_QUERYREGIONLISTHTTPRSP_SET_ENABLELOGINPC_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::QueryRegionListHttpRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::QueryRegionListHttpRsp*))((::PBYTE)hIl2Cpp + PROTO_QUERYREGIONLISTHTTPRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Proto::QueryRegionListHttpRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::QueryRegionListHttpRsp*))((::PBYTE)hIl2Cpp + PROTO_QUERYREGIONLISTHTTPRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_QUERYREGIONLISTHTTPRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::QueryRegionListHttpRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::QueryRegionListHttpRsp*&))((::PBYTE)hIl2Cpp + PROTO_QUERYREGIONLISTHTTPRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void OnClone(::Proto::QueryRegionListHttpRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::QueryRegionListHttpRsp*&))((::PBYTE)hIl2Cpp + PROTO_QUERYREGIONLISTHTTPRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_QUERYREGIONLISTHTTPRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::RegionSimpleInfo*>* get_RegionList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::RegionSimpleInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYREGIONLISTHTTPRSP_GET_REGIONLIST_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYREGIONLISTHTTPRSP_GET_RETCODE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYREGIONLISTHTTPRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_QUERYREGIONLISTHTTPRSP_GET_PARSER_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYREGIONLISTHTTPRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::QueryRegionListHttpRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::QueryRegionListHttpRsp*))((::PBYTE)hIl2Cpp + PROTO_QUERYREGIONLISTHTTPRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_QUERYREGIONLISTHTTPRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
