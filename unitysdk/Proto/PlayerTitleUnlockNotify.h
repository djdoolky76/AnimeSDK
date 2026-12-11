#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Proto/UnlockSourceType.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class TitleData; }
namespace System { class String; }

#define PROTO_PLAYERTITLEUNLOCKNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x722ACE0)
#define PROTO_PLAYERTITLEUNLOCKNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x722AE10)
#define PROTO_PLAYERTITLEUNLOCKNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x722A7E0)
#define PROTO_PLAYERTITLEUNLOCKNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x722A750)
#define PROTO_PLAYERTITLEUNLOCKNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x722B030)
#define PROTO_PLAYERTITLEUNLOCKNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x722A540)
#define PROTO_PLAYERTITLEUNLOCKNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x722A4B0)
#define PROTO_PLAYERTITLEUNLOCKNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x722A350)
#define PROTO_PLAYERTITLEUNLOCKNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x722A470)
#define PROTO_PLAYERTITLEUNLOCKNOTIFY_GET_SOURCETYPE_OFFSET UNITYSDK_OFFSET(0x722A300)
#define PROTO_PLAYERTITLEUNLOCKNOTIFY_GET_UNLOCKTITLEDATA_OFFSET UNITYSDK_OFFSET(0x722A4C0)
#define PROTO_PLAYERTITLEUNLOCKNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x722AB80)
#define PROTO_PLAYERTITLEUNLOCKNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x722AA50)
#define PROTO_PLAYERTITLEUNLOCKNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x722A4D0)
#define PROTO_PLAYERTITLEUNLOCKNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x722AEE0)
#define PROTO_PLAYERTITLEUNLOCKNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x722A920)
#define PROTO_PLAYERTITLEUNLOCKNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x722ACF0)
#define PROTO_PLAYERTITLEUNLOCKNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x722A310)
#define PROTO_PLAYERTITLEUNLOCKNOTIFY_SET_SOURCETYPE_OFFSET UNITYSDK_OFFSET(0x722A740)
#define PROTO_PLAYERTITLEUNLOCKNOTIFY_SET_UNLOCKTITLEDATA_OFFSET UNITYSDK_OFFSET(0x722A6D0)
#define PROTO_PLAYERTITLEUNLOCKNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x722AF30)
#define PROTO_PLAYERTITLEUNLOCKNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x722ACB0)
#define PROTO_PLAYERTITLEUNLOCKNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x722AF60)
#define PROTO_PLAYERTITLEUNLOCKNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x722A6E0)
#define PROTO_PLAYERTITLEUNLOCKNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x722A6B0)

namespace Proto
{
	inline static constexpr unsigned int PlayerTitleUnlockNotify_TypeDefinitionIndex = 36619;

	class PlayerTitleUnlockNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayerTitleUnlockNotify_TypeDefinitionIndex)->GetStaticField(0x1D380, 2);
		}
		::Proto::TitleData* unlockTitleData_; // 0x20
		::Proto::UnlockSourceType sourceType_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERTITLEUNLOCKNOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::PlayerTitleUnlockNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerTitleUnlockNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERTITLEUNLOCKNOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERTITLEUNLOCKNOTIFY__CCTOR_OFFSET))();
		}

		::Proto::UnlockSourceType get_SourceType()
		{
			return ((::Proto::UnlockSourceType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERTITLEUNLOCKNOTIFY_GET_SOURCETYPE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERTITLEUNLOCKNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERTITLEUNLOCKNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Boolean Equals(::Proto::PlayerTitleUnlockNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayerTitleUnlockNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERTITLEUNLOCKNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::TitleData* get_UnlockTitleData()
		{
			return ((::Proto::TitleData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERTITLEUNLOCKNOTIFY_GET_UNLOCKTITLEDATA_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::PlayerTitleUnlockNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerTitleUnlockNotify*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERTITLEUNLOCKNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_UnlockTitleData(::Proto::TitleData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TitleData*))((::PBYTE)hIl2Cpp + PROTO_PLAYERTITLEUNLOCKNOTIFY_SET_UNLOCKTITLEDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_SourceType(::Proto::UnlockSourceType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UnlockSourceType))((::PBYTE)hIl2Cpp + PROTO_PLAYERTITLEUNLOCKNOTIFY_SET_SOURCETYPE_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::PlayerTitleUnlockNotify* Clone()
		{
			return ((::Proto::PlayerTitleUnlockNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERTITLEUNLOCKNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::PlayerTitleUnlockNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerTitleUnlockNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERTITLEUNLOCKNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERTITLEUNLOCKNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::Proto::PlayerTitleUnlockNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerTitleUnlockNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERTITLEUNLOCKNOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERTITLEUNLOCKNOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERTITLEUNLOCKNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERTITLEUNLOCKNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERTITLEUNLOCKNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERTITLEUNLOCKNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::PlayerTitleUnlockNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlayerTitleUnlockNotify*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERTITLEUNLOCKNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERTITLEUNLOCKNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERTITLEUNLOCKNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERTITLEUNLOCKNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::PlayerTitleUnlockNotify* CreateInstance()
		{
			return ((::Proto::PlayerTitleUnlockNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERTITLEUNLOCKNOTIFY_CREATEINSTANCE_OFFSET))();
		}
	};
}
