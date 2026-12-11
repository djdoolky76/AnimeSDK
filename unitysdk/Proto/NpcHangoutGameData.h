#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/NpcHangoutGameStatus.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_NPCHANGOUTGAMEDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6DABBC0)
#define PROTO_NPCHANGOUTGAMEDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6DAC5B0)
#define PROTO_NPCHANGOUTGAMEDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x6DABAC0)
#define PROTO_NPCHANGOUTGAMEDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x6DABBD0)
#define PROTO_NPCHANGOUTGAMEDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6DAB3B0)
#define PROTO_NPCHANGOUTGAMEDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6DAB5E0)
#define PROTO_NPCHANGOUTGAMEDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x6DAB380)
#define PROTO_NPCHANGOUTGAMEDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6DAB940)
#define PROTO_NPCHANGOUTGAMEDATA_GET_GAMETYPE_OFFSET UNITYSDK_OFFSET(0x6DACDC0)
#define PROTO_NPCHANGOUTGAMEDATA_GET_HANGOUTID_OFFSET UNITYSDK_OFFSET(0x6DACDF0)
#define PROTO_NPCHANGOUTGAMEDATA_GET_NPCCATCHCOUNT_OFFSET UNITYSDK_OFFSET(0x6DABAA0)
#define PROTO_NPCHANGOUTGAMEDATA_GET_NPCFORBIDDENCREATUREIDS_OFFSET UNITYSDK_OFFSET(0x6DACD00)
#define PROTO_NPCHANGOUTGAMEDATA_GET_NPCID_OFFSET UNITYSDK_OFFSET(0x6DAB8F0)
#define PROTO_NPCHANGOUTGAMEDATA_GET_NPCSCORE_OFFSET UNITYSDK_OFFSET(0x6DAB370)
#define PROTO_NPCHANGOUTGAMEDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6DACE20)
#define PROTO_NPCHANGOUTGAMEDATA_GET_PLAYERCATCHCOUNT_OFFSET UNITYSDK_OFFSET(0x6DACDE0)
#define PROTO_NPCHANGOUTGAMEDATA_GET_PLAYERSCORE_OFFSET UNITYSDK_OFFSET(0x6DAB800)
#define PROTO_NPCHANGOUTGAMEDATA_GET_REMAINSECONDS_OFFSET UNITYSDK_OFFSET(0x6DAB810)
#define PROTO_NPCHANGOUTGAMEDATA_GET_STATUS_OFFSET UNITYSDK_OFFSET(0x6DACD10)
#define PROTO_NPCHANGOUTGAMEDATA_GET_TREASUREENTITYGUID_OFFSET UNITYSDK_OFFSET(0x6DAB390)
#define PROTO_NPCHANGOUTGAMEDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6DACD20)
#define PROTO_NPCHANGOUTGAMEDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6DABC60)
#define PROTO_NPCHANGOUTGAMEDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6DAB570)
#define PROTO_NPCHANGOUTGAMEDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6DAB4B0)
#define PROTO_NPCHANGOUTGAMEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6DACB10)
#define PROTO_NPCHANGOUTGAMEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6DABDB0)
#define PROTO_NPCHANGOUTGAMEDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6DAB900)
#define PROTO_NPCHANGOUTGAMEDATA_SET_GAMETYPE_OFFSET UNITYSDK_OFFSET(0x6DAB3A0)
#define PROTO_NPCHANGOUTGAMEDATA_SET_HANGOUTID_OFFSET UNITYSDK_OFFSET(0x6DACE60)
#define PROTO_NPCHANGOUTGAMEDATA_SET_NPCCATCHCOUNT_OFFSET UNITYSDK_OFFSET(0x6DABAB0)
#define PROTO_NPCHANGOUTGAMEDATA_SET_NPCID_OFFSET UNITYSDK_OFFSET(0x6DABDA0)
#define PROTO_NPCHANGOUTGAMEDATA_SET_NPCSCORE_OFFSET UNITYSDK_OFFSET(0x6DABD90)
#define PROTO_NPCHANGOUTGAMEDATA_SET_PLAYERCATCHCOUNT_OFFSET UNITYSDK_OFFSET(0x6DACDD0)
#define PROTO_NPCHANGOUTGAMEDATA_SET_PLAYERSCORE_OFFSET UNITYSDK_OFFSET(0x6DACE10)
#define PROTO_NPCHANGOUTGAMEDATA_SET_REMAINSECONDS_OFFSET UNITYSDK_OFFSET(0x6DABA60)
#define PROTO_NPCHANGOUTGAMEDATA_SET_STATUS_OFFSET UNITYSDK_OFFSET(0x6DAB360)
#define PROTO_NPCHANGOUTGAMEDATA_SET_TREASUREENTITYGUID_OFFSET UNITYSDK_OFFSET(0x6DACE00)
#define PROTO_NPCHANGOUTGAMEDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6DABA70)
#define PROTO_NPCHANGOUTGAMEDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x6DABB90)
#define PROTO_NPCHANGOUTGAMEDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x6DAB720)
#define PROTO_NPCHANGOUTGAMEDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6DAB500)
#define PROTO_NPCHANGOUTGAMEDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x6DAB820)

