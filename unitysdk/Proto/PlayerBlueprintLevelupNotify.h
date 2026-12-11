#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class PlayerBlueprintInstance; }
namespace System { class String; }

#define PROTO_PLAYERBLUEPRINTLEVELUPNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6C6C880)
#define PROTO_PLAYERBLUEPRINTLEVELUPNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6C6C950)
#define PROTO_PLAYERBLUEPRINTLEVELUPNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6C6C720)
#define PROTO_PLAYERBLUEPRINTLEVELUPNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6C6CC70)
#define PROTO_PLAYERBLUEPRINTLEVELUPNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C6CA60)
#define PROTO_PLAYERBLUEPRINTLEVELUPNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6C6C550)
#define PROTO_PLAYERBLUEPRINTLEVELUPNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6C6C890)
#define PROTO_PLAYERBLUEPRINTLEVELUPNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C6C300)
#define PROTO_PLAYERBLUEPRINTLEVELUPNOTIFY_GET_LEVELUPBP_OFFSET UNITYSDK_OFFSET(0x6C6CF40)
#define PROTO_PLAYERBLUEPRINTLEVELUPNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6C6C420)
#define PROTO_PLAYERBLUEPRINTLEVELUPNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6C6CD00)
#define PROTO_PLAYERBLUEPRINTLEVELUPNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C6CB40)
#define PROTO_PLAYERBLUEPRINTLEVELUPNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6C6C8E0)
#define PROTO_PLAYERBLUEPRINTLEVELUPNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C6C2B0)
#define PROTO_PLAYERBLUEPRINTLEVELUPNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C6C990)
#define PROTO_PLAYERBLUEPRINTLEVELUPNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6C6CD90)
#define PROTO_PLAYERBLUEPRINTLEVELUPNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C6C8A0)
#define PROTO_PLAYERBLUEPRINTLEVELUPNOTIFY_SET_LEVELUPBP_OFFSET UNITYSDK_OFFSET(0x6C6CF30)
#define PROTO_PLAYERBLUEPRINTLEVELUPNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6C6C850)
#define PROTO_PLAYERBLUEPRINTLEVELUPNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6C6CB10)
#define PROTO_PLAYERBLUEPRINTLEVELUPNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6C6CE60)
#define PROTO_PLAYERBLUEPRINTLEVELUPNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6C6C530)
#define PROTO_PLAYERBLUEPRINTLEVELUPNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6C6C460)

namespace Proto
{
	inline static constexpr unsigned int PlayerBlueprintLevelupNotify_TypeDefinitionIndex = 33976;

	class PlayerBlueprintLevelupNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayerBlueprintLevelupNotify_TypeDefinitionIndex)->GetStaticField(0x19E30, 2);
		}
		::Proto::PlayerBlueprintInstance* levelUpBp_; // 0x20

		::System::Void _ctor(::Proto::PlayerBlueprintLevelupNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerBlueprintLevelupNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTLEVELUPNOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTLEVELUPNOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTLEVELUPNOTIFY__CCTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::PlayerBlueprintLevelupNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlayerBlueprintLevelupNotify*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTLEVELUPNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTLEVELUPNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTLEVELUPNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::PlayerBlueprintLevelupNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerBlueprintLevelupNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTLEVELUPNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTLEVELUPNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTLEVELUPNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::PlayerBlueprintLevelupNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayerBlueprintLevelupNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTLEVELUPNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTLEVELUPNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTLEVELUPNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::PlayerBlueprintLevelupNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerBlueprintLevelupNotify*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTLEVELUPNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTLEVELUPNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTLEVELUPNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::PlayerBlueprintLevelupNotify* CreateInstance()
		{
			return ((::Proto::PlayerBlueprintLevelupNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTLEVELUPNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTLEVELUPNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTLEVELUPNOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::PlayerBlueprintLevelupNotify* Clone()
		{
			return ((::Proto::PlayerBlueprintLevelupNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTLEVELUPNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::PlayerBlueprintLevelupNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerBlueprintLevelupNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTLEVELUPNOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTLEVELUPNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_LevelUpBp(::Proto::PlayerBlueprintInstance* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerBlueprintInstance*))((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTLEVELUPNOTIFY_SET_LEVELUPBP_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::PlayerBlueprintInstance* get_LevelUpBp()
		{
			return ((::Proto::PlayerBlueprintInstance*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTLEVELUPNOTIFY_GET_LEVELUPBP_OFFSET))(this);
		}
	};
}
