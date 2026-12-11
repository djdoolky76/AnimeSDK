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
namespace Proto { class RiddleLanternPlayerData; }
namespace Proto { class RiddleStageRewardData; }
namespace System { class String; }

#define PROTO_RIDDLEPLAYERACTIVITYINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6776EC0)
#define PROTO_RIDDLEPLAYERACTIVITYINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6775D10)
#define PROTO_RIDDLEPLAYERACTIVITYINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x6776560)
#define PROTO_RIDDLEPLAYERACTIVITYINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x67767A0)
#define PROTO_RIDDLEPLAYERACTIVITYINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6776EE0)
#define PROTO_RIDDLEPLAYERACTIVITYINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x67760B0)
#define PROTO_RIDDLEPLAYERACTIVITYINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x6777550)
#define PROTO_RIDDLEPLAYERACTIVITYINFO_GET_ACTIVEVALUE_OFFSET UNITYSDK_OFFSET(0x67760A0)
#define PROTO_RIDDLEPLAYERACTIVITYINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6775F70)
#define PROTO_RIDDLEPLAYERACTIVITYINFO_GET_EVENTID_OFFSET UNITYSDK_OFFSET(0x6777140)
#define PROTO_RIDDLEPLAYERACTIVITYINFO_GET_LANTERNLIST_OFFSET UNITYSDK_OFFSET(0x6776BF0)
#define PROTO_RIDDLEPLAYERACTIVITYINFO_GET_MAXACTIVEVALUE_OFFSET UNITYSDK_OFFSET(0x6776ED0)
#define PROTO_RIDDLEPLAYERACTIVITYINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6777570)
#define PROTO_RIDDLEPLAYERACTIVITYINFO_GET_REFRESHROUNDID_OFFSET UNITYSDK_OFFSET(0x67775B0)
#define PROTO_RIDDLEPLAYERACTIVITYINFO_GET_STAGELIST_OFFSET UNITYSDK_OFFSET(0x6776790)
#define PROTO_RIDDLEPLAYERACTIVITYINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6776DC0)
#define PROTO_RIDDLEPLAYERACTIVITYINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6776AC0)
#define PROTO_RIDDLEPLAYERACTIVITYINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6776830)
#define PROTO_RIDDLEPLAYERACTIVITYINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6776F80)
#define PROTO_RIDDLEPLAYERACTIVITYINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6776940)
#define PROTO_RIDDLEPLAYERACTIVITYINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6777190)
#define PROTO_RIDDLEPLAYERACTIVITYINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6777150)
#define PROTO_RIDDLEPLAYERACTIVITYINFO_SET_ACTIVEVALUE_OFFSET UNITYSDK_OFFSET(0x6776DB0)
#define PROTO_RIDDLEPLAYERACTIVITYINFO_SET_EVENTID_OFFSET UNITYSDK_OFFSET(0x67775C0)
#define PROTO_RIDDLEPLAYERACTIVITYINFO_SET_MAXACTIVEVALUE_OFFSET UNITYSDK_OFFSET(0x6777560)
#define PROTO_RIDDLEPLAYERACTIVITYINFO_SET_REFRESHROUNDID_OFFSET UNITYSDK_OFFSET(0x6776090)
#define PROTO_RIDDLEPLAYERACTIVITYINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6776760)
#define PROTO_RIDDLEPLAYERACTIVITYINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x6776E90)
#define PROTO_RIDDLEPLAYERACTIVITYINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x6776C00)
#define PROTO_RIDDLEPLAYERACTIVITYINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x67768A0)
#define PROTO_RIDDLEPLAYERACTIVITYINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x6776FD0)

namespace Proto
{
	inline static constexpr unsigned int RiddlePlayerActivityInfo_TypeDefinitionIndex = 31504;

