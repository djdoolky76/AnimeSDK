#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class DailyActionCountEntry; }
namespace System { class String; }

#define PROTO_NPCACTIONDAILYCOUNTENTRY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6813DC0)
#define PROTO_NPCACTIONDAILYCOUNTENTRY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6814BB0)
#define PROTO_NPCACTIONDAILYCOUNTENTRY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6813DE0)
#define PROTO_NPCACTIONDAILYCOUNTENTRY_CLONE_OFFSET UNITYSDK_OFFSET(0x6814210)
#define PROTO_NPCACTIONDAILYCOUNTENTRY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6814510)
#define PROTO_NPCACTIONDAILYCOUNTENTRY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6814690)
#define PROTO_NPCACTIONDAILYCOUNTENTRY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6813D70)
#define PROTO_NPCACTIONDAILYCOUNTENTRY_GET_DAILYCOUNTS_OFFSET UNITYSDK_OFFSET(0x6813F10)
#define PROTO_NPCACTIONDAILYCOUNTENTRY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6814CB0)
#define PROTO_NPCACTIONDAILYCOUNTENTRY_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x6813DD0)
#define PROTO_NPCACTIONDAILYCOUNTENTRY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x68144B0)
#define PROTO_NPCACTIONDAILYCOUNTENTRY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x68140E0)
#define PROTO_NPCACTIONDAILYCOUNTENTRY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6813F20)
#define PROTO_NPCACTIONDAILYCOUNTENTRY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6814280)
#define PROTO_NPCACTIONDAILYCOUNTENTRY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6814640)
#define PROTO_NPCACTIONDAILYCOUNTENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6814B00)
#define PROTO_NPCACTIONDAILYCOUNTENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6813FA0)
#define PROTO_NPCACTIONDAILYCOUNTENTRY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6814D70)
#define PROTO_NPCACTIONDAILYCOUNTENTRY_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x6813D80)
#define PROTO_NPCACTIONDAILYCOUNTENTRY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x68144E0)
#define PROTO_NPCACTIONDAILYCOUNTENTRY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6813D90)
#define PROTO_NPCACTIONDAILYCOUNTENTRY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6814A10)
#define PROTO_NPCACTIONDAILYCOUNTENTRY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6814400)
#define PROTO_NPCACTIONDAILYCOUNTENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0x68142F0)

namespace Proto
{
	inline static constexpr unsigned int NpcActionDailyCountEntry_TypeDefinitionIndex = 26698;

	class NpcActionDailyCountEntry : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::DailyActionCountEntry*>** StaticGet__repeated_dailyCounts_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::DailyActionCountEntry*>**)Il2CppClass::FromTypeDefinitionIndex(NpcActionDailyCountEntry_TypeDefinitionIndex)->GetStaticField(0x11620, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcActionDailyCountEntry_TypeDefinitionIndex)->GetStaticField(0x11628, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::DailyActionCountEntry*>* dailyCounts_; // 0x20
		::System::UInt32 npcCfgId_; // 0x28

		::System::Void _ctor(::Proto::NpcActionDailyCountEntry* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcActionDailyCountEntry*))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONDAILYCOUNTENTRY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCACTIONDAILYCOUNTENTRY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONDAILYCOUNTENTRY__CTOR_1_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::NpcActionDailyCountEntry* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcActionDailyCountEntry*))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONDAILYCOUNTENTRY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONDAILYCOUNTENTRY_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONDAILYCOUNTENTRY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONDAILYCOUNTENTRY_GET_NPCCFGID_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONDAILYCOUNTENTRY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::DailyActionCountEntry*>* get_DailyCounts()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::DailyActionCountEntry*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONDAILYCOUNTENTRY_GET_DAILYCOUNTS_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::NpcActionDailyCountEntry* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcActionDailyCountEntry*))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONDAILYCOUNTENTRY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONDAILYCOUNTENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONDAILYCOUNTENTRY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::NpcActionDailyCountEntry* Clone()
		{
			return ((::Proto::NpcActionDailyCountEntry*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONDAILYCOUNTENTRY_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCACTIONDAILYCOUNTENTRY_GET_PARSER_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONDAILYCOUNTENTRY_TOSTRING_OFFSET))(this);
		}

		static ::Proto::NpcActionDailyCountEntry* CreateInstance()
		{
			return ((::Proto::NpcActionDailyCountEntry*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCACTIONDAILYCOUNTENTRY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void OnClone(::Proto::NpcActionDailyCountEntry*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcActionDailyCountEntry*&))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONDAILYCOUNTENTRY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONDAILYCOUNTENTRY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONDAILYCOUNTENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::NpcActionDailyCountEntry* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcActionDailyCountEntry*))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONDAILYCOUNTENTRY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONDAILYCOUNTENTRY_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCACTIONDAILYCOUNTENTRY_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONDAILYCOUNTENTRY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcActionDailyCountEntry*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcActionDailyCountEntry*&))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONDAILYCOUNTENTRY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}
	};
}
