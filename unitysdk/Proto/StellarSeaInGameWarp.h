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

#define PROTO_STELLARSEAINGAMEWARP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7EEDC90)
#define PROTO_STELLARSEAINGAMEWARP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7EEDDD0)
#define PROTO_STELLARSEAINGAMEWARP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7EED700)
#define PROTO_STELLARSEAINGAMEWARP_CLONE_OFFSET UNITYSDK_OFFSET(0x7EED860)
#define PROTO_STELLARSEAINGAMEWARP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7EED360)
#define PROTO_STELLARSEAINGAMEWARP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7EED660)
#define PROTO_STELLARSEAINGAMEWARP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7EED5F0)
#define PROTO_STELLARSEAINGAMEWARP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7EED4C0)
#define PROTO_STELLARSEAINGAMEWARP_GET_MAXLAYERID_OFFSET UNITYSDK_OFFSET(0x7EEDDB0)
#define PROTO_STELLARSEAINGAMEWARP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7EEDBF0)
#define PROTO_STELLARSEAINGAMEWARP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7EEDDC0)
#define PROTO_STELLARSEAINGAMEWARP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7EEDAC0)
#define PROTO_STELLARSEAINGAMEWARP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7EED980)
#define PROTO_STELLARSEAINGAMEWARP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7EED410)
#define PROTO_STELLARSEAINGAMEWARP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7EED600)
#define PROTO_STELLARSEAINGAMEWARP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7EEDCA0)
#define PROTO_STELLARSEAINGAMEWARP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7EED480)
#define PROTO_STELLARSEAINGAMEWARP_SET_MAXLAYERID_OFFSET UNITYSDK_OFFSET(0x7EED5E0)
#define PROTO_STELLARSEAINGAMEWARP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7EEDC30)
#define PROTO_STELLARSEAINGAMEWARP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7EEDC60)
#define PROTO_STELLARSEAINGAMEWARP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7EED790)
#define PROTO_STELLARSEAINGAMEWARP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7EEDA80)
#define PROTO_STELLARSEAINGAMEWARP__CTOR_OFFSET UNITYSDK_OFFSET(0x7EED460)

namespace Proto
{
	inline static constexpr unsigned int StellarSeaInGameWarp_TypeDefinitionIndex = 39642;

	class StellarSeaInGameWarp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StellarSeaInGameWarp_TypeDefinitionIndex)->GetStaticField(0x149F0, 2);
		}
		::System::UInt32 maxLayerId_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEWARP__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEWARP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::StellarSeaInGameWarp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaInGameWarp*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEWARP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::StellarSeaInGameWarp* CreateInstance()
		{
			return ((::Proto::StellarSeaInGameWarp*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEWARP_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEWARP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_MaxLayerId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEWARP_SET_MAXLAYERID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::StellarSeaInGameWarp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StellarSeaInGameWarp*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEWARP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEWARP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::StellarSeaInGameWarp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaInGameWarp*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEWARP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::StellarSeaInGameWarp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StellarSeaInGameWarp*&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEWARP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::StellarSeaInGameWarp* Clone()
		{
			return ((::Proto::StellarSeaInGameWarp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEWARP_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::StellarSeaInGameWarp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaInGameWarp*&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEWARP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEWARP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEWARP_GET_PARSER_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEWARP_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEWARP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEWARP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEWARP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEWARP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_MaxLayerId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEWARP_GET_MAXLAYERID_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEWARP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::StellarSeaInGameWarp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaInGameWarp*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEWARP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEWARP_CALCULATESIZE_OFFSET))(this);
		}
	};
}