	class RiddlePlayerActivityInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::RiddleStageRewardData*>** StaticGet__repeated_stageList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::RiddleStageRewardData*>**)Il2CppClass::FromTypeDefinitionIndex(RiddlePlayerActivityInfo_TypeDefinitionIndex)->GetStaticField(0x16C68, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(RiddlePlayerActivityInfo_TypeDefinitionIndex)->GetStaticField(0x16C70, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::RiddleLanternPlayerData*>** StaticGet__repeated_lanternList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::RiddleLanternPlayerData*>**)Il2CppClass::FromTypeDefinitionIndex(RiddlePlayerActivityInfo_TypeDefinitionIndex)->GetStaticField(0x16C78, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::RiddleStageRewardData*>* stageList_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::RiddleLanternPlayerData*>* lanternList_; // 0x28
		::System::UInt32 refreshRoundId_; // 0x30
		::System::UInt32 activeValue_; // 0x34
		::System::UInt32 eventId_; // 0x38
		::System::UInt32 maxActiveValue_; // 0x3C

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_RIDDLEPLAYERACTIVITYINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RIDDLEPLAYERACTIVITYINFO__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::RiddlePlayerActivityInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RiddlePlayerActivityInfo*))((::PBYTE)hIl2Cpp + PROTO_RIDDLEPLAYERACTIVITYINFO__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RIDDLEPLAYERACTIVITYINFO_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_RIDDLEPLAYERACTIVITYINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_RefreshRoundId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_RIDDLEPLAYERACTIVITYINFO_SET_REFRESHROUNDID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_ActiveValue()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RIDDLEPLAYERACTIVITYINFO_GET_ACTIVEVALUE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::RiddlePlayerActivityInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RiddlePlayerActivityInfo*))((::PBYTE)hIl2Cpp + PROTO_RIDDLEPLAYERACTIVITYINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RIDDLEPLAYERACTIVITYINFO_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::RiddleStageRewardData*>* get_StageList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::RiddleStageRewardData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RIDDLEPLAYERACTIVITYINFO_GET_STAGELIST_OFFSET))(this);
		}

		::Proto::RiddlePlayerActivityInfo* Clone()
		{
			return ((::Proto::RiddlePlayerActivityInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RIDDLEPLAYERACTIVITYINFO_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_RIDDLEPLAYERACTIVITYINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_RIDDLEPLAYERACTIVITYINFO_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_RIDDLEPLAYERACTIVITYINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::RiddleLanternPlayerData*>* get_LanternList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::RiddleLanternPlayerData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RIDDLEPLAYERACTIVITYINFO_GET_LANTERNLIST_OFFSET))(this);
		}

		::System::Void set_ActiveValue(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_RIDDLEPLAYERACTIVITYINFO_SET_ACTIVEVALUE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Proto::RiddlePlayerActivityInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RiddlePlayerActivityInfo*))((::PBYTE)hIl2Cpp + PROTO_RIDDLEPLAYERACTIVITYINFO_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_RIDDLEPLAYERACTIVITYINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_MaxActiveValue()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RIDDLEPLAYERACTIVITYINFO_GET_MAXACTIVEVALUE_OFFSET))(this);
		}

		static ::Proto::RiddlePlayerActivityInfo* CreateInstance()
		{
			return ((::Proto::RiddlePlayerActivityInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_RIDDLEPLAYERACTIVITYINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::UInt32 get_EventId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RIDDLEPLAYERACTIVITYINFO_GET_EVENTID_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RIDDLEPLAYERACTIVITYINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_RIDDLEPLAYERACTIVITYINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_RIDDLEPLAYERACTIVITYINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::RiddlePlayerActivityInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::RiddlePlayerActivityInfo*))((::PBYTE)hIl2Cpp + PROTO_RIDDLEPLAYERACTIVITYINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::RiddlePlayerActivityInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RiddlePlayerActivityInfo*&))((::PBYTE)hIl2Cpp + PROTO_RIDDLEPLAYERACTIVITYINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_MaxActiveValue(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_RIDDLEPLAYERACTIVITYINFO_SET_MAXACTIVEVALUE_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::RiddlePlayerActivityInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::RiddlePlayerActivityInfo*&))((::PBYTE)hIl2Cpp + PROTO_RIDDLEPLAYERACTIVITYINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_RIDDLEPLAYERACTIVITYINFO_GET_PARSER_OFFSET))();
		}

		::System::UInt32 get_RefreshRoundId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RIDDLEPLAYERACTIVITYINFO_GET_REFRESHROUNDID_OFFSET))(this);
		}

		::System::Void set_EventId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_RIDDLEPLAYERACTIVITYINFO_SET_EVENTID_OFFSET))(this, E195662459BB85EA);
		}
	};
}
