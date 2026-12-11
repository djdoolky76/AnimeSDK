#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class StellarSeaInGameData; }
namespace System { class String; }

#define PROTO_STELLARSEAINGAMEDATANOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6DA6DD0)
#define PROTO_STELLARSEAINGAMEDATANOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6DA65D0)
#define PROTO_STELLARSEAINGAMEDATANOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6DA6940)
#define PROTO_STELLARSEAINGAMEDATANOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6DA6B70)
#define PROTO_STELLARSEAINGAMEDATANOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6DA6A70)
#define PROTO_STELLARSEAINGAMEDATANOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6DA6680)
#define PROTO_STELLARSEAINGAMEDATANOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6DA6380)
#define PROTO_STELLARSEAINGAMEDATANOTIFY_GET_DATA_OFFSET UNITYSDK_OFFSET(0x6DA65C0)
#define PROTO_STELLARSEAINGAMEDATANOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6DA64A0)
#define PROTO_STELLARSEAINGAMEDATANOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6DA6CC0)
#define PROTO_STELLARSEAINGAMEDATANOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6DA6EE0)
#define PROTO_STELLARSEAINGAMEDATANOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6DA6C00)
#define PROTO_STELLARSEAINGAMEDATANOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6DA6610)
#define PROTO_STELLARSEAINGAMEDATANOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6DA6B20)
#define PROTO_STELLARSEAINGAMEDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6DA6E10)
#define PROTO_STELLARSEAINGAMEDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6DA6D00)
#define PROTO_STELLARSEAINGAMEDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6DA6460)
#define PROTO_STELLARSEAINGAMEDATANOTIFY_SET_DATA_OFFSET UNITYSDK_OFFSET(0x6DA7010)
#define PROTO_STELLARSEAINGAMEDATANOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6DA6C90)
#define PROTO_STELLARSEAINGAMEDATANOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6DA6DE0)
#define PROTO_STELLARSEAINGAMEDATANOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6DA6390)
#define PROTO_STELLARSEAINGAMEDATANOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6DA6920)
#define PROTO_STELLARSEAINGAMEDATANOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6DA6850)

namespace Proto
{
	inline static constexpr unsigned int StellarSeaInGameDataNotify_TypeDefinitionIndex = 26925;

	class StellarSeaInGameDataNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StellarSeaInGameDataNotify_TypeDefinitionIndex)->GetStaticField(0x14970, 2);
		}
		::Proto::StellarSeaInGameData* data_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEDATANOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::StellarSeaInGameDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaInGameDataNotify*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEDATANOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEDATANOTIFY__CTOR_1_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::StellarSeaInGameDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StellarSeaInGameDataNotify*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEDATANOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::StellarSeaInGameData* get_Data()
		{
			return ((::Proto::StellarSeaInGameData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEDATANOTIFY_GET_DATA_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEDATANOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::StellarSeaInGameDataNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaInGameDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEDATANOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEDATANOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::StellarSeaInGameDataNotify* CreateInstance()
		{
			return ((::Proto::StellarSeaInGameDataNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEDATANOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::Proto::StellarSeaInGameDataNotify* Clone()
		{
			return ((::Proto::StellarSeaInGameDataNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEDATANOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::StellarSeaInGameDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaInGameDataNotify*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEDATANOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::StellarSeaInGameDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaInGameDataNotify*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEDATANOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEDATANOTIFY_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::StellarSeaInGameDataNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StellarSeaInGameDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEDATANOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEDATANOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEDATANOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEDATANOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEDATANOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEDATANOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Data(::Proto::StellarSeaInGameData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaInGameData*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEDATANOTIFY_SET_DATA_OFFSET))(this, E195662459BB85EA);
		}
	};
}
