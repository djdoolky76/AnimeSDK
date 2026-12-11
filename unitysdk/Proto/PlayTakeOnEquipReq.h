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
namespace System { class String; }

#define PROTO_PLAYTAKEONEQUIPREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x74C6020)
#define PROTO_PLAYTAKEONEQUIPREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x74C64D0)
#define PROTO_PLAYTAKEONEQUIPREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x74C6030)
#define PROTO_PLAYTAKEONEQUIPREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x74C6290)
#define PROTO_PLAYTAKEONEQUIPREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x74C5E50)
#define PROTO_PLAYTAKEONEQUIPREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x74C61A0)
#define PROTO_PLAYTAKEONEQUIPREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x74C6A90)
#define PROTO_PLAYTAKEONEQUIPREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x74C5D20)
#define PROTO_PLAYTAKEONEQUIPREQ_GET_EQUIPGUID_OFFSET UNITYSDK_OFFSET(0x74C5E40)
#define PROTO_PLAYTAKEONEQUIPREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x74C6830)
#define PROTO_PLAYTAKEONEQUIPREQ_GET_REPLACEDEQUIPGUID_OFFSET UNITYSDK_OFFSET(0x74C6870)
#define PROTO_PLAYTAKEONEQUIPREQ_GET_SLOTID_OFFSET UNITYSDK_OFFSET(0x74C6820)
#define PROTO_PLAYTAKEONEQUIPREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x74C66F0)
#define PROTO_PLAYTAKEONEQUIPREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x74C5CC0)
#define PROTO_PLAYTAKEONEQUIPREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x74C6100)
#define PROTO_PLAYTAKEONEQUIPREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x74C5F50)
#define PROTO_PLAYTAKEONEQUIPREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x74C6300)
#define PROTO_PLAYTAKEONEQUIPREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x74C6880)
#define PROTO_PLAYTAKEONEQUIPREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x74C6AA0)
#define PROTO_PLAYTAKEONEQUIPREQ_SET_EQUIPGUID_OFFSET UNITYSDK_OFFSET(0x74C5D10)
#define PROTO_PLAYTAKEONEQUIPREQ_SET_SLOTID_OFFSET UNITYSDK_OFFSET(0x74C6010)
#define PROTO_PLAYTAKEONEQUIPREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x74C6690)
#define PROTO_PLAYTAKEONEQUIPREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x74C66C0)
#define PROTO_PLAYTAKEONEQUIPREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x74C63F0)
#define PROTO_PLAYTAKEONEQUIPREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x74C5FA0)
#define PROTO_PLAYTAKEONEQUIPREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x74C61F0)

namespace Proto
{
	inline static constexpr unsigned int PlayTakeOnEquipReq_TypeDefinitionIndex = 37759;

	class PlayTakeOnEquipReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt64>** StaticGet__repeated_replacedEquipGuid_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt64>**)Il2CppClass::FromTypeDefinitionIndex(PlayTakeOnEquipReq_TypeDefinitionIndex)->GetStaticField(0x1E3F0, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayTakeOnEquipReq_TypeDefinitionIndex)->GetStaticField(0x1E3F8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* replacedEquipGuid_; // 0x20
		::System::UInt64 equipGUID_; // 0x28
		::System::UInt32 slotID_; // 0x30

		::System::Void _ctor(::Proto::PlayTakeOnEquipReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayTakeOnEquipReq*))((::PBYTE)hIl2Cpp + PROTO_PLAYTAKEONEQUIPREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYTAKEONEQUIPREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYTAKEONEQUIPREQ__CTOR_1_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::PlayTakeOnEquipReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayTakeOnEquipReq*))((::PBYTE)hIl2Cpp + PROTO_PLAYTAKEONEQUIPREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_EquipGUID(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_PLAYTAKEONEQUIPREQ_SET_EQUIPGUID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYTAKEONEQUIPREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::UInt64 get_EquipGUID()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYTAKEONEQUIPREQ_GET_EQUIPGUID_OFFSET))(this);
		}

		static ::Proto::PlayTakeOnEquipReq* CreateInstance()
		{
			return ((::Proto::PlayTakeOnEquipReq*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYTAKEONEQUIPREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_SlotID(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLAYTAKEONEQUIPREQ_SET_SLOTID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYTAKEONEQUIPREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYTAKEONEQUIPREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::PlayTakeOnEquipReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayTakeOnEquipReq*&))((::PBYTE)hIl2Cpp + PROTO_PLAYTAKEONEQUIPREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::PlayTakeOnEquipReq* Clone()
		{
			return ((::Proto::PlayTakeOnEquipReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYTAKEONEQUIPREQ_CLONE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::PlayTakeOnEquipReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlayTakeOnEquipReq*&))((::PBYTE)hIl2Cpp + PROTO_PLAYTAKEONEQUIPREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYTAKEONEQUIPREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYTAKEONEQUIPREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYTAKEONEQUIPREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYTAKEONEQUIPREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYTAKEONEQUIPREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::PlayTakeOnEquipReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayTakeOnEquipReq*))((::PBYTE)hIl2Cpp + PROTO_PLAYTAKEONEQUIPREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_SlotID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYTAKEONEQUIPREQ_GET_SLOTID_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYTAKEONEQUIPREQ_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* get_ReplacedEquipGuid()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYTAKEONEQUIPREQ_GET_REPLACEDEQUIPGUID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYTAKEONEQUIPREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::PlayTakeOnEquipReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayTakeOnEquipReq*))((::PBYTE)hIl2Cpp + PROTO_PLAYTAKEONEQUIPREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYTAKEONEQUIPREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}
