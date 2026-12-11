#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class PlayerHabitatArchitectData; }
namespace System { class String; }

#define PROTO_PLAYERHABITATARCHITECTDATAUPDATENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6E52B00)
#define PROTO_PLAYERHABITATARCHITECTDATAUPDATENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6E53660)
#define PROTO_PLAYERHABITATARCHITECTDATAUPDATENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6E53390)
#define PROTO_PLAYERHABITATARCHITECTDATAUPDATENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6E52FE0)
#define PROTO_PLAYERHABITATARCHITECTDATAUPDATENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6E536A0)
#define PROTO_PLAYERHABITATARCHITECTDATAUPDATENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6E52C60)
#define PROTO_PLAYERHABITATARCHITECTDATAUPDATENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6E534D0)
#define PROTO_PLAYERHABITATARCHITECTDATAUPDATENOTIFY_GET_ARCHITECTDATA_OFFSET UNITYSDK_OFFSET(0x6E52B10)
#define PROTO_PLAYERHABITATARCHITECTDATAUPDATENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6E531A0)
#define PROTO_PLAYERHABITATARCHITECTDATAUPDATENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6E535F0)
#define PROTO_PLAYERHABITATARCHITECTDATAUPDATENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6E53070)
#define PROTO_PLAYERHABITATARCHITECTDATAUPDATENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6E52E10)
#define PROTO_PLAYERHABITATARCHITECTDATAUPDATENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6E52BF0)
#define PROTO_PLAYERHABITATARCHITECTDATAUPDATENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6E52EC0)
#define PROTO_PLAYERHABITATARCHITECTDATAUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6E534E0)
#define PROTO_PLAYERHABITATARCHITECTDATAUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6E532C0)
#define PROTO_PLAYERHABITATARCHITECTDATAUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6E535B0)
#define PROTO_PLAYERHABITATARCHITECTDATAUPDATENOTIFY_SET_ARCHITECTDATA_OFFSET UNITYSDK_OFFSET(0x6E534C0)
#define PROTO_PLAYERHABITATARCHITECTDATAUPDATENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6E53630)
#define PROTO_PLAYERHABITATARCHITECTDATAUPDATENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6E52AD0)
#define PROTO_PLAYERHABITATARCHITECTDATAUPDATENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6E52B20)
#define PROTO_PLAYERHABITATARCHITECTDATAUPDATENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6E52F30)
#define PROTO_PLAYERHABITATARCHITECTDATAUPDATENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6E52F10)

namespace Proto
{
	inline static constexpr unsigned int PlayerHabitatArchitectDataUpdateNotify_TypeDefinitionIndex = 34834;

	class PlayerHabitatArchitectDataUpdateNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayerHabitatArchitectDataUpdateNotify_TypeDefinitionIndex)->GetStaticField(0x1B3B0, 2);
		}
		::Proto::PlayerHabitatArchitectData* architectData_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATARCHITECTDATAUPDATENOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATARCHITECTDATAUPDATENOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::PlayerHabitatArchitectDataUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerHabitatArchitectDataUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATARCHITECTDATAUPDATENOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATARCHITECTDATAUPDATENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::PlayerHabitatArchitectData* get_ArchitectData()
		{
			return ((::Proto::PlayerHabitatArchitectData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATARCHITECTDATAUPDATENOTIFY_GET_ARCHITECTDATA_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::PlayerHabitatArchitectDataUpdateNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerHabitatArchitectDataUpdateNotify*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATARCHITECTDATAUPDATENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom(::Proto::PlayerHabitatArchitectDataUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerHabitatArchitectDataUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATARCHITECTDATAUPDATENOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::PlayerHabitatArchitectDataUpdateNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlayerHabitatArchitectDataUpdateNotify*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATARCHITECTDATAUPDATENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::PlayerHabitatArchitectDataUpdateNotify* Clone()
		{
			return ((::Proto::PlayerHabitatArchitectDataUpdateNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATARCHITECTDATAUPDATENOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATARCHITECTDATAUPDATENOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATARCHITECTDATAUPDATENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATARCHITECTDATAUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::PlayerHabitatArchitectDataUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerHabitatArchitectDataUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATARCHITECTDATAUPDATENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_ArchitectData(::Proto::PlayerHabitatArchitectData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerHabitatArchitectData*))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATARCHITECTDATAUPDATENOTIFY_SET_ARCHITECTDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATARCHITECTDATAUPDATENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATARCHITECTDATAUPDATENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean Equals(::Proto::PlayerHabitatArchitectDataUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayerHabitatArchitectDataUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATARCHITECTDATAUPDATENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATARCHITECTDATAUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATARCHITECTDATAUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATARCHITECTDATAUPDATENOTIFY_GET_PARSER_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATARCHITECTDATAUPDATENOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATARCHITECTDATAUPDATENOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		static ::Proto::PlayerHabitatArchitectDataUpdateNotify* CreateInstance()
		{
			return ((::Proto::PlayerHabitatArchitectDataUpdateNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATARCHITECTDATAUPDATENOTIFY_CREATEINSTANCE_OFFSET))();
		}
	};
}
