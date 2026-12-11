#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class VisitCodeInfo; }
namespace System { class String; }

#define PROTO_VISITCODEGETINFORSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x67AA030)
#define PROTO_VISITCODEGETINFORSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x67AAB20)
#define PROTO_VISITCODEGETINFORSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x67AA560)
#define PROTO_VISITCODEGETINFORSP_CLONE_OFFSET UNITYSDK_OFFSET(0x67AA040)
#define PROTO_VISITCODEGETINFORSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x67AA4A0)
#define PROTO_VISITCODEGETINFORSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x67AA8F0)
#define PROTO_VISITCODEGETINFORSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x67AA550)
#define PROTO_VISITCODEGETINFORSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x67A9D50)
#define PROTO_VISITCODEGETINFORSP_GET_INFO_OFFSET UNITYSDK_OFFSET(0x67AAB10)
#define PROTO_VISITCODEGETINFORSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x67A9D10)
#define PROTO_VISITCODEGETINFORSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x67AA8E0)
#define PROTO_VISITCODEGETINFORSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x67AA7B0)
#define PROTO_VISITCODEGETINFORSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x67AA280)
#define PROTO_VISITCODEGETINFORSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x67AA0D0)
#define PROTO_VISITCODEGETINFORSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x67AA230)
#define PROTO_VISITCODEGETINFORSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x67AA3C0)
#define PROTO_VISITCODEGETINFORSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x67A9E80)
#define PROTO_VISITCODEGETINFORSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x67AA770)
#define PROTO_VISITCODEGETINFORSP_SET_INFO_OFFSET UNITYSDK_OFFSET(0x67A9E70)
#define PROTO_VISITCODEGETINFORSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x67AAB00)
#define PROTO_VISITCODEGETINFORSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x67AA370)
#define PROTO_VISITCODEGETINFORSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x67AA000)
#define PROTO_VISITCODEGETINFORSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x67AA6A0)
#define PROTO_VISITCODEGETINFORSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x67AA3A0)
#define PROTO_VISITCODEGETINFORSP__CTOR_OFFSET UNITYSDK_OFFSET(0x67AA140)

namespace Proto
{
	inline static constexpr unsigned int VisitCodeGetInfoRsp_TypeDefinitionIndex = 31625;

	class VisitCodeGetInfoRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(VisitCodeGetInfoRsp_TypeDefinitionIndex)->GetStaticField(0x16DA8, 2);
		}
		::Proto::VisitCodeInfo* info_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor(::Proto::VisitCodeGetInfoRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::VisitCodeGetInfoRsp*))((::PBYTE)hIl2Cpp + PROTO_VISITCODEGETINFORSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VISITCODEGETINFORSP__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_VISITCODEGETINFORSP__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_VISITCODEGETINFORSP_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_VISITCODEGETINFORSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_Info(::Proto::VisitCodeInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::VisitCodeInfo*))((::PBYTE)hIl2Cpp + PROTO_VISITCODEGETINFORSP_SET_INFO_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_VISITCODEGETINFORSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_VISITCODEGETINFORSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_VISITCODEGETINFORSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::VisitCodeGetInfoRsp* Clone()
		{
			return ((::Proto::VisitCodeGetInfoRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VISITCODEGETINFORSP_CLONE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::VisitCodeGetInfoRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::VisitCodeGetInfoRsp*&))((::PBYTE)hIl2Cpp + PROTO_VISITCODEGETINFORSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom(::Proto::VisitCodeGetInfoRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::VisitCodeGetInfoRsp*))((::PBYTE)hIl2Cpp + PROTO_VISITCODEGETINFORSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VISITCODEGETINFORSP_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_VISITCODEGETINFORSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::VisitCodeGetInfoRsp* CreateInstance()
		{
			return ((::Proto::VisitCodeGetInfoRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_VISITCODEGETINFORSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean Equals(::Proto::VisitCodeGetInfoRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::VisitCodeGetInfoRsp*))((::PBYTE)hIl2Cpp + PROTO_VISITCODEGETINFORSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_VISITCODEGETINFORSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VISITCODEGETINFORSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_VISITCODEGETINFORSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VISITCODEGETINFORSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::VisitCodeGetInfoRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::VisitCodeGetInfoRsp*&))((::PBYTE)hIl2Cpp + PROTO_VISITCODEGETINFORSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_VISITCODEGETINFORSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::VisitCodeInfo* get_Info()
		{
			return ((::Proto::VisitCodeInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VISITCODEGETINFORSP_GET_INFO_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VISITCODEGETINFORSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::VisitCodeGetInfoRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::VisitCodeGetInfoRsp*))((::PBYTE)hIl2Cpp + PROTO_VISITCODEGETINFORSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
