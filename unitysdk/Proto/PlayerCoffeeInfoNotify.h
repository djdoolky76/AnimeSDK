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

#define PROTO_PLAYERCOFFEEINFONOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7F90F50)
#define PROTO_PLAYERCOFFEEINFONOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7F90F60)
#define PROTO_PLAYERCOFFEEINFONOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7F91530)
#define PROTO_PLAYERCOFFEEINFONOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x7F916F0)
#define PROTO_PLAYERCOFFEEINFONOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F915C0)
#define PROTO_PLAYERCOFFEEINFONOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7F91320)
#define PROTO_PLAYERCOFFEEINFONOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7F91210)
#define PROTO_PLAYERCOFFEEINFONOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F91410)
#define PROTO_PLAYERCOFFEEINFONOTIFY_GET_HASFREEORDERCHANCE_OFFSET UNITYSDK_OFFSET(0x7F91670)
#define PROTO_PLAYERCOFFEEINFONOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7F91950)
#define PROTO_PLAYERCOFFEEINFONOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7F913C0)
#define PROTO_PLAYERCOFFEEINFONOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F910E0)
#define PROTO_PLAYERCOFFEEINFONOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7F91220)
#define PROTO_PLAYERCOFFEEINFONOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F90FD0)
#define PROTO_PLAYERCOFFEEINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F91810)
#define PROTO_PLAYERCOFFEEINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7F91020)
#define PROTO_PLAYERCOFFEEINFONOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F913D0)
#define PROTO_PLAYERCOFFEEINFONOTIFY_SET_HASFREEORDERCHANCE_OFFSET UNITYSDK_OFFSET(0x7F916E0)
#define PROTO_PLAYERCOFFEEINFONOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7F916B0)
#define PROTO_PLAYERCOFFEEINFONOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7F91680)
#define PROTO_PLAYERCOFFEEINFONOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7F91880)
#define PROTO_PLAYERCOFFEEINFONOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7F90FB0)
#define PROTO_PLAYERCOFFEEINFONOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x7F90F70)

namespace Proto
{
	inline static constexpr unsigned int PlayerCoffeeInfoNotify_TypeDefinitionIndex = 40047;

	class PlayerCoffeeInfoNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayerCoffeeInfoNotify_TypeDefinitionIndex)->GetStaticField(0x1DAC0, 2);
		}
		::System::Boolean hasFreeOrderChance_; // 0x20

		::System::Void _ctor(::Proto::PlayerCoffeeInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerCoffeeInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERCOFFEEINFONOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERCOFFEEINFONOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERCOFFEEINFONOTIFY__CCTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERCOFFEEINFONOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERCOFFEEINFONOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::PlayerCoffeeInfoNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlayerCoffeeInfoNotify*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERCOFFEEINFONOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERCOFFEEINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERCOFFEEINFONOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::PlayerCoffeeInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayerCoffeeInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERCOFFEEINFONOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::PlayerCoffeeInfoNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerCoffeeInfoNotify*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERCOFFEEINFONOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Proto::PlayerCoffeeInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerCoffeeInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERCOFFEEINFONOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERCOFFEEINFONOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERCOFFEEINFONOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::PlayerCoffeeInfoNotify* CreateInstance()
		{
			return ((::Proto::PlayerCoffeeInfoNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERCOFFEEINFONOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean get_HasFreeOrderChance()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERCOFFEEINFONOTIFY_GET_HASFREEORDERCHANCE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERCOFFEEINFONOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERCOFFEEINFONOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERCOFFEEINFONOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void set_HasFreeOrderChance(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_PLAYERCOFFEEINFONOTIFY_SET_HASFREEORDERCHANCE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::PlayerCoffeeInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerCoffeeInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERCOFFEEINFONOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::PlayerCoffeeInfoNotify* Clone()
		{
			return ((::Proto::PlayerCoffeeInfoNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERCOFFEEINFONOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERCOFFEEINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERCOFFEEINFONOTIFY_GET_PARSER_OFFSET))();
		}
	};
}
