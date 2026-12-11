#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ESecretSantaPhase.h"
#include "unitysdk/Proto/ESecretSantaPlayerState.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class SecretSantaGiftCard; }
namespace System { class String; }

#define PROTO_SECRETSANTAPLAYERINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x63F8320)
#define PROTO_SECRETSANTAPLAYERINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x63F8390)
#define PROTO_SECRETSANTAPLAYERINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x63F88A0)
#define PROTO_SECRETSANTAPLAYERINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x63F7CE0)
#define PROTO_SECRETSANTAPLAYERINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x63F7F30)
#define PROTO_SECRETSANTAPLAYERINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x63F8EE0)
#define PROTO_SECRETSANTAPLAYERINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x63F7CD0)
#define PROTO_SECRETSANTAPLAYERINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x63F86C0)
#define PROTO_SECRETSANTAPLAYERINFO_GET_GIFTCARDS_OFFSET UNITYSDK_OFFSET(0x63F8330)
#define PROTO_SECRETSANTAPLAYERINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x63F8D30)
#define PROTO_SECRETSANTAPLAYERINFO_GET_PHASEENDTIME_OFFSET UNITYSDK_OFFSET(0x63F8D70)
#define PROTO_SECRETSANTAPLAYERINFO_GET_PHASE_OFFSET UNITYSDK_OFFSET(0x63F8310)
#define PROTO_SECRETSANTAPLAYERINFO_GET_PLAYERSTATE_OFFSET UNITYSDK_OFFSET(0x63F8890)
#define PROTO_SECRETSANTAPLAYERINFO_GET_SECRETSANTAID_OFFSET UNITYSDK_OFFSET(0x63F8D20)
#define PROTO_SECRETSANTAPLAYERINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x63F8D80)
#define PROTO_SECRETSANTAPLAYERINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x63F87E0)
#define PROTO_SECRETSANTAPLAYERINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x63F7D70)
#define PROTO_SECRETSANTAPLAYERINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x63F80C0)
#define PROTO_SECRETSANTAPLAYERINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x63F7BA0)
#define PROTO_SECRETSANTAPLAYERINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x63F8A00)
#define PROTO_SECRETSANTAPLAYERINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x63F9170)
#define PROTO_SECRETSANTAPLAYERINFO_SET_PHASEENDTIME_OFFSET UNITYSDK_OFFSET(0x63F8370)
#define PROTO_SECRETSANTAPLAYERINFO_SET_PHASE_OFFSET UNITYSDK_OFFSET(0x63F91B0)
#define PROTO_SECRETSANTAPLAYERINFO_SET_PLAYERSTATE_OFFSET UNITYSDK_OFFSET(0x63F8380)
#define PROTO_SECRETSANTAPLAYERINFO_SET_SECRETSANTAID_OFFSET UNITYSDK_OFFSET(0x63F8880)
#define PROTO_SECRETSANTAPLAYERINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x63F8340)
#define PROTO_SECRETSANTAPLAYERINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x63F8EB0)
#define PROTO_SECRETSANTAPLAYERINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x63F81E0)
#define PROTO_SECRETSANTAPLAYERINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x63F8110)
#define PROTO_SECRETSANTAPLAYERINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x63F7DE0)

namespace Proto
{
	inline static constexpr unsigned int SecretSantaPlayerInfo_TypeDefinitionIndex = 29500;

	class SecretSantaPlayerInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SecretSantaPlayerInfo_TypeDefinitionIndex)->GetStaticField(0x14060, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::SecretSantaGiftCard*>** StaticGet__repeated_giftCards_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::SecretSantaGiftCard*>**)Il2CppClass::FromTypeDefinitionIndex(SecretSantaPlayerInfo_TypeDefinitionIndex)->GetStaticField(0x14068, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::SecretSantaGiftCard*>* giftCards_; // 0x20
		::Proto::ESecretSantaPhase phase_; // 0x28
		::System::UInt32 secretSantaId_; // 0x2C
		::System::Int64 phaseEndTime_; // 0x30
		::Proto::ESecretSantaPlayerState playerState_; // 0x38

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SECRETSANTAPLAYERINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::SecretSantaPlayerInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SecretSantaPlayerInfo*))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTAPLAYERINFO__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTAPLAYERINFO__CTOR_1_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTAPLAYERINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::SecretSantaPlayerInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SecretSantaPlayerInfo*))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTAPLAYERINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::SecretSantaPlayerInfo* Clone()
		{
			return ((::Proto::SecretSantaPlayerInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTAPLAYERINFO_CLONE_OFFSET))(this);
		}

		static ::Proto::SecretSantaPlayerInfo* CreateInstance()
		{
			return ((::Proto::SecretSantaPlayerInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_SECRETSANTAPLAYERINFO_CREATEINSTANCE_OFFSET))();
		}

		::Proto::ESecretSantaPhase get_Phase()
		{
			return ((::Proto::ESecretSantaPhase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTAPLAYERINFO_GET_PHASE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTAPLAYERINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::SecretSantaGiftCard*>* get_GiftCards()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::SecretSantaGiftCard*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTAPLAYERINFO_GET_GIFTCARDS_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTAPLAYERINFO_TOSTRING_OFFSET))(this);
		}

		::System::Void set_PhaseEndTime(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTAPLAYERINFO_SET_PHASEENDTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_PlayerState(::Proto::ESecretSantaPlayerState E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ESecretSantaPlayerState))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTAPLAYERINFO_SET_PLAYERSTATE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTAPLAYERINFO_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SECRETSANTAPLAYERINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::SecretSantaPlayerInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SecretSantaPlayerInfo*))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTAPLAYERINFO_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_SecretSantaId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTAPLAYERINFO_SET_SECRETSANTAID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::ESecretSantaPlayerState get_PlayerState()
		{
			return ((::Proto::ESecretSantaPlayerState(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTAPLAYERINFO_GET_PLAYERSTATE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTAPLAYERINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTAPLAYERINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_SecretSantaId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTAPLAYERINFO_GET_SECRETSANTAID_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SECRETSANTAPLAYERINFO_GET_PARSER_OFFSET))();
		}

		::System::Int64 get_PhaseEndTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTAPLAYERINFO_GET_PHASEENDTIME_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTAPLAYERINFO_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTAPLAYERINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::SecretSantaPlayerInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SecretSantaPlayerInfo*&))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTAPLAYERINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void OnClone(::Proto::SecretSantaPlayerInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SecretSantaPlayerInfo*&))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTAPLAYERINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTAPLAYERINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::SecretSantaPlayerInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SecretSantaPlayerInfo*))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTAPLAYERINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Phase(::Proto::ESecretSantaPhase E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ESecretSantaPhase))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTAPLAYERINFO_SET_PHASE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