namespace Proto
{
	inline static constexpr unsigned int NpcHangoutGameData_TypeDefinitionIndex = 26938;

	class NpcHangoutGameData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_npcForbiddenCreatureIds_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(NpcHangoutGameData_TypeDefinitionIndex)->GetStaticField(0x139C8, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcHangoutGameData_TypeDefinitionIndex)->GetStaticField(0x139D0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* npcForbiddenCreatureIds_; // 0x20
		::System::UInt32 npcId_; // 0x28
		::System::UInt32 npcScore_; // 0x2C
		::System::UInt64 treasureEntityGuid_; // 0x30
		::System::UInt32 npcCatchCount_; // 0x38
		::System::UInt32 playerCatchCount_; // 0x3C
		::System::UInt32 playerScore_; // 0x40
		::System::UInt32 gameType_; // 0x44
		::System::UInt32 hangoutId_; // 0x48
		::System::UInt32 remainSeconds_; // 0x4C
		::Proto::NpcHangoutGameStatus status_; // 0x50

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMEDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::NpcHangoutGameData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcHangoutGameData*))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMEDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMEDATA__CTOR_1_OFFSET))(this);
		}

		::System::Void set_Status(::Proto::NpcHangoutGameStatus E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcHangoutGameStatus))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMEDATA_SET_STATUS_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_NpcScore()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMEDATA_GET_NPCSCORE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::NpcHangoutGameData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcHangoutGameData*))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMEDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt64 get_TreasureEntityGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMEDATA_GET_TREASUREENTITYGUID_OFFSET))(this);
		}

		::System::Void set_GameType(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMEDATA_SET_GAMETYPE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::NpcHangoutGameData* CreateInstance()
		{
			return ((::Proto::NpcHangoutGameData*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMEDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void OnClone(::Proto::NpcHangoutGameData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcHangoutGameData*&))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMEDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt32 get_PlayerScore()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMEDATA_GET_PLAYERSCORE_OFFSET))(this);
		}

		::System::UInt32 get_RemainSeconds()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMEDATA_GET_REMAINSECONDS_OFFSET))(this);
		}

		::System::UInt32 get_NpcId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMEDATA_GET_NPCID_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMEDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_RemainSeconds(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMEDATA_SET_REMAINSECONDS_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMEDATA_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMEDATA_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::NpcHangoutGameData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcHangoutGameData*&))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMEDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::UInt32 get_NpcCatchCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMEDATA_GET_NPCCATCHCOUNT_OFFSET))(this);
		}

		::System::Void set_NpcCatchCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMEDATA_SET_NPCCATCHCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMEDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMEDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMEDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::NpcHangoutGameData* Clone()
		{
			return ((::Proto::NpcHangoutGameData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMEDATA_CLONE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::NpcHangoutGameData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcHangoutGameData*))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMEDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMEDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_NpcScore(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMEDATA_SET_NPCSCORE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_NpcId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMEDATA_SET_NPCID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMEDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_NpcForbiddenCreatureIds()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMEDATA_GET_NPCFORBIDDENCREATUREIDS_OFFSET))(this);
		}

		::Proto::NpcHangoutGameStatus get_Status()
		{
			return ((::Proto::NpcHangoutGameStatus(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMEDATA_GET_STATUS_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::NpcHangoutGameData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcHangoutGameData*))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMEDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_GameType()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMEDATA_GET_GAMETYPE_OFFSET))(this);
		}

		::System::Void set_PlayerCatchCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMEDATA_SET_PLAYERCATCHCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_PlayerCatchCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMEDATA_GET_PLAYERCATCHCOUNT_OFFSET))(this);
		}

		::System::UInt32 get_HangoutId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMEDATA_GET_HANGOUTID_OFFSET))(this);
		}

		::System::Void set_TreasureEntityGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMEDATA_SET_TREASUREENTITYGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_PlayerScore(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMEDATA_SET_PLAYERSCORE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMEDATA_GET_PARSER_OFFSET))();
		}

		::System::Void set_HangoutId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMEDATA_SET_HANGOUTID_OFFSET))(this, E195662459BB85EA);
		}
	};
}
