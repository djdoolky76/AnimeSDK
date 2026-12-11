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

#define PROTO_NPCMODELUPDATENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x81E2F20)
#define PROTO_NPCMODELUPDATENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x81E39C0)
#define PROTO_NPCMODELUPDATENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x81E3180)
#define PROTO_NPCMODELUPDATENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x81E3210)
#define PROTO_NPCMODELUPDATENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x81E3530)
#define PROTO_NPCMODELUPDATENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x81E30D0)
#define PROTO_NPCMODELUPDATENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x81E3980)
#define PROTO_NPCMODELUPDATENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x81E2F60)
#define PROTO_NPCMODELUPDATENOTIFY_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x81E3510)
#define PROTO_NPCMODELUPDATENOTIFY_GET_NPCGUID_OFFSET UNITYSDK_OFFSET(0x81E3430)
#define PROTO_NPCMODELUPDATENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x81E35E0)
#define PROTO_NPCMODELUPDATENOTIFY_GET_VARIANTMODELID_OFFSET UNITYSDK_OFFSET(0x81E2EE0)
#define PROTO_NPCMODELUPDATENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x81E3400)
#define PROTO_NPCMODELUPDATENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x81E2DB0)
#define PROTO_NPCMODELUPDATENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x81E32A0)
#define PROTO_NPCMODELUPDATENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x81E3080)
#define PROTO_NPCMODELUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x81E3620)
#define PROTO_NPCMODELUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x81E36D0)
#define PROTO_NPCMODELUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x81E3940)
#define PROTO_NPCMODELUPDATENOTIFY_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x81E36C0)
#define PROTO_NPCMODELUPDATENOTIFY_SET_NPCGUID_OFFSET UNITYSDK_OFFSET(0x81E3520)
#define PROTO_NPCMODELUPDATENOTIFY_SET_VARIANTMODELID_OFFSET UNITYSDK_OFFSET(0x81E2F50)
#define PROTO_NPCMODELUPDATENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x81E3990)
#define PROTO_NPCMODELUPDATENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x81E2EF0)
#define PROTO_NPCMODELUPDATENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x81E3440)
#define PROTO_NPCMODELUPDATENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x81E33B0)
#define PROTO_NPCMODELUPDATENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x81E2F30)

namespace Proto
{
	inline static constexpr unsigned int NpcModelUpdateNotify_TypeDefinitionIndex = 28194;

	class NpcModelUpdateNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcModelUpdateNotify_TypeDefinitionIndex)->GetStaticField(0x197F0, 2);
		}
		::System::UInt32 npcCfgId_; // 0x20
		::System::UInt32 variantModelId_; // 0x24
		::System::UInt64 npcGuid_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCMODELUPDATENOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::NpcModelUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcModelUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCMODELUPDATENOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCMODELUPDATENOTIFY__CCTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCMODELUPDATENOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_VariantModelId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCMODELUPDATENOTIFY_GET_VARIANTMODELID_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCMODELUPDATENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_VariantModelId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCMODELUPDATENOTIFY_SET_VARIANTMODELID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCMODELUPDATENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::NpcModelUpdateNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcModelUpdateNotify*&))((::PBYTE)hIl2Cpp + PROTO_NPCMODELUPDATENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void DeepCopyfrom(::Proto::NpcModelUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcModelUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCMODELUPDATENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::NpcModelUpdateNotify* Clone()
		{
			return ((::Proto::NpcModelUpdateNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCMODELUPDATENOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::NpcModelUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcModelUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCMODELUPDATENOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt64 get_NpcGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCMODELUPDATENOTIFY_GET_NPCGUID_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCMODELUPDATENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCMODELUPDATENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCMODELUPDATENOTIFY_GET_NPCCFGID_OFFSET))(this);
		}

		::System::Void set_NpcGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_NPCMODELUPDATENOTIFY_SET_NPCGUID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::NpcModelUpdateNotify* CreateInstance()
		{
			return ((::Proto::NpcModelUpdateNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCMODELUPDATENOTIFY_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCMODELUPDATENOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCMODELUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCMODELUPDATENOTIFY_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCMODELUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCMODELUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::NpcModelUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcModelUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCMODELUPDATENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCMODELUPDATENOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::NpcModelUpdateNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcModelUpdateNotify*&))((::PBYTE)hIl2Cpp + PROTO_NPCMODELUPDATENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCMODELUPDATENOTIFY_CALCULATESIZE_OFFSET))(this);
		}
	};
}
