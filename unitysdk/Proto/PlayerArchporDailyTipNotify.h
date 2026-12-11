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

#define PROTO_PLAYERARCHPORDAILYTIPNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x699DC80)
#define PROTO_PLAYERARCHPORDAILYTIPNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x699DB70)
#define PROTO_PLAYERARCHPORDAILYTIPNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x699DBF0)
#define PROTO_PLAYERARCHPORDAILYTIPNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x699D910)
#define PROTO_PLAYERARCHPORDAILYTIPNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x699DFA0)
#define PROTO_PLAYERARCHPORDAILYTIPNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x699DD20)
#define PROTO_PLAYERARCHPORDAILYTIPNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x699E390)
#define PROTO_PLAYERARCHPORDAILYTIPNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x699E0C0)
#define PROTO_PLAYERARCHPORDAILYTIPNOTIFY_GET_GROUPID_OFFSET UNITYSDK_OFFSET(0x699E1E0)
#define PROTO_PLAYERARCHPORDAILYTIPNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x699E3B0)
#define PROTO_PLAYERARCHPORDAILYTIPNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x699E3F0)
#define PROTO_PLAYERARCHPORDAILYTIPNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x699E220)
#define PROTO_PLAYERARCHPORDAILYTIPNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x699DA30)
#define PROTO_PLAYERARCHPORDAILYTIPNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x699E050)
#define PROTO_PLAYERARCHPORDAILYTIPNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x699DCC0)
#define PROTO_PLAYERARCHPORDAILYTIPNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x699DE90)
#define PROTO_PLAYERARCHPORDAILYTIPNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x699E350)
#define PROTO_PLAYERARCHPORDAILYTIPNOTIFY_SET_GROUPID_OFFSET UNITYSDK_OFFSET(0x699E3A0)
#define PROTO_PLAYERARCHPORDAILYTIPNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x699E1F0)
#define PROTO_PLAYERARCHPORDAILYTIPNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x699DC90)
#define PROTO_PLAYERARCHPORDAILYTIPNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x699DDC0)
#define PROTO_PLAYERARCHPORDAILYTIPNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x699E0A0)
#define PROTO_PLAYERARCHPORDAILYTIPNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x699DB30)

namespace Proto
{
	inline static constexpr unsigned int PlayerArchporDailyTipNotify_TypeDefinitionIndex = 32514;

	class PlayerArchporDailyTipNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayerArchporDailyTipNotify_TypeDefinitionIndex)->GetStaticField(0x13E70, 2);
		}
		::System::UInt32 groupId_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERARCHPORDAILYTIPNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::PlayerArchporDailyTipNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerArchporDailyTipNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERARCHPORDAILYTIPNOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERARCHPORDAILYTIPNOTIFY__CTOR_1_OFFSET))(this);
		}

		::Proto::PlayerArchporDailyTipNotify* Clone()
		{
			return ((::Proto::PlayerArchporDailyTipNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERARCHPORDAILYTIPNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERARCHPORDAILYTIPNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERARCHPORDAILYTIPNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERARCHPORDAILYTIPNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERARCHPORDAILYTIPNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERARCHPORDAILYTIPNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::PlayerArchporDailyTipNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerArchporDailyTipNotify*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERARCHPORDAILYTIPNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERARCHPORDAILYTIPNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::PlayerArchporDailyTipNotify* CreateInstance()
		{
			return ((::Proto::PlayerArchporDailyTipNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERARCHPORDAILYTIPNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERARCHPORDAILYTIPNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::UInt32 get_GroupId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERARCHPORDAILYTIPNOTIFY_GET_GROUPID_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::PlayerArchporDailyTipNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlayerArchporDailyTipNotify*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERARCHPORDAILYTIPNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERARCHPORDAILYTIPNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERARCHPORDAILYTIPNOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERARCHPORDAILYTIPNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::PlayerArchporDailyTipNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayerArchporDailyTipNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERARCHPORDAILYTIPNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_GroupId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLAYERARCHPORDAILYTIPNOTIFY_SET_GROUPID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::PlayerArchporDailyTipNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerArchporDailyTipNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERARCHPORDAILYTIPNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERARCHPORDAILYTIPNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::PlayerArchporDailyTipNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerArchporDailyTipNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERARCHPORDAILYTIPNOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
