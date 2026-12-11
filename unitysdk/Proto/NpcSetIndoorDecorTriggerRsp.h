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

#define PROTO_NPCSETINDOORDECORTRIGGERRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6AC3860)
#define PROTO_NPCSETINDOORDECORTRIGGERRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6AC3FB0)
#define PROTO_NPCSETINDOORDECORTRIGGERRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6AC3780)
#define PROTO_NPCSETINDOORDECORTRIGGERRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6AC3E50)
#define PROTO_NPCSETINDOORDECORTRIGGERRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6AC4060)
#define PROTO_NPCSETINDOORDECORTRIGGERRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6AC36E0)
#define PROTO_NPCSETINDOORDECORTRIGGERRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6AC3980)
#define PROTO_NPCSETINDOORDECORTRIGGERRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6AC3B40)
#define PROTO_NPCSETINDOORDECORTRIGGERRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6AC3870)
#define PROTO_NPCSETINDOORDECORTRIGGERRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6AC3E10)
#define PROTO_NPCSETINDOORDECORTRIGGERRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6AC4030)
#define PROTO_NPCSETINDOORDECORTRIGGERRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6AC39A0)
#define PROTO_NPCSETINDOORDECORTRIGGERRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6AC35E0)
#define PROTO_NPCSETINDOORDECORTRIGGERRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6AC3810)
#define PROTO_NPCSETINDOORDECORTRIGGERRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6AC3C60)
#define PROTO_NPCSETINDOORDECORTRIGGERRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6AC3CC0)
#define PROTO_NPCSETINDOORDECORTRIGGERRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6AC3B00)
#define PROTO_NPCSETINDOORDECORTRIGGERRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6AC3990)
#define PROTO_NPCSETINDOORDECORTRIGGERRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6AC3E20)
#define PROTO_NPCSETINDOORDECORTRIGGERRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6AC3AD0)
#define PROTO_NPCSETINDOORDECORTRIGGERRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6AC38B0)
#define PROTO_NPCSETINDOORDECORTRIGGERRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6AC3F70)
#define PROTO_NPCSETINDOORDECORTRIGGERRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6AC4040)

namespace Proto
{
	inline static constexpr unsigned int NpcSetIndoorDecorTriggerRsp_TypeDefinitionIndex = 33255;

	class NpcSetIndoorDecorTriggerRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcSetIndoorDecorTriggerRsp_TypeDefinitionIndex)->GetStaticField(0x13B70, 2);
		}
		::System::Int32 retcode_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSETINDOORDECORTRIGGERRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSETINDOORDECORTRIGGERRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::NpcSetIndoorDecorTriggerRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSetIndoorDecorTriggerRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCSETINDOORDECORTRIGGERRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::NpcSetIndoorDecorTriggerRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSetIndoorDecorTriggerRsp*&))((::PBYTE)hIl2Cpp + PROTO_NPCSETINDOORDECORTRIGGERRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCSETINDOORDECORTRIGGERRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcSetIndoorDecorTriggerRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcSetIndoorDecorTriggerRsp*&))((::PBYTE)hIl2Cpp + PROTO_NPCSETINDOORDECORTRIGGERRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSETINDOORDECORTRIGGERRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSETINDOORDECORTRIGGERRSP_GET_PARSER_OFFSET))();
		}

		::System::Boolean Equals(::Proto::NpcSetIndoorDecorTriggerRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcSetIndoorDecorTriggerRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCSETINDOORDECORTRIGGERRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCSETINDOORDECORTRIGGERRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSETINDOORDECORTRIGGERRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSETINDOORDECORTRIGGERRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSETINDOORDECORTRIGGERRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCSETINDOORDECORTRIGGERRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::NpcSetIndoorDecorTriggerRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSetIndoorDecorTriggerRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCSETINDOORDECORTRIGGERRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCSETINDOORDECORTRIGGERRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSETINDOORDECORTRIGGERRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSETINDOORDECORTRIGGERRSP_TOSTRING_OFFSET))(this);
		}

		::Proto::NpcSetIndoorDecorTriggerRsp* Clone()
		{
			return ((::Proto::NpcSetIndoorDecorTriggerRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSETINDOORDECORTRIGGERRSP_CLONE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSETINDOORDECORTRIGGERRSP_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSETINDOORDECORTRIGGERRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::NpcSetIndoorDecorTriggerRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSetIndoorDecorTriggerRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCSETINDOORDECORTRIGGERRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::NpcSetIndoorDecorTriggerRsp* CreateInstance()
		{
			return ((::Proto::NpcSetIndoorDecorTriggerRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSETINDOORDECORTRIGGERRSP_CREATEINSTANCE_OFFSET))();
		}
	};
}
