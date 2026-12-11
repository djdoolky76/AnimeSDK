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
namespace System { class String; }

#define PROTO_PLAYERHABITATRESTORENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x80D4DE0)
#define PROTO_PLAYERHABITATRESTORENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x80D5560)
#define PROTO_PLAYERHABITATRESTORENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x80D53A0)
#define PROTO_PLAYERHABITATRESTORENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x80D5780)
#define PROTO_PLAYERHABITATRESTORENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x80D51B0)
#define PROTO_PLAYERHABITATRESTORENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x80D4E60)
#define PROTO_PLAYERHABITATRESTORENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x80D5820)
#define PROTO_PLAYERHABITATRESTORENOTIFY_GET_CREATUREGUIDLIST_OFFSET UNITYSDK_OFFSET(0x80D5390)
#define PROTO_PLAYERHABITATRESTORENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x80D4C90)
#define PROTO_PLAYERHABITATRESTORENOTIFY_GET_HABITATIDLIST_OFFSET UNITYSDK_OFFSET(0x80D5810)
#define PROTO_PLAYERHABITATRESTORENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x80D5170)
#define PROTO_PLAYERHABITATRESTORENOTIFY_GET_UNLOCKCREATUREIDLIST_OFFSET UNITYSDK_OFFSET(0x80D54E0)
#define PROTO_PLAYERHABITATRESTORENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x80D5710)
#define PROTO_PLAYERHABITATRESTORENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x80D4B20)
#define PROTO_PLAYERHABITATRESTORENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x80D4DF0)
#define PROTO_PLAYERHABITATRESTORENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x80D5250)
#define PROTO_PLAYERHABITATRESTORENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x80D5010)
#define PROTO_PLAYERHABITATRESTORENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x80D5860)
#define PROTO_PLAYERHABITATRESTORENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x80D4C50)
#define PROTO_PLAYERHABITATRESTORENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x80D5830)
#define PROTO_PLAYERHABITATRESTORENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x80D4DB0)
#define PROTO_PLAYERHABITATRESTORENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x80D5610)
#define PROTO_PLAYERHABITATRESTORENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x80D52A0)
#define PROTO_PLAYERHABITATRESTORENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x80D54F0)

namespace Proto
{
	inline static constexpr unsigned int PlayerHabitatRestoreNotify_TypeDefinitionIndex = 40714;

	class PlayerHabitatRestoreNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_habitatIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(PlayerHabitatRestoreNotify_TypeDefinitionIndex)->GetStaticField(0x1F310, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayerHabitatRestoreNotify_TypeDefinitionIndex)->GetStaticField(0x1F318, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt64>** StaticGet__repeated_creatureGuidList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt64>**)Il2CppClass::FromTypeDefinitionIndex(PlayerHabitatRestoreNotify_TypeDefinitionIndex)->GetStaticField(0x1F320, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_unlockCreatureIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(PlayerHabitatRestoreNotify_TypeDefinitionIndex)->GetStaticField(0x1F328, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* unlockCreatureIdList_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* habitatIdList_; // 0x28
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* creatureGuidList_; // 0x30

		::System::Void _ctor(::Proto::PlayerHabitatRestoreNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerHabitatRestoreNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATRESTORENOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATRESTORENOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATRESTORENOTIFY__CTOR_1_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATRESTORENOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATRESTORENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATRESTORENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::PlayerHabitatRestoreNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerHabitatRestoreNotify*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATRESTORENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATRESTORENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATRESTORENOTIFY_GET_PARSER_OFFSET))();
		}

		static ::Proto::PlayerHabitatRestoreNotify* CreateInstance()
		{
			return ((::Proto::PlayerHabitatRestoreNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATRESTORENOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATRESTORENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* get_CreatureGuidList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATRESTORENOTIFY_GET_CREATUREGUIDLIST_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::PlayerHabitatRestoreNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerHabitatRestoreNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATRESTORENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::PlayerHabitatRestoreNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlayerHabitatRestoreNotify*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATRESTORENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_UnlockCreatureIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATRESTORENOTIFY_GET_UNLOCKCREATUREIDLIST_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATRESTORENOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATRESTORENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::Proto::PlayerHabitatRestoreNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerHabitatRestoreNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATRESTORENOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::PlayerHabitatRestoreNotify* Clone()
		{
			return ((::Proto::PlayerHabitatRestoreNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATRESTORENOTIFY_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_HabitatIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATRESTORENOTIFY_GET_HABITATIDLIST_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::PlayerHabitatRestoreNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayerHabitatRestoreNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATRESTORENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATRESTORENOTIFY_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATRESTORENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATRESTORENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
