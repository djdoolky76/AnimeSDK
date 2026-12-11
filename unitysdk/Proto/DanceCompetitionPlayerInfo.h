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

#define PROTO_DANCECOMPETITIONPLAYERINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x72A2BB0)
#define PROTO_DANCECOMPETITIONPLAYERINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x72A28F0)
#define PROTO_DANCECOMPETITIONPLAYERINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x72A25D0)
#define PROTO_DANCECOMPETITIONPLAYERINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x72A2EC0)
#define PROTO_DANCECOMPETITIONPLAYERINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x72A3150)
#define PROTO_DANCECOMPETITIONPLAYERINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x72A2510)
#define PROTO_DANCECOMPETITIONPLAYERINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x72A3230)
#define PROTO_DANCECOMPETITIONPLAYERINFO_GET_COMBOCOUNT_OFFSET UNITYSDK_OFFSET(0x72A3240)
#define PROTO_DANCECOMPETITIONPLAYERINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x72A2A90)
#define PROTO_DANCECOMPETITIONPLAYERINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x72A24D0)
#define PROTO_DANCECOMPETITIONPLAYERINFO_GET_PLAYERUID_OFFSET UNITYSDK_OFFSET(0x72A2EB0)
#define PROTO_DANCECOMPETITIONPLAYERINFO_GET_SCORE_OFFSET UNITYSDK_OFFSET(0x72A2A80)
#define PROTO_DANCECOMPETITIONPLAYERINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x72A2FA0)
#define PROTO_DANCECOMPETITIONPLAYERINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x72A27C0)
#define PROTO_DANCECOMPETITIONPLAYERINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x72A26A0)
#define PROTO_DANCECOMPETITIONPLAYERINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x72A2F50)
#define PROTO_DANCECOMPETITIONPLAYERINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x72A30B0)
#define PROTO_DANCECOMPETITIONPLAYERINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x72A2BD0)
#define PROTO_DANCECOMPETITIONPLAYERINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x72A3250)
#define PROTO_DANCECOMPETITIONPLAYERINFO_SET_COMBOCOUNT_OFFSET UNITYSDK_OFFSET(0x72A30A0)
#define PROTO_DANCECOMPETITIONPLAYERINFO_SET_PLAYERUID_OFFSET UNITYSDK_OFFSET(0x72A24C0)
#define PROTO_DANCECOMPETITIONPLAYERINFO_SET_SCORE_OFFSET UNITYSDK_OFFSET(0x72A2BC0)
#define PROTO_DANCECOMPETITIONPLAYERINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x72A2670)
#define PROTO_DANCECOMPETITIONPLAYERINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x72A3200)
#define PROTO_DANCECOMPETITIONPLAYERINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x72A2FD0)
#define PROTO_DANCECOMPETITIONPLAYERINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x72A2E90)
#define PROTO_DANCECOMPETITIONPLAYERINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x72A2E40)

namespace Proto
{
	inline static constexpr unsigned int DanceCompetitionPlayerInfo_TypeDefinitionIndex = 36875;

	class DanceCompetitionPlayerInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(DanceCompetitionPlayerInfo_TypeDefinitionIndex)->GetStaticField(0x16AA0, 2);
		}
		::System::UInt32 comboCount_; // 0x20
		::System::UInt32 playerUid_; // 0x24
		::System::UInt32 score_; // 0x28

		::System::Void _ctor(::Proto::DanceCompetitionPlayerInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DanceCompetitionPlayerInfo*))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONPLAYERINFO__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONPLAYERINFO__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONPLAYERINFO__CCTOR_OFFSET))();
		}

		::System::Void set_PlayerUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONPLAYERINFO_SET_PLAYERUID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONPLAYERINFO_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::DanceCompetitionPlayerInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DanceCompetitionPlayerInfo*))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONPLAYERINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONPLAYERINFO_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::DanceCompetitionPlayerInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DanceCompetitionPlayerInfo*&))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONPLAYERINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONPLAYERINFO_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONPLAYERINFO_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt32 get_Score()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONPLAYERINFO_GET_SCORE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONPLAYERINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONPLAYERINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONPLAYERINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_Score(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONPLAYERINFO_SET_SCORE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONPLAYERINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_PlayerUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONPLAYERINFO_GET_PLAYERUID_OFFSET))(this);
		}

		::Proto::DanceCompetitionPlayerInfo* Clone()
		{
			return ((::Proto::DanceCompetitionPlayerInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONPLAYERINFO_CLONE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::DanceCompetitionPlayerInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::DanceCompetitionPlayerInfo*&))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONPLAYERINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::Proto::DanceCompetitionPlayerInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DanceCompetitionPlayerInfo*))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONPLAYERINFO_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_ComboCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONPLAYERINFO_SET_COMBOCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONPLAYERINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::DanceCompetitionPlayerInfo* CreateInstance()
		{
			return ((::Proto::DanceCompetitionPlayerInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONPLAYERINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONPLAYERINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::DanceCompetitionPlayerInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::DanceCompetitionPlayerInfo*))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONPLAYERINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_ComboCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONPLAYERINFO_GET_COMBOCOUNT_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONPLAYERINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}
