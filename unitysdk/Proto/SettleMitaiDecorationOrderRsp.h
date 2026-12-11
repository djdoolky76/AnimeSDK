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

#define PROTO_SETTLEMITAIDECORATIONORDERRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7DD6D20)
#define PROTO_SETTLEMITAIDECORATIONORDERRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7DD7140)
#define PROTO_SETTLEMITAIDECORATIONORDERRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7DD7260)
#define PROTO_SETTLEMITAIDECORATIONORDERRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7DD6D40)
#define PROTO_SETTLEMITAIDECORATIONORDERRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7DD72F0)
#define PROTO_SETTLEMITAIDECORATIONORDERRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7DD71C0)
#define PROTO_SETTLEMITAIDECORATIONORDERRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7DD73F0)
#define PROTO_SETTLEMITAIDECORATIONORDERRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7DD7000)
#define PROTO_SETTLEMITAIDECORATIONORDERRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7DD7400)
#define PROTO_SETTLEMITAIDECORATIONORDERRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7DD6FA0)
#define PROTO_SETTLEMITAIDECORATIONORDERRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7DD7470)
#define PROTO_SETTLEMITAIDECORATIONORDERRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7DD6D30)
#define PROTO_SETTLEMITAIDECORATIONORDERRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7DD6E60)
#define PROTO_SETTLEMITAIDECORATIONORDERRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7DD73A0)
#define PROTO_SETTLEMITAIDECORATIONORDERRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7DD77F0)
#define PROTO_SETTLEMITAIDECORATIONORDERRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7DD7670)
#define PROTO_SETTLEMITAIDECORATIONORDERRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7DD6FC0)
#define PROTO_SETTLEMITAIDECORATIONORDERRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7DD6FB0)
#define PROTO_SETTLEMITAIDECORATIONORDERRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7DD77C0)
#define PROTO_SETTLEMITAIDECORATIONORDERRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7DD7440)
#define PROTO_SETTLEMITAIDECORATIONORDERRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7DD75A0)
#define PROTO_SETTLEMITAIDECORATIONORDERRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7DD7120)
#define PROTO_SETTLEMITAIDECORATIONORDERRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7DD6F60)

namespace Proto
{
	inline static constexpr unsigned int SettleMitaiDecorationOrderRsp_TypeDefinitionIndex = 39319;

	class SettleMitaiDecorationOrderRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SettleMitaiDecorationOrderRsp_TypeDefinitionIndex)->GetStaticField(0x1CB68, 2);
		}
		::System::Int32 retcode_; // 0x20

		::System::Void _ctor(::Proto::SettleMitaiDecorationOrderRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SettleMitaiDecorationOrderRsp*))((::PBYTE)hIl2Cpp + PROTO_SETTLEMITAIDECORATIONORDERRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETTLEMITAIDECORATIONORDERRSP__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SETTLEMITAIDECORATIONORDERRSP__CCTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SETTLEMITAIDECORATIONORDERRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::SettleMitaiDecorationOrderRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SettleMitaiDecorationOrderRsp*))((::PBYTE)hIl2Cpp + PROTO_SETTLEMITAIDECORATIONORDERRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::SettleMitaiDecorationOrderRsp* Clone()
		{
			return ((::Proto::SettleMitaiDecorationOrderRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETTLEMITAIDECORATIONORDERRSP_CLONE_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETTLEMITAIDECORATIONORDERRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SETTLEMITAIDECORATIONORDERRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETTLEMITAIDECORATIONORDERRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETTLEMITAIDECORATIONORDERRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::SettleMitaiDecorationOrderRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SettleMitaiDecorationOrderRsp*))((::PBYTE)hIl2Cpp + PROTO_SETTLEMITAIDECORATIONORDERRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::SettleMitaiDecorationOrderRsp* CreateInstance()
		{
			return ((::Proto::SettleMitaiDecorationOrderRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_SETTLEMITAIDECORATIONORDERRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean Equals(::Proto::SettleMitaiDecorationOrderRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SettleMitaiDecorationOrderRsp*))((::PBYTE)hIl2Cpp + PROTO_SETTLEMITAIDECORATIONORDERRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SETTLEMITAIDECORATIONORDERRSP_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::SettleMitaiDecorationOrderRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SettleMitaiDecorationOrderRsp*&))((::PBYTE)hIl2Cpp + PROTO_SETTLEMITAIDECORATIONORDERRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SETTLEMITAIDECORATIONORDERRSP_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SETTLEMITAIDECORATIONORDERRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SETTLEMITAIDECORATIONORDERRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SETTLEMITAIDECORATIONORDERRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::SettleMitaiDecorationOrderRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SettleMitaiDecorationOrderRsp*&))((::PBYTE)hIl2Cpp + PROTO_SETTLEMITAIDECORATIONORDERRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SETTLEMITAIDECORATIONORDERRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETTLEMITAIDECORATIONORDERRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SETTLEMITAIDECORATIONORDERRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
