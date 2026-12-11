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

#define PROTO_STELLARSEACARUPGRADEREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x82C3420)
#define PROTO_STELLARSEACARUPGRADEREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x82C3470)
#define PROTO_STELLARSEACARUPGRADEREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x82C35D0)
#define PROTO_STELLARSEACARUPGRADEREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x82C3300)
#define PROTO_STELLARSEACARUPGRADEREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x82C31E0)
#define PROTO_STELLARSEACARUPGRADEREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x82C3150)
#define PROTO_STELLARSEACARUPGRADEREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x82C3810)
#define PROTO_STELLARSEACARUPGRADEREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x82C34B0)
#define PROTO_STELLARSEACARUPGRADEREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x82C3430)
#define PROTO_STELLARSEACARUPGRADEREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x82C3820)
#define PROTO_STELLARSEACARUPGRADEREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x82C36B0)
#define PROTO_STELLARSEACARUPGRADEREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x82C3060)
#define PROTO_STELLARSEACARUPGRADEREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x82C3290)
#define PROTO_STELLARSEACARUPGRADEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x82C3660)
#define PROTO_STELLARSEACARUPGRADEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x82C36F0)
#define PROTO_STELLARSEACARUPGRADEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x82C3700)
#define PROTO_STELLARSEACARUPGRADEREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x82C36C0)
#define PROTO_STELLARSEACARUPGRADEREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x82C3480)
#define PROTO_STELLARSEACARUPGRADEREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x82C3740)
#define PROTO_STELLARSEACARUPGRADEREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x82C32E0)
#define PROTO_STELLARSEACARUPGRADEREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x82C3400)

namespace Proto
{
	inline static constexpr unsigned int StellarSeaCarUpgradeReq_TypeDefinitionIndex = 28688;

	class StellarSeaCarUpgradeReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StellarSeaCarUpgradeReq_TypeDefinitionIndex)->GetStaticField(0x14908, 2);
		}

		::System::Void _ctor(::Proto::StellarSeaCarUpgradeReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaCarUpgradeReq*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACARUPGRADEREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACARUPGRADEREQ__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEACARUPGRADEREQ__CCTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::StellarSeaCarUpgradeReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaCarUpgradeReq*&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACARUPGRADEREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::StellarSeaCarUpgradeReq* CreateInstance()
		{
			return ((::Proto::StellarSeaCarUpgradeReq*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEACARUPGRADEREQ_CREATEINSTANCE_OFFSET))();
		}

		::Proto::StellarSeaCarUpgradeReq* Clone()
		{
			return ((::Proto::StellarSeaCarUpgradeReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACARUPGRADEREQ_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACARUPGRADEREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEACARUPGRADEREQ_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACARUPGRADEREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACARUPGRADEREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEACARUPGRADEREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACARUPGRADEREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACARUPGRADEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::StellarSeaCarUpgradeReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StellarSeaCarUpgradeReq*&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACARUPGRADEREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom(::Proto::StellarSeaCarUpgradeReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaCarUpgradeReq*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACARUPGRADEREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACARUPGRADEREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACARUPGRADEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::StellarSeaCarUpgradeReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaCarUpgradeReq*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACARUPGRADEREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACARUPGRADEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::StellarSeaCarUpgradeReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StellarSeaCarUpgradeReq*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACARUPGRADEREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACARUPGRADEREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
