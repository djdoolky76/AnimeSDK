#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class IdCountPair; }
namespace System { class String; }

#define PROTO_NPCHANGOUTGAMERESULT_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7F29CC0)
#define PROTO_NPCHANGOUTGAMERESULT_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7F2A690)
#define PROTO_NPCHANGOUTGAMERESULT_CLEAR_OFFSET UNITYSDK_OFFSET(0x7F29420)
#define PROTO_NPCHANGOUTGAMERESULT_CLONE_OFFSET UNITYSDK_OFFSET(0x7F291F0)
#define PROTO_NPCHANGOUTGAMERESULT_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F2A3C0)
#define PROTO_NPCHANGOUTGAMERESULT_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7F29790)
#define PROTO_NPCHANGOUTGAMERESULT_EQUALS_OFFSET UNITYSDK_OFFSET(0x7F29CD0)
#define PROTO_NPCHANGOUTGAMERESULT_GET_CONTESTRESULT_OFFSET UNITYSDK_OFFSET(0x7F291E0)
#define PROTO_NPCHANGOUTGAMERESULT_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F29B30)
#define PROTO_NPCHANGOUTGAMERESULT_GET_NPCCATCHCOUNT_OFFSET UNITYSDK_OFFSET(0x7F29C50)
#define PROTO_NPCHANGOUTGAMERESULT_GET_NPCSCORE_OFFSET UNITYSDK_OFFSET(0x7F2A390)
#define PROTO_NPCHANGOUTGAMERESULT_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7F29560)
#define PROTO_NPCHANGOUTGAMERESULT_GET_PLAYERCATCHCOUNT_OFFSET UNITYSDK_OFFSET(0x7F2A960)
#define PROTO_NPCHANGOUTGAMERESULT_GET_PLAYERSCORE_OFFSET UNITYSDK_OFFSET(0x7F2A9B0)
#define PROTO_NPCHANGOUTGAMERESULT_GET_REWARDLIST_OFFSET UNITYSDK_OFFSET(0x7F29DA0)
#define PROTO_NPCHANGOUTGAMERESULT_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7F29DB0)
#define PROTO_NPCHANGOUTGAMERESULT_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F29D00)
#define PROTO_NPCHANGOUTGAMERESULT_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7F29280)
#define PROTO_NPCHANGOUTGAMERESULT_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F29C70)
#define PROTO_NPCHANGOUTGAMERESULT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F295A0)
#define PROTO_NPCHANGOUTGAMERESULT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7F29EE0)
#define PROTO_NPCHANGOUTGAMERESULT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F2A970)
#define PROTO_NPCHANGOUTGAMERESULT_SET_CONTESTRESULT_OFFSET UNITYSDK_OFFSET(0x7F29C60)
#define PROTO_NPCHANGOUTGAMERESULT_SET_NPCCATCHCOUNT_OFFSET UNITYSDK_OFFSET(0x7F29CE0)
#define PROTO_NPCHANGOUTGAMERESULT_SET_NPCSCORE_OFFSET UNITYSDK_OFFSET(0x7F2A3B0)
#define PROTO_NPCHANGOUTGAMERESULT_SET_PLAYERCATCHCOUNT_OFFSET UNITYSDK_OFFSET(0x7F29CF0)
#define PROTO_NPCHANGOUTGAMERESULT_SET_PLAYERSCORE_OFFSET UNITYSDK_OFFSET(0x7F2A3A0)
#define PROTO_NPCHANGOUTGAMERESULT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7F2A660)
#define PROTO_NPCHANGOUTGAMERESULT_WRITETO_OFFSET UNITYSDK_OFFSET(0x7F2A520)
#define PROTO_NPCHANGOUTGAMERESULT__CCTOR_OFFSET UNITYSDK_OFFSET(0x7F2A550)
#define PROTO_NPCHANGOUTGAMERESULT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7F296E0)
#define PROTO_NPCHANGOUTGAMERESULT__CTOR_OFFSET UNITYSDK_OFFSET(0x7F292F0)

namespace Proto
{
	inline static constexpr unsigned int NpcHangoutGameResult_TypeDefinitionIndex = 39781;

	class NpcHangoutGameResult : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcHangoutGameResult_TypeDefinitionIndex)->GetStaticField(0x139E8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::IdCountPair*>** StaticGet__repeated_rewardList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::IdCountPair*>**)Il2CppClass::FromTypeDefinitionIndex(NpcHangoutGameResult_TypeDefinitionIndex)->GetStaticField(0x139F0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::IdCountPair*>* rewardList_; // 0x20
		::System::UInt32 npcCatchCount_; // 0x28
		::System::UInt32 playerScore_; // 0x2C
		::System::UInt32 playerCatchCount_; // 0x30
		::System::UInt32 npcScore_; // 0x34
		::System::Int32 contestResult_; // 0x38

		::System::Void _ctor(::Proto::NpcHangoutGameResult* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcHangoutGameResult*))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMERESULT__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMERESULT__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMERESULT__CCTOR_OFFSET))();
		}

		::System::Int32 get_ContestResult()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMERESULT_GET_CONTESTRESULT_OFFSET))(this);
		}

		::Proto::NpcHangoutGameResult* Clone()
		{
			return ((::Proto::NpcHangoutGameResult*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMERESULT_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMERESULT_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMERESULT_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMERESULT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::NpcHangoutGameResult* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcHangoutGameResult*))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMERESULT_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMERESULT_GET_DESCRIPTOR_OFFSET))();
		}

		::System::UInt32 get_NpcCatchCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMERESULT_GET_NPCCATCHCOUNT_OFFSET))(this);
		}

		::System::Void set_ContestResult(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMERESULT_SET_CONTESTRESULT_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcHangoutGameResult*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcHangoutGameResult*&))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMERESULT_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMERESULT_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::NpcHangoutGameResult* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcHangoutGameResult*))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMERESULT_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_NpcCatchCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMERESULT_SET_NPCCATCHCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_PlayerCatchCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMERESULT_SET_PLAYERCATCHCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Proto::NpcHangoutGameResult* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcHangoutGameResult*))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMERESULT_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::IdCountPair*>* get_RewardList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::IdCountPair*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMERESULT_GET_REWARDLIST_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMERESULT_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMERESULT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_NpcScore()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMERESULT_GET_NPCSCORE_OFFSET))(this);
		}

		::System::Void set_PlayerScore(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMERESULT_SET_PLAYERSCORE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_NpcScore(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMERESULT_SET_NPCSCORE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::NpcHangoutGameResult* CreateInstance()
		{
			return ((::Proto::NpcHangoutGameResult*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMERESULT_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMERESULT_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMERESULT_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMERESULT_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt32 get_PlayerCatchCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMERESULT_GET_PLAYERCATCHCOUNT_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMERESULT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::NpcHangoutGameResult*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcHangoutGameResult*&))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMERESULT_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt32 get_PlayerScore()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMERESULT_GET_PLAYERSCORE_OFFSET))(this);
		}
	};
}
