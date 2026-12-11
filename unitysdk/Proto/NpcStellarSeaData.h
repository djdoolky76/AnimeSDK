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

#define PROTO_NPCSTELLARSEADATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6E8A110)
#define PROTO_NPCSTELLARSEADATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6E8A8A0)
#define PROTO_NPCSTELLARSEADATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x6E8A120)
#define PROTO_NPCSTELLARSEADATA_CLONE_OFFSET UNITYSDK_OFFSET(0x6E8A450)
#define PROTO_NPCSTELLARSEADATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6E8A5C0)
#define PROTO_NPCSTELLARSEADATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6E8A060)
#define PROTO_NPCSTELLARSEADATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x6E8AA60)
#define PROTO_NPCSTELLARSEADATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6E8A2E0)
#define PROTO_NPCSTELLARSEADATA_GET_INTEAMCOUNT_OFFSET UNITYSDK_OFFSET(0x6E8A880)
#define PROTO_NPCSTELLARSEADATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6E8AAF0)
#define PROTO_NPCSTELLARSEADATA_GET_STATUS_OFFSET UNITYSDK_OFFSET(0x6E8A890)
#define PROTO_NPCSTELLARSEADATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6E8A820)
#define PROTO_NPCSTELLARSEADATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6E8A1B0)
#define PROTO_NPCSTELLARSEADATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6E89F70)
#define PROTO_NPCSTELLARSEADATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6E8A580)
#define PROTO_NPCSTELLARSEADATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6E8AA70)
#define PROTO_NPCSTELLARSEADATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6E8A630)
#define PROTO_NPCSTELLARSEADATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6E8A840)
#define PROTO_NPCSTELLARSEADATA_SET_INTEAMCOUNT_OFFSET UNITYSDK_OFFSET(0x6E8A870)
#define PROTO_NPCSTELLARSEADATA_SET_STATUS_OFFSET UNITYSDK_OFFSET(0x6E8AA50)
#define PROTO_NPCSTELLARSEADATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6E8AB20)
#define PROTO_NPCSTELLARSEADATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x6E8A400)
#define PROTO_NPCSTELLARSEADATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x6E8A9B0)
#define PROTO_NPCSTELLARSEADATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6E8A530)
#define PROTO_NPCSTELLARSEADATA__CTOR_OFFSET UNITYSDK_OFFSET(0x6E8A430)

namespace Proto
{
	inline static constexpr unsigned int NpcStellarSeaData_TypeDefinitionIndex = 34944;

	class NpcStellarSeaData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcStellarSeaData_TypeDefinitionIndex)->GetStaticField(0x11890, 2);
		}
		::System::Int32 status_; // 0x20
		::System::UInt32 inTeamCount_; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSTELLARSEADATA__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSTELLARSEADATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::NpcStellarSeaData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcStellarSeaData*))((::PBYTE)hIl2Cpp + PROTO_NPCSTELLARSEADATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::NpcStellarSeaData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcStellarSeaData*&))((::PBYTE)hIl2Cpp + PROTO_NPCSTELLARSEADATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSTELLARSEADATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCSTELLARSEADATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSTELLARSEADATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSTELLARSEADATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSTELLARSEADATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::NpcStellarSeaData* Clone()
		{
			return ((::Proto::NpcStellarSeaData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSTELLARSEADATA_CLONE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcStellarSeaData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcStellarSeaData*&))((::PBYTE)hIl2Cpp + PROTO_NPCSTELLARSEADATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void DeepCopyfrom(::Proto::NpcStellarSeaData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcStellarSeaData*))((::PBYTE)hIl2Cpp + PROTO_NPCSTELLARSEADATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::NpcStellarSeaData* CreateInstance()
		{
			return ((::Proto::NpcStellarSeaData*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSTELLARSEADATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCSTELLARSEADATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::NpcStellarSeaData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcStellarSeaData*))((::PBYTE)hIl2Cpp + PROTO_NPCSTELLARSEADATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSTELLARSEADATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_InTeamCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCSTELLARSEADATA_SET_INTEAMCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_InTeamCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSTELLARSEADATA_GET_INTEAMCOUNT_OFFSET))(this);
		}

		::System::Int32 get_Status()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSTELLARSEADATA_GET_STATUS_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSTELLARSEADATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_Status(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCSTELLARSEADATA_SET_STATUS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::NpcStellarSeaData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcStellarSeaData*))((::PBYTE)hIl2Cpp + PROTO_NPCSTELLARSEADATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCSTELLARSEADATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSTELLARSEADATA_GET_PARSER_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSTELLARSEADATA_TOSTRING_OFFSET))(this);
		}
	};
}
