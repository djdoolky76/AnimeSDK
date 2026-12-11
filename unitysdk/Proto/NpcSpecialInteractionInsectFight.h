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

#define PROTO_NPCSPECIALINTERACTIONINSECTFIGHT_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6973110)
#define PROTO_NPCSPECIALINTERACTIONINSECTFIGHT_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6972260)
#define PROTO_NPCSPECIALINTERACTIONINSECTFIGHT_CLEAR_OFFSET UNITYSDK_OFFSET(0x6972710)
#define PROTO_NPCSPECIALINTERACTIONINSECTFIGHT_CLONE_OFFSET UNITYSDK_OFFSET(0x6972EB0)
#define PROTO_NPCSPECIALINTERACTIONINSECTFIGHT_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6972740)
#define PROTO_NPCSPECIALINTERACTIONINSECTFIGHT_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6972640)
#define PROTO_NPCSPECIALINTERACTIONINSECTFIGHT_EQUALS_OFFSET UNITYSDK_OFFSET(0x69729D0)
#define PROTO_NPCSPECIALINTERACTIONINSECTFIGHT_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6972840)
#define PROTO_NPCSPECIALINTERACTIONINSECTFIGHT_GET_INSECTID_OFFSET UNITYSDK_OFFSET(0x69731D0)
#define PROTO_NPCSPECIALINTERACTIONINSECTFIGHT_GET_INSECTSCALE_OFFSET UNITYSDK_OFFSET(0x69731C0)
#define PROTO_NPCSPECIALINTERACTIONINSECTFIGHT_GET_INSECTTAGID_OFFSET UNITYSDK_OFFSET(0x6972240)
#define PROTO_NPCSPECIALINTERACTIONINSECTFIGHT_GET_LASTGAMETIME_OFFSET UNITYSDK_OFFSET(0x6972190)
#define PROTO_NPCSPECIALINTERACTIONINSECTFIGHT_GET_LASTPREPARETIME_OFFSET UNITYSDK_OFFSET(0x69731B0)
#define PROTO_NPCSPECIALINTERACTIONINSECTFIGHT_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6973180)
#define PROTO_NPCSPECIALINTERACTIONINSECTFIGHT_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6973130)
#define PROTO_NPCSPECIALINTERACTIONINSECTFIGHT_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6972FB0)
#define PROTO_NPCSPECIALINTERACTIONINSECTFIGHT_ONCLONE_OFFSET UNITYSDK_OFFSET(0x69729E0)
#define PROTO_NPCSPECIALINTERACTIONINSECTFIGHT_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69727B0)
#define PROTO_NPCSPECIALINTERACTIONINSECTFIGHT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6972510)
#define PROTO_NPCSPECIALINTERACTIONINSECTFIGHT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6972AE0)
#define PROTO_NPCSPECIALINTERACTIONINSECTFIGHT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6972810)
#define PROTO_NPCSPECIALINTERACTIONINSECTFIGHT_SET_INSECTID_OFFSET UNITYSDK_OFFSET(0x6973120)
#define PROTO_NPCSPECIALINTERACTIONINSECTFIGHT_SET_INSECTSCALE_OFFSET UNITYSDK_OFFSET(0x69731E0)
#define PROTO_NPCSPECIALINTERACTIONINSECTFIGHT_SET_INSECTTAGID_OFFSET UNITYSDK_OFFSET(0x6972730)
#define PROTO_NPCSPECIALINTERACTIONINSECTFIGHT_SET_LASTGAMETIME_OFFSET UNITYSDK_OFFSET(0x6972250)
#define PROTO_NPCSPECIALINTERACTIONINSECTFIGHT_SET_LASTPREPARETIME_OFFSET UNITYSDK_OFFSET(0x6972960)
#define PROTO_NPCSPECIALINTERACTIONINSECTFIGHT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6972610)
#define PROTO_NPCSPECIALINTERACTIONINSECTFIGHT_WRITETO_OFFSET UNITYSDK_OFFSET(0x69730E0)
#define PROTO_NPCSPECIALINTERACTIONINSECTFIGHT__CCTOR_OFFSET UNITYSDK_OFFSET(0x69721A0)
#define PROTO_NPCSPECIALINTERACTIONINSECTFIGHT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x69727F0)
#define PROTO_NPCSPECIALINTERACTIONINSECTFIGHT__CTOR_OFFSET UNITYSDK_OFFSET(0x6972970)

namespace Proto
{
	inline static constexpr unsigned int NpcSpecialInteractionInsectFight_TypeDefinitionIndex = 32413;

	class NpcSpecialInteractionInsectFight : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcSpecialInteractionInsectFight_TypeDefinitionIndex)->GetStaticField(0x11860, 2);
		}
		::System::Int64 lastGameTime_; // 0x20
		::System::UInt32 insectTagId_; // 0x28
		::System::UInt32 insectId_; // 0x2C
		::System::Double insectScale_; // 0x30
		::System::Int64 lastPrepareTime_; // 0x38

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONINSECTFIGHT__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::NpcSpecialInteractionInsectFight* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionInsectFight*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONINSECTFIGHT__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONINSECTFIGHT__CTOR_1_OFFSET))(this);
		}

		::System::Int64 get_LastGameTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONINSECTFIGHT_GET_LASTGAMETIME_OFFSET))(this);
		}

		::System::UInt32 get_InsectTagId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONINSECTFIGHT_GET_INSECTTAGID_OFFSET))(this);
		}

		::System::Void set_LastGameTime(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONINSECTFIGHT_SET_LASTGAMETIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONINSECTFIGHT_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONINSECTFIGHT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONINSECTFIGHT_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::NpcSpecialInteractionInsectFight* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionInsectFight*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONINSECTFIGHT_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_InsectTagId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONINSECTFIGHT_SET_INSECTTAGID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::NpcSpecialInteractionInsectFight* CreateInstance()
		{
			return ((::Proto::NpcSpecialInteractionInsectFight*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONINSECTFIGHT_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONINSECTFIGHT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_LastPrepareTime(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONINSECTFIGHT_SET_LASTPREPARETIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::NpcSpecialInteractionInsectFight* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcSpecialInteractionInsectFight*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONINSECTFIGHT_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::NpcSpecialInteractionInsectFight*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionInsectFight*&))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONINSECTFIGHT_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONINSECTFIGHT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcSpecialInteractionInsectFight*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcSpecialInteractionInsectFight*&))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONINSECTFIGHT_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::NpcSpecialInteractionInsectFight* Clone()
		{
			return ((::Proto::NpcSpecialInteractionInsectFight*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONINSECTFIGHT_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONINSECTFIGHT_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONINSECTFIGHT_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_InsectId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONINSECTFIGHT_SET_INSECTID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONINSECTFIGHT_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::Proto::NpcSpecialInteractionInsectFight* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionInsectFight*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONINSECTFIGHT_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONINSECTFIGHT_GET_PARSER_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONINSECTFIGHT_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONINSECTFIGHT_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int64 get_LastPrepareTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONINSECTFIGHT_GET_LASTPREPARETIME_OFFSET))(this);
		}

		::System::Double get_InsectScale()
		{
			return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONINSECTFIGHT_GET_INSECTSCALE_OFFSET))(this);
		}

		::System::UInt32 get_InsectId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONINSECTFIGHT_GET_INSECTID_OFFSET))(this);
		}

		::System::Void set_InsectScale(::System::Double E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONINSECTFIGHT_SET_INSECTSCALE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
