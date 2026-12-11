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

#define PROTO_PRIZEWHEELDRAWINGPLAYERINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6C3DC70)
#define PROTO_PRIZEWHEELDRAWINGPLAYERINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6C3DCA0)
#define PROTO_PRIZEWHEELDRAWINGPLAYERINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x6C3D4E0)
#define PROTO_PRIZEWHEELDRAWINGPLAYERINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x6C3D580)
#define PROTO_PRIZEWHEELDRAWINGPLAYERINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C3E060)
#define PROTO_PRIZEWHEELDRAWINGPLAYERINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6C3D420)
#define PROTO_PRIZEWHEELDRAWINGPLAYERINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x6C3DDE0)
#define PROTO_PRIZEWHEELDRAWINGPLAYERINFO_GET_BETNUMBER_OFFSET UNITYSDK_OFFSET(0x6C3D400)
#define PROTO_PRIZEWHEELDRAWINGPLAYERINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C3D9A0)
#define PROTO_PRIZEWHEELDRAWINGPLAYERINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6C3E120)
#define PROTO_PRIZEWHEELDRAWINGPLAYERINFO_GET_PLAYERNAME_OFFSET UNITYSDK_OFFSET(0x6C3E110)
#define PROTO_PRIZEWHEELDRAWINGPLAYERINFO_GET_PLAYERUID_OFFSET UNITYSDK_OFFSET(0x6C3D950)
#define PROTO_PRIZEWHEELDRAWINGPLAYERINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6C3DB10)
#define PROTO_PRIZEWHEELDRAWINGPLAYERINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C3DAD0)
#define PROTO_PRIZEWHEELDRAWINGPLAYERINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6C3D620)
#define PROTO_PRIZEWHEELDRAWINGPLAYERINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C3D900)
#define PROTO_PRIZEWHEELDRAWINGPLAYERINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C3D7D0)
#define PROTO_PRIZEWHEELDRAWINGPLAYERINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6C3DDF0)
#define PROTO_PRIZEWHEELDRAWINGPLAYERINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C3D960)
#define PROTO_PRIZEWHEELDRAWINGPLAYERINFO_SET_BETNUMBER_OFFSET UNITYSDK_OFFSET(0x6C3D410)
#define PROTO_PRIZEWHEELDRAWINGPLAYERINFO_SET_PLAYERNAME_OFFSET UNITYSDK_OFFSET(0x6C3D8B0)
#define PROTO_PRIZEWHEELDRAWINGPLAYERINFO_SET_PLAYERUID_OFFSET UNITYSDK_OFFSET(0x6C3DAC0)
#define PROTO_PRIZEWHEELDRAWINGPLAYERINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6C3D7A0)
#define PROTO_PRIZEWHEELDRAWINGPLAYERINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x6C3DC40)
#define PROTO_PRIZEWHEELDRAWINGPLAYERINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x6C3E160)
#define PROTO_PRIZEWHEELDRAWINGPLAYERINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6C3DC80)
#define PROTO_PRIZEWHEELDRAWINGPLAYERINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x6C3D740)

namespace Proto
{
	inline static constexpr unsigned int PrizeWheelDrawingPlayerInfo_TypeDefinitionIndex = 33837;

	class PrizeWheelDrawingPlayerInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PrizeWheelDrawingPlayerInfo_TypeDefinitionIndex)->GetStaticField(0x198B0, 2);
		}
		::System::String* playerName_; // 0x20
		::System::UInt32 betNumber_; // 0x28
		::System::UInt32 playerUid_; // 0x2C

		::System::Void _ctor(::Proto::PrizeWheelDrawingPlayerInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PrizeWheelDrawingPlayerInfo*))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELDRAWINGPLAYERINFO__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELDRAWINGPLAYERINFO__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELDRAWINGPLAYERINFO__CCTOR_OFFSET))();
		}

		::System::UInt32 get_BetNumber()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELDRAWINGPLAYERINFO_GET_BETNUMBER_OFFSET))(this);
		}

		::System::Void set_BetNumber(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELDRAWINGPLAYERINFO_SET_BETNUMBER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::PrizeWheelDrawingPlayerInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PrizeWheelDrawingPlayerInfo*))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELDRAWINGPLAYERINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::PrizeWheelDrawingPlayerInfo* Clone()
		{
			return ((::Proto::PrizeWheelDrawingPlayerInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELDRAWINGPLAYERINFO_CLONE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELDRAWINGPLAYERINFO_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELDRAWINGPLAYERINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELDRAWINGPLAYERINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::Proto::PrizeWheelDrawingPlayerInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PrizeWheelDrawingPlayerInfo*&))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELDRAWINGPLAYERINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::UInt32 get_PlayerUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELDRAWINGPLAYERINFO_GET_PLAYERUID_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELDRAWINGPLAYERINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_PlayerName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELDRAWINGPLAYERINFO_SET_PLAYERNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::PrizeWheelDrawingPlayerInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PrizeWheelDrawingPlayerInfo*&))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELDRAWINGPLAYERINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_PlayerUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELDRAWINGPLAYERINFO_SET_PLAYERUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Proto::PrizeWheelDrawingPlayerInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PrizeWheelDrawingPlayerInfo*))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELDRAWINGPLAYERINFO_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELDRAWINGPLAYERINFO_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELDRAWINGPLAYERINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELDRAWINGPLAYERINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELDRAWINGPLAYERINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELDRAWINGPLAYERINFO_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::PrizeWheelDrawingPlayerInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PrizeWheelDrawingPlayerInfo*))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELDRAWINGPLAYERINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELDRAWINGPLAYERINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::PrizeWheelDrawingPlayerInfo* CreateInstance()
		{
			return ((::Proto::PrizeWheelDrawingPlayerInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELDRAWINGPLAYERINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::String* get_PlayerName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELDRAWINGPLAYERINFO_GET_PLAYERNAME_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELDRAWINGPLAYERINFO_GET_PARSER_OFFSET))();
		}
	};
}
