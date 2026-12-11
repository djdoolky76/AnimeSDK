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
namespace Proto { class NpcActionTextGroup; }
namespace System { class String; }

#define PROTO_NPCACTIONRECORD_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x65829F0)
#define PROTO_NPCACTIONRECORD_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x65827D0)
#define PROTO_NPCACTIONRECORD_CLEAR_OFFSET UNITYSDK_OFFSET(0x6581FA0)
#define PROTO_NPCACTIONRECORD_CLONE_OFFSET UNITYSDK_OFFSET(0x6582600)
#define PROTO_NPCACTIONRECORD_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6582A30)
#define PROTO_NPCACTIONRECORD_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6581D70)
#define PROTO_NPCACTIONRECORD_EQUALS_OFFSET UNITYSDK_OFFSET(0x6582C20)
#define PROTO_NPCACTIONRECORD_GET_ACTIONTIME_OFFSET UNITYSDK_OFFSET(0x6582E70)
#define PROTO_NPCACTIONRECORD_GET_CONDITIONIDLIST_OFFSET UNITYSDK_OFFSET(0x6582A10)
#define PROTO_NPCACTIONRECORD_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6582B00)
#define PROTO_NPCACTIONRECORD_GET_EFFECTIDLIST_OFFSET UNITYSDK_OFFSET(0x65825C0)
#define PROTO_NPCACTIONRECORD_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x65826A0)
#define PROTO_NPCACTIONRECORD_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6582590)
#define PROTO_NPCACTIONRECORD_GET_SYSTEMID_OFFSET UNITYSDK_OFFSET(0x6582C60)
#define PROTO_NPCACTIONRECORD_GET_SYSTEMORDERID_OFFSET UNITYSDK_OFFSET(0x6581D60)
#define PROTO_NPCACTIONRECORD_GET_TEXTGROUPLIST_OFFSET UNITYSDK_OFFSET(0x6582A00)
#define PROTO_NPCACTIONRECORD_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x65824C0)
#define PROTO_NPCACTIONRECORD_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6582390)
#define PROTO_NPCACTIONRECORD_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6582650)
#define PROTO_NPCACTIONRECORD_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6582A90)
#define PROTO_NPCACTIONRECORD_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6582C80)
#define PROTO_NPCACTIONRECORD_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6582E80)
#define PROTO_NPCACTIONRECORD_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6582AD0)
#define PROTO_NPCACTIONRECORD_SET_ACTIONTIME_OFFSET UNITYSDK_OFFSET(0x6582C70)
#define PROTO_NPCACTIONRECORD_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x65827C0)
#define PROTO_NPCACTIONRECORD_SET_SYSTEMID_OFFSET UNITYSDK_OFFSET(0x6582380)
#define PROTO_NPCACTIONRECORD_SET_SYSTEMORDERID_OFFSET UNITYSDK_OFFSET(0x6582A20)
#define PROTO_NPCACTIONRECORD_TOSTRING_OFFSET UNITYSDK_OFFSET(0x65825D0)
#define PROTO_NPCACTIONRECORD_WRITETO_OFFSET UNITYSDK_OFFSET(0x6582C30)
#define PROTO_NPCACTIONRECORD__CCTOR_OFFSET UNITYSDK_OFFSET(0x65826B0)
#define PROTO_NPCACTIONRECORD__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6582250)
#define PROTO_NPCACTIONRECORD__CTOR_OFFSET UNITYSDK_OFFSET(0x65821A0)

namespace Proto
{
	inline static constexpr unsigned int NpcActionRecord_TypeDefinitionIndex = 30324;

	class NpcActionRecord : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_effectIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(NpcActionRecord_TypeDefinitionIndex)->GetStaticField(0x135E8, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcActionRecord_TypeDefinitionIndex)->GetStaticField(0x135F0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_conditionIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(NpcActionRecord_TypeDefinitionIndex)->GetStaticField(0x135F8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::NpcActionTextGroup*>** StaticGet__repeated_textGroupList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::NpcActionTextGroup*>**)Il2CppClass::FromTypeDefinitionIndex(NpcActionRecord_TypeDefinitionIndex)->GetStaticField(0x13600, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* conditionIdList_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* effectIdList_; // 0x28
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcActionTextGroup*>* textGroupList_; // 0x30
		::System::UInt32 systemId_; // 0x38
		::System::UInt32 systemOrderId_; // 0x3C
		::System::UInt32 npcCfgId_; // 0x40
		::System::Byte _padding0[0x4];
		::System::Int64 actionTime_; // 0x48

		::System::Void _ctor(::Proto::NpcActionRecord* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcActionRecord*))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONRECORD__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCACTIONRECORD__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONRECORD__CTOR_1_OFFSET))(this);
		}

		::System::UInt32 get_SystemOrderId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONRECORD_GET_SYSTEMORDERID_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::NpcActionRecord* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcActionRecord*))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONRECORD_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_SystemId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONRECORD_SET_SYSTEMID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONRECORD_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::NpcActionRecord* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcActionRecord*))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONRECORD_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCACTIONRECORD_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_EffectIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONRECORD_GET_EFFECTIDLIST_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONRECORD_TOSTRING_OFFSET))(this);
		}

		::Proto::NpcActionRecord* Clone()
		{
			return ((::Proto::NpcActionRecord*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONRECORD_CLONE_OFFSET))(this);
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONRECORD_GET_NPCCFGID_OFFSET))(this);
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONRECORD_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::NpcActionRecord*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcActionRecord*&))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONRECORD_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONRECORD_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONRECORD_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcActionTextGroup*>* get_TextGroupList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcActionTextGroup*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONRECORD_GET_TEXTGROUPLIST_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_ConditionIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONRECORD_GET_CONDITIONIDLIST_OFFSET))(this);
		}

		::System::Void set_SystemOrderId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONRECORD_SET_SYSTEMORDERID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::NpcActionRecord* CreateInstance()
		{
			return ((::Proto::NpcActionRecord*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCACTIONRECORD_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONRECORD_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::NpcActionRecord* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcActionRecord*))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONRECORD_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcActionRecord*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcActionRecord*&))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONRECORD_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONRECORD_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONRECORD_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCACTIONRECORD_GET_DESCRIPTOR_OFFSET))();
		}

		::System::UInt32 get_SystemId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONRECORD_GET_SYSTEMID_OFFSET))(this);
		}

		::System::Void set_ActionTime(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONRECORD_SET_ACTIONTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONRECORD_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int64 get_ActionTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONRECORD_GET_ACTIONTIME_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONRECORD_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
