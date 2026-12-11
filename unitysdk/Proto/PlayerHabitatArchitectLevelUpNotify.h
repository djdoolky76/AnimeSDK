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

#define PROTO_PLAYERHABITATARCHITECTLEVELUPNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x82603B0)
#define PROTO_PLAYERHABITATARCHITECTLEVELUPNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x8260770)
#define PROTO_PLAYERHABITATARCHITECTLEVELUPNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x8260540)
#define PROTO_PLAYERHABITATARCHITECTLEVELUPNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x825FBF0)
#define PROTO_PLAYERHABITATARCHITECTLEVELUPNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x82600A0)
#define PROTO_PLAYERHABITATARCHITECTLEVELUPNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x825FE70)
#define PROTO_PLAYERHABITATARCHITECTLEVELUPNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x8260270)
#define PROTO_PLAYERHABITATARCHITECTLEVELUPNOTIFY_GET_AFTERLEVEL_OFFSET UNITYSDK_OFFSET(0x8260260)
#define PROTO_PLAYERHABITATARCHITECTLEVELUPNOTIFY_GET_BEFORELEVEL_OFFSET UNITYSDK_OFFSET(0x8260760)
#define PROTO_PLAYERHABITATARCHITECTLEVELUPNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x825FF80)
#define PROTO_PLAYERHABITATARCHITECTLEVELUPNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x82608F0)
#define PROTO_PLAYERHABITATARCHITECTLEVELUPNOTIFY_GET_UNLOCKHABITATIDLIST_OFFSET UNITYSDK_OFFSET(0x82603A0)
#define PROTO_PLAYERHABITATARCHITECTLEVELUPNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x8260400)
#define PROTO_PLAYERHABITATARCHITECTLEVELUPNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x82603C0)
#define PROTO_PLAYERHABITATARCHITECTLEVELUPNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x825FC60)
#define PROTO_PLAYERHABITATARCHITECTLEVELUPNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x82601A0)
#define PROTO_PLAYERHABITATARCHITECTLEVELUPNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x8260640)
#define PROTO_PLAYERHABITATARCHITECTLEVELUPNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x8260930)
#define PROTO_PLAYERHABITATARCHITECTLEVELUPNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8260280)
#define PROTO_PLAYERHABITATARCHITECTLEVELUPNOTIFY_SET_AFTERLEVEL_OFFSET UNITYSDK_OFFSET(0x8260530)
#define PROTO_PLAYERHABITATARCHITECTLEVELUPNOTIFY_SET_BEFORELEVEL_OFFSET UNITYSDK_OFFSET(0x825FF70)
#define PROTO_PLAYERHABITATARCHITECTLEVELUPNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8260730)
#define PROTO_PLAYERHABITATARCHITECTLEVELUPNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x8260610)
#define PROTO_PLAYERHABITATARCHITECTLEVELUPNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x82602C0)
#define PROTO_PLAYERHABITATARCHITECTLEVELUPNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x825FDD0)
#define PROTO_PLAYERHABITATARCHITECTLEVELUPNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x82601F0)

namespace Proto
{
	inline static constexpr unsigned int PlayerHabitatArchitectLevelUpNotify_TypeDefinitionIndex = 28485;

	class PlayerHabitatArchitectLevelUpNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_unlockHabitatIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(PlayerHabitatArchitectLevelUpNotify_TypeDefinitionIndex)->GetStaticField(0x1F2F0, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayerHabitatArchitectLevelUpNotify_TypeDefinitionIndex)->GetStaticField(0x1F2F8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* unlockHabitatIdList_; // 0x20
		::System::UInt32 afterLevel_; // 0x28
		::System::UInt32 beforeLevel_; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATARCHITECTLEVELUPNOTIFY__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATARCHITECTLEVELUPNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::PlayerHabitatArchitectLevelUpNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerHabitatArchitectLevelUpNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATARCHITECTLEVELUPNOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::PlayerHabitatArchitectLevelUpNotify* Clone()
		{
			return ((::Proto::PlayerHabitatArchitectLevelUpNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATARCHITECTLEVELUPNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::PlayerHabitatArchitectLevelUpNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerHabitatArchitectLevelUpNotify*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATARCHITECTLEVELUPNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_BeforeLevel(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATARCHITECTLEVELUPNOTIFY_SET_BEFORELEVEL_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATARCHITECTLEVELUPNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Proto::PlayerHabitatArchitectLevelUpNotify* CreateInstance()
		{
			return ((::Proto::PlayerHabitatArchitectLevelUpNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATARCHITECTLEVELUPNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::UInt32 get_AfterLevel()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATARCHITECTLEVELUPNOTIFY_GET_AFTERLEVEL_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::PlayerHabitatArchitectLevelUpNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayerHabitatArchitectLevelUpNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATARCHITECTLEVELUPNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::PlayerHabitatArchitectLevelUpNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlayerHabitatArchitectLevelUpNotify*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATARCHITECTLEVELUPNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATARCHITECTLEVELUPNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_UnlockHabitatIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATARCHITECTLEVELUPNOTIFY_GET_UNLOCKHABITATIDLIST_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATARCHITECTLEVELUPNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::PlayerHabitatArchitectLevelUpNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerHabitatArchitectLevelUpNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATARCHITECTLEVELUPNOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATARCHITECTLEVELUPNOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_AfterLevel(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATARCHITECTLEVELUPNOTIFY_SET_AFTERLEVEL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::PlayerHabitatArchitectLevelUpNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerHabitatArchitectLevelUpNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATARCHITECTLEVELUPNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATARCHITECTLEVELUPNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATARCHITECTLEVELUPNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATARCHITECTLEVELUPNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATARCHITECTLEVELUPNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::UInt32 get_BeforeLevel()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATARCHITECTLEVELUPNOTIFY_GET_BEFORELEVEL_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATARCHITECTLEVELUPNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATARCHITECTLEVELUPNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATARCHITECTLEVELUPNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
