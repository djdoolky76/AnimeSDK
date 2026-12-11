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

#define PROTO_NPCCARAVANENTITYINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x667CB00)
#define PROTO_NPCCARAVANENTITYINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x667C580)
#define PROTO_NPCCARAVANENTITYINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x667C4F0)
#define PROTO_NPCCARAVANENTITYINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x667C600)
#define PROTO_NPCCARAVANENTITYINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x667C990)
#define PROTO_NPCCARAVANENTITYINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x667CA20)
#define PROTO_NPCCARAVANENTITYINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x667CC80)
#define PROTO_NPCCARAVANENTITYINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x667C260)
#define PROTO_NPCCARAVANENTITYINFO_GET_OWNERNPCCONFIGID_OFFSET UNITYSDK_OFFSET(0x667C850)
#define PROTO_NPCCARAVANENTITYINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x667C380)
#define PROTO_NPCCARAVANENTITYINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x667CAC0)
#define PROTO_NPCCARAVANENTITYINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x667C860)
#define PROTO_NPCCARAVANENTITYINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x667C700)
#define PROTO_NPCCARAVANENTITYINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x667C800)
#define PROTO_NPCCARAVANENTITYINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x667C200)
#define PROTO_NPCCARAVANENTITYINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x667CB10)
#define PROTO_NPCCARAVANENTITYINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x667CAD0)
#define PROTO_NPCCARAVANENTITYINFO_SET_OWNERNPCCONFIGID_OFFSET UNITYSDK_OFFSET(0x667C4E0)
#define PROTO_NPCCARAVANENTITYINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x667CC50)
#define PROTO_NPCCARAVANENTITYINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x667CC20)
#define PROTO_NPCCARAVANENTITYINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x667C3B0)
#define PROTO_NPCCARAVANENTITYINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x667C4C0)
#define PROTO_NPCCARAVANENTITYINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x667C480)

namespace Proto
{
	inline static constexpr unsigned int NpcCaravanEntityInfo_TypeDefinitionIndex = 30929;

	class NpcCaravanEntityInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcCaravanEntityInfo_TypeDefinitionIndex)->GetStaticField(0x16128, 2);
		}
		::System::UInt32 ownerNpcConfigId_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCCARAVANENTITYINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::NpcCaravanEntityInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcCaravanEntityInfo*))((::PBYTE)hIl2Cpp + PROTO_NPCCARAVANENTITYINFO__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCARAVANENTITYINFO__CTOR_1_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCCARAVANENTITYINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCCARAVANENTITYINFO_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCCARAVANENTITYINFO_GET_PARSER_OFFSET))();
		}

		::System::Void set_OwnerNpcConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCCARAVANENTITYINFO_SET_OWNERNPCCONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCCARAVANENTITYINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCARAVANENTITYINFO_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::NpcCaravanEntityInfo* Clone()
		{
			return ((::Proto::NpcCaravanEntityInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCARAVANENTITYINFO_CLONE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcCaravanEntityInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcCaravanEntityInfo*&))((::PBYTE)hIl2Cpp + PROTO_NPCCARAVANENTITYINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::UInt32 get_OwnerNpcConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCARAVANENTITYINFO_GET_OWNERNPCCONFIGID_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCCARAVANENTITYINFO_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::NpcCaravanEntityInfo* CreateInstance()
		{
			return ((::Proto::NpcCaravanEntityInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCCARAVANENTITYINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::Void OnClone(::Proto::NpcCaravanEntityInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcCaravanEntityInfo*&))((::PBYTE)hIl2Cpp + PROTO_NPCCARAVANENTITYINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::Proto::NpcCaravanEntityInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcCaravanEntityInfo*))((::PBYTE)hIl2Cpp + PROTO_NPCCARAVANENTITYINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Proto::NpcCaravanEntityInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcCaravanEntityInfo*))((::PBYTE)hIl2Cpp + PROTO_NPCCARAVANENTITYINFO_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCARAVANENTITYINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCCARAVANENTITYINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCCARAVANENTITYINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCCARAVANENTITYINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCARAVANENTITYINFO_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::NpcCaravanEntityInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcCaravanEntityInfo*))((::PBYTE)hIl2Cpp + PROTO_NPCCARAVANENTITYINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
