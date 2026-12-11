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

#define PROTO_COMMITMITAIDECORATIONORDERRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6A85A70)
#define PROTO_COMMITMITAIDECORATIONORDERRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6A86000)
#define PROTO_COMMITMITAIDECORATIONORDERRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6A85AE0)
#define PROTO_COMMITMITAIDECORATIONORDERRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6A85CE0)
#define PROTO_COMMITMITAIDECORATIONORDERRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A86220)
#define PROTO_COMMITMITAIDECORATIONORDERRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6A85F60)
#define PROTO_COMMITMITAIDECORATIONORDERRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6A86080)
#define PROTO_COMMITMITAIDECORATIONORDERRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A86100)
#define PROTO_COMMITMITAIDECORATIONORDERRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6A86090)
#define PROTO_COMMITMITAIDECORATIONORDERRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6A86490)
#define PROTO_COMMITMITAIDECORATIONORDERRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6A86320)
#define PROTO_COMMITMITAIDECORATIONORDERRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A85CC0)
#define PROTO_COMMITMITAIDECORATIONORDERRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6A85E00)
#define PROTO_COMMITMITAIDECORATIONORDERRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A862D0)
#define PROTO_COMMITMITAIDECORATIONORDERRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A85F00)
#define PROTO_COMMITMITAIDECORATIONORDERRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6A85B70)
#define PROTO_COMMITMITAIDECORATIONORDERRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A86450)
#define PROTO_COMMITMITAIDECORATIONORDERRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6A85CD0)
#define PROTO_COMMITMITAIDECORATIONORDERRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6A860D0)
#define PROTO_COMMITMITAIDECORATIONORDERRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6A85A40)
#define PROTO_COMMITMITAIDECORATIONORDERRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6A864A0)
#define PROTO_COMMITMITAIDECORATIONORDERRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6A85AC0)
#define PROTO_COMMITMITAIDECORATIONORDERRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6A85A80)

namespace Proto
{
	inline static constexpr unsigned int CommitMitaiDecorationOrderRsp_TypeDefinitionIndex = 33137;

	class CommitMitaiDecorationOrderRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CommitMitaiDecorationOrderRsp_TypeDefinitionIndex)->GetStaticField(0x18BD8, 2);
		}
		::System::Int32 retcode_; // 0x20

		::System::Void _ctor(::Proto::CommitMitaiDecorationOrderRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CommitMitaiDecorationOrderRsp*))((::PBYTE)hIl2Cpp + PROTO_COMMITMITAIDECORATIONORDERRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COMMITMITAIDECORATIONORDERRSP__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_COMMITMITAIDECORATIONORDERRSP__CCTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COMMITMITAIDECORATIONORDERRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_COMMITMITAIDECORATIONORDERRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_COMMITMITAIDECORATIONORDERRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::CommitMitaiDecorationOrderRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CommitMitaiDecorationOrderRsp*))((::PBYTE)hIl2Cpp + PROTO_COMMITMITAIDECORATIONORDERRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_COMMITMITAIDECORATIONORDERRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::CommitMitaiDecorationOrderRsp* Clone()
		{
			return ((::Proto::CommitMitaiDecorationOrderRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COMMITMITAIDECORATIONORDERRSP_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_COMMITMITAIDECORATIONORDERRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::CommitMitaiDecorationOrderRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CommitMitaiDecorationOrderRsp*))((::PBYTE)hIl2Cpp + PROTO_COMMITMITAIDECORATIONORDERRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COMMITMITAIDECORATIONORDERRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::CommitMitaiDecorationOrderRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CommitMitaiDecorationOrderRsp*))((::PBYTE)hIl2Cpp + PROTO_COMMITMITAIDECORATIONORDERRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_COMMITMITAIDECORATIONORDERRSP_GET_PARSER_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COMMITMITAIDECORATIONORDERRSP_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_COMMITMITAIDECORATIONORDERRSP_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Proto::CommitMitaiDecorationOrderRsp* CreateInstance()
		{
			return ((::Proto::CommitMitaiDecorationOrderRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_COMMITMITAIDECORATIONORDERRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void OnClone(::Proto::CommitMitaiDecorationOrderRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CommitMitaiDecorationOrderRsp*&))((::PBYTE)hIl2Cpp + PROTO_COMMITMITAIDECORATIONORDERRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_COMMITMITAIDECORATIONORDERRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COMMITMITAIDECORATIONORDERRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COMMITMITAIDECORATIONORDERRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::CommitMitaiDecorationOrderRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CommitMitaiDecorationOrderRsp*&))((::PBYTE)hIl2Cpp + PROTO_COMMITMITAIDECORATIONORDERRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COMMITMITAIDECORATIONORDERRSP_GET_RETCODE_OFFSET))(this);
		}
	};
}
