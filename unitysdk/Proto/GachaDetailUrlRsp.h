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

#define PROTO_GACHADETAILURLRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6984520)
#define PROTO_GACHADETAILURLRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6984530)
#define PROTO_GACHADETAILURLRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x69848B0)
#define PROTO_GACHADETAILURLRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6984D20)
#define PROTO_GACHADETAILURLRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69846F0)
#define PROTO_GACHADETAILURLRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6984A70)
#define PROTO_GACHADETAILURLRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x69847A0)
#define PROTO_GACHADETAILURLRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6984210)
#define PROTO_GACHADETAILURLRSP_GET_DETAILURL_OFFSET UNITYSDK_OFFSET(0x69840F0)
#define PROTO_GACHADETAILURLRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x69847B0)
#define PROTO_GACHADETAILURLRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6984460)
#define PROTO_GACHADETAILURLRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6984660)
#define PROTO_GACHADETAILURLRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6984330)
#define PROTO_GACHADETAILURLRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6984950)
#define PROTO_GACHADETAILURLRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6984610)
#define PROTO_GACHADETAILURLRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x69847F0)
#define PROTO_GACHADETAILURLRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6984B40)
#define PROTO_GACHADETAILURLRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69841D0)
#define PROTO_GACHADETAILURLRSP_SET_DETAILURL_OFFSET UNITYSDK_OFFSET(0x69846A0)
#define PROTO_GACHADETAILURLRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6984B30)
#define PROTO_GACHADETAILURLRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6984CF0)
#define PROTO_GACHADETAILURLRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x69844F0)
#define PROTO_GACHADETAILURLRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6984100)
#define PROTO_GACHADETAILURLRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6984490)
#define PROTO_GACHADETAILURLRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6984470)

namespace Proto
{
	inline static constexpr unsigned int GachaDetailUrlRsp_TypeDefinitionIndex = 32457;

	class GachaDetailUrlRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(GachaDetailUrlRsp_TypeDefinitionIndex)->GetStaticField(0x185D0, 2);
		}
		::System::String* detailUrl_; // 0x20
		::System::Int32 retcode_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_GACHADETAILURLRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHADETAILURLRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::GachaDetailUrlRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GachaDetailUrlRsp*))((::PBYTE)hIl2Cpp + PROTO_GACHADETAILURLRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* get_DetailUrl()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHADETAILURLRSP_GET_DETAILURL_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHADETAILURLRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_GACHADETAILURLRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHADETAILURLRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GACHADETAILURLRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHADETAILURLRSP_CALCULATESIZE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::GachaDetailUrlRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::GachaDetailUrlRsp*&))((::PBYTE)hIl2Cpp + PROTO_GACHADETAILURLRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::Proto::GachaDetailUrlRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GachaDetailUrlRsp*))((::PBYTE)hIl2Cpp + PROTO_GACHADETAILURLRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GACHADETAILURLRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_DetailUrl(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_GACHADETAILURLRSP_SET_DETAILURL_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::GachaDetailUrlRsp* CreateInstance()
		{
			return ((::Proto::GachaDetailUrlRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_GACHADETAILURLRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean Equals(::Proto::GachaDetailUrlRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::GachaDetailUrlRsp*))((::PBYTE)hIl2Cpp + PROTO_GACHADETAILURLRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_GACHADETAILURLRSP_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_GACHADETAILURLRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_GACHADETAILURLRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::GachaDetailUrlRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GachaDetailUrlRsp*&))((::PBYTE)hIl2Cpp + PROTO_GACHADETAILURLRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_GACHADETAILURLRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_GACHADETAILURLRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHADETAILURLRSP_TOSTRING_OFFSET))(this);
		}

		::Proto::GachaDetailUrlRsp* Clone()
		{
			return ((::Proto::GachaDetailUrlRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHADETAILURLRSP_CLONE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::GachaDetailUrlRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GachaDetailUrlRsp*))((::PBYTE)hIl2Cpp + PROTO_GACHADETAILURLRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_GACHADETAILURLRSP_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
