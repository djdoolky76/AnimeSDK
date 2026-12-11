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

#define PROTO_SETXHSHOMEPAGEBGRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6936AC0)
#define PROTO_SETXHSHOMEPAGEBGRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6935D90)
#define PROTO_SETXHSHOMEPAGEBGRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x69368D0)
#define PROTO_SETXHSHOMEPAGEBGRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6936980)
#define PROTO_SETXHSHOMEPAGEBGRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6935960)
#define PROTO_SETXHSHOMEPAGEBGRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6935CB0)
#define PROTO_SETXHSHOMEPAGEBGRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x69361B0)
#define PROTO_SETXHSHOMEPAGEBGRSP_GET_CONTENTVERSION_OFFSET UNITYSDK_OFFSET(0x6936220)
#define PROTO_SETXHSHOMEPAGEBGRSP_GET_CUSTOMPICKEY_OFFSET UNITYSDK_OFFSET(0x6936200)
#define PROTO_SETXHSHOMEPAGEBGRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6936C40)
#define PROTO_SETXHSHOMEPAGEBGRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6936880)
#define PROTO_SETXHSHOMEPAGEBGRSP_GET_PENDINGCUSTOMPICKEY_OFFSET UNITYSDK_OFFSET(0x6936210)
#define PROTO_SETXHSHOMEPAGEBGRSP_GET_PENDINGVERSION_OFFSET UNITYSDK_OFFSET(0x69368C0)
#define PROTO_SETXHSHOMEPAGEBGRSP_GET_PRESETBGID_OFFSET UNITYSDK_OFFSET(0x6936230)
#define PROTO_SETXHSHOMEPAGEBGRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x69361F0)
#define PROTO_SETXHSHOMEPAGEBGRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6936750)
#define PROTO_SETXHSHOMEPAGEBGRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x69360A0)
#define PROTO_SETXHSHOMEPAGEBGRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6935B70)
#define PROTO_SETXHSHOMEPAGEBGRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6935A20)
#define PROTO_SETXHSHOMEPAGEBGRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6936AD0)
#define PROTO_SETXHSHOMEPAGEBGRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6936270)
#define PROTO_SETXHSHOMEPAGEBGRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6936D90)
#define PROTO_SETXHSHOMEPAGEBGRSP_SET_CONTENTVERSION_OFFSET UNITYSDK_OFFSET(0x6936970)
#define PROTO_SETXHSHOMEPAGEBGRSP_SET_CUSTOMPICKEY_OFFSET UNITYSDK_OFFSET(0x6936110)
#define PROTO_SETXHSHOMEPAGEBGRSP_SET_PENDINGCUSTOMPICKEY_OFFSET UNITYSDK_OFFSET(0x6936160)
#define PROTO_SETXHSHOMEPAGEBGRSP_SET_PENDINGVERSION_OFFSET UNITYSDK_OFFSET(0x6936250)
#define PROTO_SETXHSHOMEPAGEBGRSP_SET_PRESETBGID_OFFSET UNITYSDK_OFFSET(0x6936260)
#define PROTO_SETXHSHOMEPAGEBGRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6936240)
#define PROTO_SETXHSHOMEPAGEBGRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x69361C0)
#define PROTO_SETXHSHOMEPAGEBGRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6936D60)
#define PROTO_SETXHSHOMEPAGEBGRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6935AA0)
#define PROTO_SETXHSHOMEPAGEBGRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6936A40)
#define PROTO_SETXHSHOMEPAGEBGRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6935A70)

namespace Proto
{
	inline static constexpr unsigned int SetXhsHomepageBgRsp_TypeDefinitionIndex = 32251;

	class SetXhsHomepageBgRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SetXhsHomepageBgRsp_TypeDefinitionIndex)->GetStaticField(0x18618, 2);
		}
		::System::String* pendingCustomPicKey_; // 0x20
		::System::String* customPicKey_; // 0x28
		::System::UInt64 pendingVersion_; // 0x30
		::System::Int32 retcode_; // 0x38
		::System::UInt32 presetBgId_; // 0x3C
		::System::UInt64 contentVersion_; // 0x40

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SETXHSHOMEPAGEBGRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETXHSHOMEPAGEBGRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::SetXhsHomepageBgRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetXhsHomepageBgRsp*))((::PBYTE)hIl2Cpp + PROTO_SETXHSHOMEPAGEBGRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::SetXhsHomepageBgRsp* CreateInstance()
		{
			return ((::Proto::SetXhsHomepageBgRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_SETXHSHOMEPAGEBGRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void OnClone(::Proto::SetXhsHomepageBgRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetXhsHomepageBgRsp*&))((::PBYTE)hIl2Cpp + PROTO_SETXHSHOMEPAGEBGRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETXHSHOMEPAGEBGRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::SetXhsHomepageBgRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetXhsHomepageBgRsp*))((::PBYTE)hIl2Cpp + PROTO_SETXHSHOMEPAGEBGRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::SetXhsHomepageBgRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SetXhsHomepageBgRsp*))((::PBYTE)hIl2Cpp + PROTO_SETXHSHOMEPAGEBGRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETXHSHOMEPAGEBGRSP_TOSTRING_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETXHSHOMEPAGEBGRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::String* get_CustomPicKey()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETXHSHOMEPAGEBGRSP_GET_CUSTOMPICKEY_OFFSET))(this);
		}

		::System::String* get_PendingCustomPicKey()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETXHSHOMEPAGEBGRSP_GET_PENDINGCUSTOMPICKEY_OFFSET))(this);
		}

		::System::UInt64 get_ContentVersion()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETXHSHOMEPAGEBGRSP_GET_CONTENTVERSION_OFFSET))(this);
		}

		::System::UInt32 get_PresetBgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETXHSHOMEPAGEBGRSP_GET_PRESETBGID_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SETXHSHOMEPAGEBGRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_PendingVersion(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_SETXHSHOMEPAGEBGRSP_SET_PENDINGVERSION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_PresetBgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SETXHSHOMEPAGEBGRSP_SET_PRESETBGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SETXHSHOMEPAGEBGRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::SetXhsHomepageBgRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SetXhsHomepageBgRsp*&))((::PBYTE)hIl2Cpp + PROTO_SETXHSHOMEPAGEBGRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SETXHSHOMEPAGEBGRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SETXHSHOMEPAGEBGRSP_GET_PARSER_OFFSET))();
		}

		::System::UInt64 get_PendingVersion()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETXHSHOMEPAGEBGRSP_GET_PENDINGVERSION_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::SetXhsHomepageBgRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetXhsHomepageBgRsp*))((::PBYTE)hIl2Cpp + PROTO_SETXHSHOMEPAGEBGRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_CustomPicKey(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_SETXHSHOMEPAGEBGRSP_SET_CUSTOMPICKEY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ContentVersion(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_SETXHSHOMEPAGEBGRSP_SET_CONTENTVERSION_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::SetXhsHomepageBgRsp* Clone()
		{
			return ((::Proto::SetXhsHomepageBgRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETXHSHOMEPAGEBGRSP_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SETXHSHOMEPAGEBGRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SETXHSHOMEPAGEBGRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SETXHSHOMEPAGEBGRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SETXHSHOMEPAGEBGRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SETXHSHOMEPAGEBGRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETXHSHOMEPAGEBGRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_PendingCustomPicKey(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_SETXHSHOMEPAGEBGRSP_SET_PENDINGCUSTOMPICKEY_OFFSET))(this, E195662459BB85EA);
		}
	};
}
