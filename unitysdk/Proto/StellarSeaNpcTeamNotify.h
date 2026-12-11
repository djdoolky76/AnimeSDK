#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class StellarSeaNpcTeam; }
namespace System { class String; }

#define PROTO_STELLARSEANPCTEAMNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x65263F0)
#define PROTO_STELLARSEANPCTEAMNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x65264D0)
#define PROTO_STELLARSEANPCTEAMNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6526B00)
#define PROTO_STELLARSEANPCTEAMNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6526510)
#define PROTO_STELLARSEANPCTEAMNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6526830)
#define PROTO_STELLARSEANPCTEAMNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6526970)
#define PROTO_STELLARSEANPCTEAMNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6526730)
#define PROTO_STELLARSEANPCTEAMNOTIFY_GET_DATA_OFFSET UNITYSDK_OFFSET(0x6526D90)
#define PROTO_STELLARSEANPCTEAMNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x65262A0)
#define PROTO_STELLARSEANPCTEAMNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6526930)
#define PROTO_STELLARSEANPCTEAMNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6526C30)
#define PROTO_STELLARSEANPCTEAMNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x65266B0)
#define PROTO_STELLARSEANPCTEAMNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x65265A0)
#define PROTO_STELLARSEANPCTEAMNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x65268E0)
#define PROTO_STELLARSEANPCTEAMNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6526DA0)
#define PROTO_STELLARSEANPCTEAMNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6526760)
#define PROTO_STELLARSEANPCTEAMNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6526260)
#define PROTO_STELLARSEANPCTEAMNOTIFY_SET_DATA_OFFSET UNITYSDK_OFFSET(0x65266A0)
#define PROTO_STELLARSEANPCTEAMNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6526D60)
#define PROTO_STELLARSEANPCTEAMNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x65263C0)
#define PROTO_STELLARSEANPCTEAMNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6526400)
#define PROTO_STELLARSEANPCTEAMNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6526610)
#define PROTO_STELLARSEANPCTEAMNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6526740)

namespace Proto
{
	inline static constexpr unsigned int StellarSeaNpcTeamNotify_TypeDefinitionIndex = 30098;

	class StellarSeaNpcTeamNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StellarSeaNpcTeamNotify_TypeDefinitionIndex)->GetStaticField(0x14A70, 2);
		}
		::Proto::StellarSeaNpcTeam* data_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEANPCTEAMNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEANPCTEAMNOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::StellarSeaNpcTeamNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaNpcTeamNotify*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEANPCTEAMNOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEANPCTEAMNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEANPCTEAMNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEANPCTEAMNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::StellarSeaNpcTeamNotify* Clone()
		{
			return ((::Proto::StellarSeaNpcTeamNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEANPCTEAMNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void set_Data(::Proto::StellarSeaNpcTeam* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaNpcTeam*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEANPCTEAMNOTIFY_SET_DATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEANPCTEAMNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::StellarSeaNpcTeamNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaNpcTeamNotify*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEANPCTEAMNOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::StellarSeaNpcTeamNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StellarSeaNpcTeamNotify*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEANPCTEAMNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEANPCTEAMNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEANPCTEAMNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Proto::StellarSeaNpcTeamNotify* CreateInstance()
		{
			return ((::Proto::StellarSeaNpcTeamNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEANPCTEAMNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEANPCTEAMNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::StellarSeaNpcTeamNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaNpcTeamNotify*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEANPCTEAMNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEANPCTEAMNOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEANPCTEAMNOTIFY_TOSTRING_OFFSET))(this);
		}

		::Proto::StellarSeaNpcTeam* get_Data()
		{
			return ((::Proto::StellarSeaNpcTeam*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEANPCTEAMNOTIFY_GET_DATA_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEANPCTEAMNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::StellarSeaNpcTeamNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StellarSeaNpcTeamNotify*&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEANPCTEAMNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void OnClone(::Proto::StellarSeaNpcTeamNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaNpcTeamNotify*&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEANPCTEAMNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STELLARSEANPCTEAMNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}
	};
}
