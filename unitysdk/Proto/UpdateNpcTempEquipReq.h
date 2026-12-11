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
namespace Proto { class NpcTempEquipSlotData; }
namespace System { class String; }

#define PROTO_UPDATENPCTEMPEQUIPREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x827F4A0)
#define PROTO_UPDATENPCTEMPEQUIPREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x827E8D0)
#define PROTO_UPDATENPCTEMPEQUIPREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x827F1B0)
#define PROTO_UPDATENPCTEMPEQUIPREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x827F2F0)
#define PROTO_UPDATENPCTEMPEQUIPREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x827EF50)
#define PROTO_UPDATENPCTEMPEQUIPREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x827E4A0)
#define PROTO_UPDATENPCTEMPEQUIPREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x827E840)
#define PROTO_UPDATENPCTEMPEQUIPREQ_GET_CLEARALL_OFFSET UNITYSDK_OFFSET(0x827F4B0)
#define PROTO_UPDATENPCTEMPEQUIPREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x827E310)
#define PROTO_UPDATENPCTEMPEQUIPREQ_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x827ECF0)
#define PROTO_UPDATENPCTEMPEQUIPREQ_GET_NPCTEMPEQUIPSLOTDATALIST_OFFSET UNITYSDK_OFFSET(0x827ECE0)
#define PROTO_UPDATENPCTEMPEQUIPREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x827EF10)
#define PROTO_UPDATENPCTEMPEQUIPREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x827EBB0)
#define PROTO_UPDATENPCTEMPEQUIPREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x827E850)
#define PROTO_UPDATENPCTEMPEQUIPREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x827E430)
#define PROTO_UPDATENPCTEMPEQUIPREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x827F0B0)
#define PROTO_UPDATENPCTEMPEQUIPREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x827EE20)
#define PROTO_UPDATENPCTEMPEQUIPREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x827E9D0)
#define PROTO_UPDATENPCTEMPEQUIPREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x827E2D0)
#define PROTO_UPDATENPCTEMPEQUIPREQ_SET_CLEARALL_OFFSET UNITYSDK_OFFSET(0x827F4C0)
#define PROTO_UPDATENPCTEMPEQUIPREQ_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x827EE10)
#define PROTO_UPDATENPCTEMPEQUIPREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x827E2A0)
#define PROTO_UPDATENPCTEMPEQUIPREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x827F4D0)
#define PROTO_UPDATENPCTEMPEQUIPREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x827ED00)
#define PROTO_UPDATENPCTEMPEQUIPREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x827F380)
#define PROTO_UPDATENPCTEMPEQUIPREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x827F100)

namespace Proto
{
	inline static constexpr unsigned int UpdateNpcTempEquipReq_TypeDefinitionIndex = 28553;

	class UpdateNpcTempEquipReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(UpdateNpcTempEquipReq_TypeDefinitionIndex)->GetStaticField(0x14260, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::NpcTempEquipSlotData*>** StaticGet__repeated_npcTempEquipSlotDataList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::NpcTempEquipSlotData*>**)Il2CppClass::FromTypeDefinitionIndex(UpdateNpcTempEquipReq_TypeDefinitionIndex)->GetStaticField(0x14268, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcTempEquipSlotData*>* npcTempEquipSlotDataList_; // 0x20
		::System::UInt32 npcCfgId_; // 0x28
		::System::Boolean clearAll_; // 0x2C

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATENPCTEMPEQUIPREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCTEMPEQUIPREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::UpdateNpcTempEquipReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateNpcTempEquipReq*))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCTEMPEQUIPREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCTEMPEQUIPREQ_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCTEMPEQUIPREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATENPCTEMPEQUIPREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::UpdateNpcTempEquipReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateNpcTempEquipReq*&))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCTEMPEQUIPREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::Proto::UpdateNpcTempEquipReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::UpdateNpcTempEquipReq*))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCTEMPEQUIPREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::UpdateNpcTempEquipReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateNpcTempEquipReq*))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCTEMPEQUIPREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCTEMPEQUIPREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCTEMPEQUIPREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCTEMPEQUIPREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcTempEquipSlotData*>* get_NpcTempEquipSlotDataList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcTempEquipSlotData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCTEMPEQUIPREQ_GET_NPCTEMPEQUIPSLOTDATALIST_OFFSET))(this);
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCTEMPEQUIPREQ_GET_NPCCFGID_OFFSET))(this);
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCTEMPEQUIPREQ_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCTEMPEQUIPREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATENPCTEMPEQUIPREQ_GET_PARSER_OFFSET))();
		}

		static ::Proto::UpdateNpcTempEquipReq* CreateInstance()
		{
			return ((::Proto::UpdateNpcTempEquipReq*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATENPCTEMPEQUIPREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCTEMPEQUIPREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::Proto::UpdateNpcTempEquipReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::UpdateNpcTempEquipReq*&))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCTEMPEQUIPREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void DeepCopyfrom(::Proto::UpdateNpcTempEquipReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateNpcTempEquipReq*))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCTEMPEQUIPREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::UpdateNpcTempEquipReq* Clone()
		{
			return ((::Proto::UpdateNpcTempEquipReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCTEMPEQUIPREQ_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCTEMPEQUIPREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean get_ClearAll()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCTEMPEQUIPREQ_GET_CLEARALL_OFFSET))(this);
		}

		::System::Void set_ClearAll(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCTEMPEQUIPREQ_SET_CLEARALL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCTEMPEQUIPREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
