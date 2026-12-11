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
namespace Proto { class DanceCompetitionPlayerSettlementInfo; }
namespace System { class String; }

#define PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFONOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6618A30)
#define PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFONOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6618890)
#define PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFONOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6618050)
#define PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFONOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6618A40)
#define PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFONOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6618280)
#define PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFONOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6617DD0)
#define PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFONOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x66186D0)
#define PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFONOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x66185B0)
#define PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFONOTIFY_GET_DIFFICULTY_OFFSET UNITYSDK_OFFSET(0x6619070)
#define PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFONOTIFY_GET_MUSICID_OFFSET UNITYSDK_OFFSET(0x6618C80)
#define PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFONOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6618760)
#define PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFONOTIFY_GET_PLAYERSETTLEMENTINFOLIST_OFFSET UNITYSDK_OFFSET(0x6618C90)
#define PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFONOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6618DD0)
#define PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFONOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6618CA0)
#define PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFONOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6618AD0)
#define PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFONOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6618410)
#define PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x66187A0)
#define PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6618E50)
#define PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFONOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x66186E0)
#define PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFONOTIFY_SET_DIFFICULTY_OFFSET UNITYSDK_OFFSET(0x6618720)
#define PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFONOTIFY_SET_MUSICID_OFFSET UNITYSDK_OFFSET(0x6618B40)
#define PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFONOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6618730)
#define PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFONOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6618A00)
#define PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFONOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6618B50)
#define PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFONOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6618460)
#define PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFONOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x66181B0)

namespace Proto
{
	inline static constexpr unsigned int DanceCompetitionPlayerSettlementInfoNotify_TypeDefinitionIndex = 30713;

	class DanceCompetitionPlayerSettlementInfoNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(DanceCompetitionPlayerSettlementInfoNotify_TypeDefinitionIndex)->GetStaticField(0x15998, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::DanceCompetitionPlayerSettlementInfo*>** StaticGet__repeated_playerSettlementInfoList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::DanceCompetitionPlayerSettlementInfo*>**)Il2CppClass::FromTypeDefinitionIndex(DanceCompetitionPlayerSettlementInfoNotify_TypeDefinitionIndex)->GetStaticField(0x159A0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::DanceCompetitionPlayerSettlementInfo*>* playerSettlementInfoList_; // 0x20
		::System::UInt32 difficulty_; // 0x28
		::System::UInt32 musicId_; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFONOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::DanceCompetitionPlayerSettlementInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DanceCompetitionPlayerSettlementInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFONOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFONOTIFY__CCTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::DanceCompetitionPlayerSettlementInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DanceCompetitionPlayerSettlementInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFONOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::DanceCompetitionPlayerSettlementInfoNotify* CreateInstance()
		{
			return ((::Proto::DanceCompetitionPlayerSettlementInfoNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFONOTIFY_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFONOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::DanceCompetitionPlayerSettlementInfoNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::DanceCompetitionPlayerSettlementInfoNotify*&))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFONOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::Proto::DanceCompetitionPlayerSettlementInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::DanceCompetitionPlayerSettlementInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFONOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFONOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFONOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_Difficulty(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFONOTIFY_SET_DIFFICULTY_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFONOTIFY_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFONOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFONOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFONOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::DanceCompetitionPlayerSettlementInfoNotify* Clone()
		{
			return ((::Proto::DanceCompetitionPlayerSettlementInfoNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFONOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void set_MusicId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFONOTIFY_SET_MUSICID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_MusicId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFONOTIFY_GET_MUSICID_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::DanceCompetitionPlayerSettlementInfo*>* get_PlayerSettlementInfoList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::DanceCompetitionPlayerSettlementInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFONOTIFY_GET_PLAYERSETTLEMENTINFOLIST_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFONOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFONOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::DanceCompetitionPlayerSettlementInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DanceCompetitionPlayerSettlementInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFONOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::DanceCompetitionPlayerSettlementInfoNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DanceCompetitionPlayerSettlementInfoNotify*&))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFONOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt32 get_Difficulty()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFONOTIFY_GET_DIFFICULTY_OFFSET))(this);
		}
	};
}
