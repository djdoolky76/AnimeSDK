#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class DoubleProgress; }
namespace System { class String; }

#define PROTO_STELLARSEAINGAMENITRO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x671C260)
#define PROTO_STELLARSEAINGAMENITRO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x671CBA0)
#define PROTO_STELLARSEAINGAMENITRO_CLEAR_OFFSET UNITYSDK_OFFSET(0x671C540)
#define PROTO_STELLARSEAINGAMENITRO_CLONE_OFFSET UNITYSDK_OFFSET(0x671C950)
#define PROTO_STELLARSEAINGAMENITRO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x671CAF0)
#define PROTO_STELLARSEAINGAMENITRO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x671C0C0)
#define PROTO_STELLARSEAINGAMENITRO_EQUALS_OFFSET UNITYSDK_OFFSET(0x671CA10)
#define PROTO_STELLARSEAINGAMENITRO_GET_BOOSTS_OFFSET UNITYSDK_OFFSET(0x671CC60)
#define PROTO_STELLARSEAINGAMENITRO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x671C6C0)
#define PROTO_STELLARSEAINGAMENITRO_GET_LEFTPROGRESS_OFFSET UNITYSDK_OFFSET(0x671CA20)
#define PROTO_STELLARSEAINGAMENITRO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x671C830)
#define PROTO_STELLARSEAINGAMENITRO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x671CC70)
#define PROTO_STELLARSEAINGAMENITRO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x671CA30)
#define PROTO_STELLARSEAINGAMENITRO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x671C050)
#define PROTO_STELLARSEAINGAMENITRO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x671C7E0)
#define PROTO_STELLARSEAINGAMENITRO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x671C870)
#define PROTO_STELLARSEAINGAMENITRO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x671C270)
#define PROTO_STELLARSEAINGAMENITRO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x671C680)
#define PROTO_STELLARSEAINGAMENITRO_SET_BOOSTS_OFFSET UNITYSDK_OFFSET(0x671C4B0)
#define PROTO_STELLARSEAINGAMENITRO_SET_LEFTPROGRESS_OFFSET UNITYSDK_OFFSET(0x671C530)
#define PROTO_STELLARSEAINGAMENITRO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x671C9E0)
#define PROTO_STELLARSEAINGAMENITRO_WRITETO_OFFSET UNITYSDK_OFFSET(0x671C230)
#define PROTO_STELLARSEAINGAMENITRO__CCTOR_OFFSET UNITYSDK_OFFSET(0x671C3E0)
#define PROTO_STELLARSEAINGAMENITRO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x671C510)
#define PROTO_STELLARSEAINGAMENITRO__CTOR_OFFSET UNITYSDK_OFFSET(0x671C4C0)

namespace Proto
{
	inline static constexpr unsigned int StellarSeaInGameNitro_TypeDefinitionIndex = 31267;

	class StellarSeaInGameNitro : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StellarSeaInGameNitro_TypeDefinitionIndex)->GetStaticField(0x14990, 2);
		}
		::Proto::DoubleProgress* leftProgress_; // 0x20
		::System::UInt32 boosts_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMENITRO__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::StellarSeaInGameNitro* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaInGameNitro*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMENITRO__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMENITRO__CTOR_1_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::StellarSeaInGameNitro*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaInGameNitro*&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMENITRO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMENITRO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMENITRO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Boosts(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMENITRO_SET_BOOSTS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_LeftProgress(::Proto::DoubleProgress* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DoubleProgress*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMENITRO_SET_LEFTPROGRESS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::StellarSeaInGameNitro* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaInGameNitro*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMENITRO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMENITRO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::StellarSeaInGameNitro*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StellarSeaInGameNitro*&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMENITRO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMENITRO_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMENITRO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMENITRO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::StellarSeaInGameNitro* Clone()
		{
			return ((::Proto::StellarSeaInGameNitro*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMENITRO_CLONE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMENITRO_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMENITRO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean Equals(::Proto::StellarSeaInGameNitro* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StellarSeaInGameNitro*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMENITRO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::DoubleProgress* get_LeftProgress()
		{
			return ((::Proto::DoubleProgress*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMENITRO_GET_LEFTPROGRESS_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::StellarSeaInGameNitro* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaInGameNitro*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMENITRO_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMENITRO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::StellarSeaInGameNitro* CreateInstance()
		{
			return ((::Proto::StellarSeaInGameNitro*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMENITRO_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMENITRO_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt32 get_Boosts()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMENITRO_GET_BOOSTS_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMENITRO_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
