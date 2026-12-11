#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/EntityHandBookState.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_ENTITYHANDBOOK_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7198F70)
#define PROTO_ENTITYHANDBOOK_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x71989A0)
#define PROTO_ENTITYHANDBOOK_CLEAR_OFFSET UNITYSDK_OFFSET(0x7198500)
#define PROTO_ENTITYHANDBOOK_CLONE_OFFSET UNITYSDK_OFFSET(0x7198D70)
#define PROTO_ENTITYHANDBOOK_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x71992D0)
#define PROTO_ENTITYHANDBOOK_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7198F80)
#define PROTO_ENTITYHANDBOOK_EQUALS_OFFSET UNITYSDK_OFFSET(0x71993B0)
#define PROTO_ENTITYHANDBOOK_GET_CONFIGID_OFFSET UNITYSDK_OFFSET(0x71994E0)
#define PROTO_ENTITYHANDBOOK_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7198C60)
#define PROTO_ENTITYHANDBOOK_GET_ISFISHBOSS_OFFSET UNITYSDK_OFFSET(0x7199390)
#define PROTO_ENTITYHANDBOOK_GET_ISREAD_OFFSET UNITYSDK_OFFSET(0x7199540)
#define PROTO_ENTITYHANDBOOK_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x71994B0)
#define PROTO_ENTITYHANDBOOK_GET_STARLEVEL_OFFSET UNITYSDK_OFFSET(0x71993A0)
#define PROTO_ENTITYHANDBOOK_GET_STATE_OFFSET UNITYSDK_OFFSET(0x7199370)
#define PROTO_ENTITYHANDBOOK_GET_TIME_OFFSET UNITYSDK_OFFSET(0x7198C40)
#define PROTO_ENTITYHANDBOOK_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x71993C0)
#define PROTO_ENTITYHANDBOOK_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7199090)
#define PROTO_ENTITYHANDBOOK_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7198E00)
#define PROTO_ENTITYHANDBOOK_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7199050)
#define PROTO_ENTITYHANDBOOK_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x71991E0)
#define PROTO_ENTITYHANDBOOK_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x71985A0)
#define PROTO_ENTITYHANDBOOK_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7199550)
#define PROTO_ENTITYHANDBOOK_SET_CONFIGID_OFFSET UNITYSDK_OFFSET(0x7199500)
#define PROTO_ENTITYHANDBOOK_SET_ISFISHBOSS_OFFSET UNITYSDK_OFFSET(0x71994F0)
#define PROTO_ENTITYHANDBOOK_SET_ISREAD_OFFSET UNITYSDK_OFFSET(0x71984F0)
#define PROTO_ENTITYHANDBOOK_SET_STARLEVEL_OFFSET UNITYSDK_OFFSET(0x71992C0)
#define PROTO_ENTITYHANDBOOK_SET_STATE_OFFSET UNITYSDK_OFFSET(0x7198C50)
#define PROTO_ENTITYHANDBOOK_SET_TIME_OFFSET UNITYSDK_OFFSET(0x7199380)
#define PROTO_ENTITYHANDBOOK_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7199510)
#define PROTO_ENTITYHANDBOOK_WRITETO_OFFSET UNITYSDK_OFFSET(0x7199340)
#define PROTO_ENTITYHANDBOOK__CCTOR_OFFSET UNITYSDK_OFFSET(0x7199410)
#define PROTO_ENTITYHANDBOOK__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7198F10)
#define PROTO_ENTITYHANDBOOK__CTOR_OFFSET UNITYSDK_OFFSET(0x71991C0)

namespace Proto
{
	inline static constexpr unsigned int EntityHandBook_TypeDefinitionIndex = 36284;

	class EntityHandBook : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(EntityHandBook_TypeDefinitionIndex)->GetStaticField(0x15488, 2);
		}
		::System::UInt64 time_; // 0x20
		::System::Boolean isFishBoss_; // 0x28
		::System::Boolean isRead_; // 0x29
		::System::Byte _padding0[0x2];
		::Proto::EntityHandBookState state_; // 0x2C
		::System::UInt32 starLevel_; // 0x30
		::System::UInt32 configId_; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYHANDBOOK__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::EntityHandBook* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityHandBook*))((::PBYTE)hIl2Cpp + PROTO_ENTITYHANDBOOK__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYHANDBOOK__CCTOR_OFFSET))();
		}

		::System::Void set_IsRead(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_ENTITYHANDBOOK_SET_ISREAD_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ENTITYHANDBOOK_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ENTITYHANDBOOK_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYHANDBOOK_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt64 get_Time()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYHANDBOOK_GET_TIME_OFFSET))(this);
		}

		::System::Void set_State(::Proto::EntityHandBookState E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityHandBookState))((::PBYTE)hIl2Cpp + PROTO_ENTITYHANDBOOK_SET_STATE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYHANDBOOK_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::EntityHandBook* Clone()
		{
			return ((::Proto::EntityHandBook*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYHANDBOOK_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYHANDBOOK_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::EntityHandBook*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityHandBook*&))((::PBYTE)hIl2Cpp + PROTO_ENTITYHANDBOOK_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::System::Void OnCreateInstance(::Proto::EntityHandBook*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::EntityHandBook*&))((::PBYTE)hIl2Cpp + PROTO_ENTITYHANDBOOK_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYHANDBOOK_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ENTITYHANDBOOK_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_StarLevel(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ENTITYHANDBOOK_SET_STARLEVEL_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::EntityHandBook* CreateInstance()
		{
			return ((::Proto::EntityHandBook*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYHANDBOOK_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYHANDBOOK_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::EntityHandBookState get_State()
		{
			return ((::Proto::EntityHandBookState(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYHANDBOOK_GET_STATE_OFFSET))(this);
		}

		::System::Void set_Time(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_ENTITYHANDBOOK_SET_TIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsFishBoss()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYHANDBOOK_GET_ISFISHBOSS_OFFSET))(this);
		}

		::System::UInt32 get_StarLevel()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYHANDBOOK_GET_STARLEVEL_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::EntityHandBook* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::EntityHandBook*))((::PBYTE)hIl2Cpp + PROTO_ENTITYHANDBOOK_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Proto::EntityHandBook* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityHandBook*))((::PBYTE)hIl2Cpp + PROTO_ENTITYHANDBOOK_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::EntityHandBook* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityHandBook*))((::PBYTE)hIl2Cpp + PROTO_ENTITYHANDBOOK_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYHANDBOOK_GET_PARSER_OFFSET))();
		}

		::System::UInt32 get_ConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYHANDBOOK_GET_CONFIGID_OFFSET))(this);
		}

		::System::Void set_IsFishBoss(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_ENTITYHANDBOOK_SET_ISFISHBOSS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ENTITYHANDBOOK_SET_CONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYHANDBOOK_TOSTRING_OFFSET))(this);
		}

		::System::Boolean get_IsRead()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYHANDBOOK_GET_ISREAD_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYHANDBOOK_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}
