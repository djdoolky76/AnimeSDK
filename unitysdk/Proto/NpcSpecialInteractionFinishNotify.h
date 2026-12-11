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

#define PROTO_NPCSPECIALINTERACTIONFINISHNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x685BD50)
#define PROTO_NPCSPECIALINTERACTIONFINISHNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x685BB70)
#define PROTO_NPCSPECIALINTERACTIONFINISHNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x685B810)
#define PROTO_NPCSPECIALINTERACTIONFINISHNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x685B8A0)
#define PROTO_NPCSPECIALINTERACTIONFINISHNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x685BAC0)
#define PROTO_NPCSPECIALINTERACTIONFINISHNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x685C440)
#define PROTO_NPCSPECIALINTERACTIONFINISHNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x685BFB0)
#define PROTO_NPCSPECIALINTERACTIONFINISHNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x685BFC0)
#define PROTO_NPCSPECIALINTERACTIONFINISHNOTIFY_GET_ID_OFFSET UNITYSDK_OFFSET(0x685C110)
#define PROTO_NPCSPECIALINTERACTIONFINISHNOTIFY_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x685BD40)
#define PROTO_NPCSPECIALINTERACTIONFINISHNOTIFY_GET_NPCGUID_OFFSET UNITYSDK_OFFSET(0x685C120)
#define PROTO_NPCSPECIALINTERACTIONFINISHNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x685B7D0)
#define PROTO_NPCSPECIALINTERACTIONFINISHNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x685BF80)
#define PROTO_NPCSPECIALINTERACTIONFINISHNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x685BD60)
#define PROTO_NPCSPECIALINTERACTIONFINISHNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x685B930)
#define PROTO_NPCSPECIALINTERACTIONFINISHNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x685BA70)
#define PROTO_NPCSPECIALINTERACTIONFINISHNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x685C130)
#define PROTO_NPCSPECIALINTERACTIONFINISHNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x685C1D0)
#define PROTO_NPCSPECIALINTERACTIONFINISHNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x685C4F0)
#define PROTO_NPCSPECIALINTERACTIONFINISHNOTIFY_SET_ID_OFFSET UNITYSDK_OFFSET(0x685B750)
#define PROTO_NPCSPECIALINTERACTIONFINISHNOTIFY_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x685BF70)
#define PROTO_NPCSPECIALINTERACTIONFINISHNOTIFY_SET_NPCGUID_OFFSET UNITYSDK_OFFSET(0x685BF60)
#define PROTO_NPCSPECIALINTERACTIONFINISHNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x685BA40)
#define PROTO_NPCSPECIALINTERACTIONFINISHNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x685C0E0)
#define PROTO_NPCSPECIALINTERACTIONFINISHNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x685BE90)
#define PROTO_NPCSPECIALINTERACTIONFINISHNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x685B7B0)
#define PROTO_NPCSPECIALINTERACTIONFINISHNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x685B760)

namespace Proto
{
	inline static constexpr unsigned int NpcSpecialInteractionFinishNotify_TypeDefinitionIndex = 31776;

	class NpcSpecialInteractionFinishNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcSpecialInteractionFinishNotify_TypeDefinitionIndex)->GetStaticField(0x13C38, 2);
		}
		::System::UInt64 npcGuid_; // 0x20
		::System::UInt32 npcCfgId_; // 0x28
		::System::UInt32 id_; // 0x2C

		::System::Void _ctor(::Proto::NpcSpecialInteractionFinishNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionFinishNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONFINISHNOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONFINISHNOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONFINISHNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void set_Id(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONFINISHNOTIFY_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONFINISHNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONFINISHNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::NpcSpecialInteractionFinishNotify* Clone()
		{
			return ((::Proto::NpcSpecialInteractionFinishNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONFINISHNOTIFY_CLONE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONFINISHNOTIFY_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcSpecialInteractionFinishNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcSpecialInteractionFinishNotify*&))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONFINISHNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Proto::NpcSpecialInteractionFinishNotify* CreateInstance()
		{
			return ((::Proto::NpcSpecialInteractionFinishNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONFINISHNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONFINISHNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONFINISHNOTIFY_GET_NPCCFGID_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONFINISHNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONFINISHNOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_NpcGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONFINISHNOTIFY_SET_NPCGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONFINISHNOTIFY_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Proto::NpcSpecialInteractionFinishNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionFinishNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONFINISHNOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::NpcSpecialInteractionFinishNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcSpecialInteractionFinishNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONFINISHNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONFINISHNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONFINISHNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_Id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONFINISHNOTIFY_GET_ID_OFFSET))(this);
		}

		::System::UInt64 get_NpcGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONFINISHNOTIFY_GET_NPCGUID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONFINISHNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONFINISHNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::NpcSpecialInteractionFinishNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionFinishNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONFINISHNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::NpcSpecialInteractionFinishNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionFinishNotify*&))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONFINISHNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONFINISHNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}
