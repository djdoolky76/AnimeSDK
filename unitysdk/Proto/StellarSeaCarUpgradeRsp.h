#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class StellarSeaCarUpgradeReq; }
namespace System { class String; }

#define PROTO_STELLARSEACARUPGRADERSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7E91990)
#define PROTO_STELLARSEACARUPGRADERSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7E91250)
#define PROTO_STELLARSEACARUPGRADERSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7E91570)
#define PROTO_STELLARSEACARUPGRADERSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7E91B10)
#define PROTO_STELLARSEACARUPGRADERSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E91A20)
#define PROTO_STELLARSEACARUPGRADERSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7E91400)
#define PROTO_STELLARSEACARUPGRADERSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7E91DB0)
#define PROTO_STELLARSEACARUPGRADERSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E91800)
#define PROTO_STELLARSEACARUPGRADERSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7E91AD0)
#define PROTO_STELLARSEACARUPGRADERSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x7E91A00)
#define PROTO_STELLARSEACARUPGRADERSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7E91A10)
#define PROTO_STELLARSEACARUPGRADERSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7E91E00)
#define PROTO_STELLARSEACARUPGRADERSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E91780)
#define PROTO_STELLARSEACARUPGRADERSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7E91920)
#define PROTO_STELLARSEACARUPGRADERSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E919B0)
#define PROTO_STELLARSEACARUPGRADERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E91320)
#define PROTO_STELLARSEACARUPGRADERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7E91BF0)
#define PROTO_STELLARSEACARUPGRADERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E91D70)
#define PROTO_STELLARSEACARUPGRADERSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x7E91DC0)
#define PROTO_STELLARSEACARUPGRADERSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7E919A0)
#define PROTO_STELLARSEACARUPGRADERSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7E91DD0)
#define PROTO_STELLARSEACARUPGRADERSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7E91F30)
#define PROTO_STELLARSEACARUPGRADERSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7E916B0)
#define PROTO_STELLARSEACARUPGRADERSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7E91BA0)
#define PROTO_STELLARSEACARUPGRADERSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7E91230)

namespace Proto
{
	inline static constexpr unsigned int StellarSeaCarUpgradeRsp_TypeDefinitionIndex = 27549;

	class StellarSeaCarUpgradeRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StellarSeaCarUpgradeRsp_TypeDefinitionIndex)->GetStaticField(0x14910, 2);
		}
		::Proto::StellarSeaCarUpgradeReq* req_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACARUPGRADERSP__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEACARUPGRADERSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::StellarSeaCarUpgradeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaCarUpgradeRsp*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACARUPGRADERSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACARUPGRADERSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACARUPGRADERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::StellarSeaCarUpgradeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaCarUpgradeRsp*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACARUPGRADERSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::StellarSeaCarUpgradeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaCarUpgradeRsp*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACARUPGRADERSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEACARUPGRADERSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::StellarSeaCarUpgradeRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaCarUpgradeRsp*&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACARUPGRADERSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACARUPGRADERSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACARUPGRADERSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::StellarSeaCarUpgradeRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StellarSeaCarUpgradeRsp*&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACARUPGRADERSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::StellarSeaCarUpgradeReq* get_Req()
		{
			return ((::Proto::StellarSeaCarUpgradeReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACARUPGRADERSP_GET_REQ_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACARUPGRADERSP_GET_RETCODE_OFFSET))(this);
		}

		static ::Proto::StellarSeaCarUpgradeRsp* CreateInstance()
		{
			return ((::Proto::StellarSeaCarUpgradeRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEACARUPGRADERSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACARUPGRADERSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEACARUPGRADERSP_GET_PARSER_OFFSET))();
		}

		::Proto::StellarSeaCarUpgradeRsp* Clone()
		{
			return ((::Proto::StellarSeaCarUpgradeRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACARUPGRADERSP_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACARUPGRADERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACARUPGRADERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::StellarSeaCarUpgradeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StellarSeaCarUpgradeRsp*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACARUPGRADERSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Req(::Proto::StellarSeaCarUpgradeReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaCarUpgradeReq*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACARUPGRADERSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACARUPGRADERSP_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACARUPGRADERSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACARUPGRADERSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
