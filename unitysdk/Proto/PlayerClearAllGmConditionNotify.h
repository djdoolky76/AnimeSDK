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

#define PROTO_PLAYERCLEARALLGMCONDITIONNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x63D6C50)
#define PROTO_PLAYERCLEARALLGMCONDITIONNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x63D7250)
#define PROTO_PLAYERCLEARALLGMCONDITIONNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x63D6FE0)
#define PROTO_PLAYERCLEARALLGMCONDITIONNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x63D6D00)
#define PROTO_PLAYERCLEARALLGMCONDITIONNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x63D71A0)
#define PROTO_PLAYERCLEARALLGMCONDITIONNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x63D6F50)
#define PROTO_PLAYERCLEARALLGMCONDITIONNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x63D7500)
#define PROTO_PLAYERCLEARALLGMCONDITIONNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x63D7260)
#define PROTO_PLAYERCLEARALLGMCONDITIONNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x63D73F0)
#define PROTO_PLAYERCLEARALLGMCONDITIONNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x63D7070)
#define PROTO_PLAYERCLEARALLGMCONDITIONNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x63D6C60)
#define PROTO_PLAYERCLEARALLGMCONDITIONNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x63D6E00)
#define PROTO_PLAYERCLEARALLGMCONDITIONNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x63D6EF0)
#define PROTO_PLAYERCLEARALLGMCONDITIONNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x63D6CB0)
#define PROTO_PLAYERCLEARALLGMCONDITIONNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x63D6F40)
#define PROTO_PLAYERCLEARALLGMCONDITIONNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x63D73B0)
#define PROTO_PLAYERCLEARALLGMCONDITIONNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x63D7380)
#define PROTO_PLAYERCLEARALLGMCONDITIONNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x63D6C20)
#define PROTO_PLAYERCLEARALLGMCONDITIONNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x63D7430)
#define PROTO_PLAYERCLEARALLGMCONDITIONNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x63D6C90)
#define PROTO_PLAYERCLEARALLGMCONDITIONNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x63D6C70)

namespace Proto
{
	inline static constexpr unsigned int PlayerClearAllGmConditionNotify_TypeDefinitionIndex = 29423;

	class PlayerClearAllGmConditionNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayerClearAllGmConditionNotify_TypeDefinitionIndex)->GetStaticField(0x13EB0, 2);
		}

		::System::Void _ctor(::Proto::PlayerClearAllGmConditionNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerClearAllGmConditionNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERCLEARALLGMCONDITIONNOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERCLEARALLGMCONDITIONNOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERCLEARALLGMCONDITIONNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERCLEARALLGMCONDITIONNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::PlayerClearAllGmConditionNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerClearAllGmConditionNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERCLEARALLGMCONDITIONNOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERCLEARALLGMCONDITIONNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::PlayerClearAllGmConditionNotify* Clone()
		{
			return ((::Proto::PlayerClearAllGmConditionNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERCLEARALLGMCONDITIONNOTIFY_CLONE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::PlayerClearAllGmConditionNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlayerClearAllGmConditionNotify*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERCLEARALLGMCONDITIONNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERCLEARALLGMCONDITIONNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::PlayerClearAllGmConditionNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerClearAllGmConditionNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERCLEARALLGMCONDITIONNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERCLEARALLGMCONDITIONNOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERCLEARALLGMCONDITIONNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::PlayerClearAllGmConditionNotify* CreateInstance()
		{
			return ((::Proto::PlayerClearAllGmConditionNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERCLEARALLGMCONDITIONNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERCLEARALLGMCONDITIONNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERCLEARALLGMCONDITIONNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERCLEARALLGMCONDITIONNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::PlayerClearAllGmConditionNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerClearAllGmConditionNotify*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERCLEARALLGMCONDITIONNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERCLEARALLGMCONDITIONNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERCLEARALLGMCONDITIONNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERCLEARALLGMCONDITIONNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Boolean Equals(::Proto::PlayerClearAllGmConditionNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayerClearAllGmConditionNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERCLEARALLGMCONDITIONNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
