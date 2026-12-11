#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Proto/QuickSlotType.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_SETACTIVEQUICKITEMSLOTTYPEREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x8263130)
#define PROTO_SETACTIVEQUICKITEMSLOTTYPEREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x8263AB0)
#define PROTO_SETACTIVEQUICKITEMSLOTTYPEREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x8263420)
#define PROTO_SETACTIVEQUICKITEMSLOTTYPEREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x82634B0)
#define PROTO_SETACTIVEQUICKITEMSLOTTYPEREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8263820)
#define PROTO_SETACTIVEQUICKITEMSLOTTYPEREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x8263380)
#define PROTO_SETACTIVEQUICKITEMSLOTTYPEREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x8263140)
#define PROTO_SETACTIVEQUICKITEMSLOTTYPEREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8263190)
#define PROTO_SETACTIVEQUICKITEMSLOTTYPEREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x8263A70)
#define PROTO_SETACTIVEQUICKITEMSLOTTYPEREQ_GET_SLOTTYPE_OFFSET UNITYSDK_OFFSET(0x8263920)
#define PROTO_SETACTIVEQUICKITEMSLOTTYPEREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x8263B40)
#define PROTO_SETACTIVEQUICKITEMSLOTTYPEREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x8263940)
#define PROTO_SETACTIVEQUICKITEMSLOTTYPEREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x82635D0)
#define PROTO_SETACTIVEQUICKITEMSLOTTYPEREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x82638D0)
#define PROTO_SETACTIVEQUICKITEMSLOTTYPEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x8263B50)
#define PROTO_SETACTIVEQUICKITEMSLOTTYPEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x8263710)
#define PROTO_SETACTIVEQUICKITEMSLOTTYPEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8263150)
#define PROTO_SETACTIVEQUICKITEMSLOTTYPEREQ_SET_SLOTTYPE_OFFSET UNITYSDK_OFFSET(0x8263930)
#define PROTO_SETACTIVEQUICKITEMSLOTTYPEREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x82637F0)
#define PROTO_SETACTIVEQUICKITEMSLOTTYPEREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x8263100)
#define PROTO_SETACTIVEQUICKITEMSLOTTYPEREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x82632B0)
#define PROTO_SETACTIVEQUICKITEMSLOTTYPEREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x82637D0)
#define PROTO_SETACTIVEQUICKITEMSLOTTYPEREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x82636D0)

namespace Proto
{
	inline static constexpr unsigned int SetActiveQuickItemSlotTypeReq_TypeDefinitionIndex = 28492;

	class SetActiveQuickItemSlotTypeReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SetActiveQuickItemSlotTypeReq_TypeDefinitionIndex)->GetStaticField(0x1E808, 2);
		}
		::Proto::QuickSlotType slotType_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SETACTIVEQUICKITEMSLOTTYPEREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::SetActiveQuickItemSlotTypeReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetActiveQuickItemSlotTypeReq*))((::PBYTE)hIl2Cpp + PROTO_SETACTIVEQUICKITEMSLOTTYPEREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETACTIVEQUICKITEMSLOTTYPEREQ__CTOR_1_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SETACTIVEQUICKITEMSLOTTYPEREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::SetActiveQuickItemSlotTypeReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SetActiveQuickItemSlotTypeReq*))((::PBYTE)hIl2Cpp + PROTO_SETACTIVEQUICKITEMSLOTTYPEREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETACTIVEQUICKITEMSLOTTYPEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::SetActiveQuickItemSlotTypeReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetActiveQuickItemSlotTypeReq*))((::PBYTE)hIl2Cpp + PROTO_SETACTIVEQUICKITEMSLOTTYPEREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SETACTIVEQUICKITEMSLOTTYPEREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::SetActiveQuickItemSlotTypeReq* Clone()
		{
			return ((::Proto::SetActiveQuickItemSlotTypeReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETACTIVEQUICKITEMSLOTTYPEREQ_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SETACTIVEQUICKITEMSLOTTYPEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::SetActiveQuickItemSlotTypeReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetActiveQuickItemSlotTypeReq*&))((::PBYTE)hIl2Cpp + PROTO_SETACTIVEQUICKITEMSLOTTYPEREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETACTIVEQUICKITEMSLOTTYPEREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SETACTIVEQUICKITEMSLOTTYPEREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::SetActiveQuickItemSlotTypeReq* CreateInstance()
		{
			return ((::Proto::SetActiveQuickItemSlotTypeReq*(*)())((::PBYTE)hIl2Cpp + PROTO_SETACTIVEQUICKITEMSLOTTYPEREQ_CREATEINSTANCE_OFFSET))();
		}

		::Proto::QuickSlotType get_SlotType()
		{
			return ((::Proto::QuickSlotType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETACTIVEQUICKITEMSLOTTYPEREQ_GET_SLOTTYPE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::SetActiveQuickItemSlotTypeReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SetActiveQuickItemSlotTypeReq*&))((::PBYTE)hIl2Cpp + PROTO_SETACTIVEQUICKITEMSLOTTYPEREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SETACTIVEQUICKITEMSLOTTYPEREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_SlotType(::Proto::QuickSlotType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::QuickSlotType))((::PBYTE)hIl2Cpp + PROTO_SETACTIVEQUICKITEMSLOTTYPEREQ_SET_SLOTTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SETACTIVEQUICKITEMSLOTTYPEREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SETACTIVEQUICKITEMSLOTTYPEREQ_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETACTIVEQUICKITEMSLOTTYPEREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::SetActiveQuickItemSlotTypeReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetActiveQuickItemSlotTypeReq*))((::PBYTE)hIl2Cpp + PROTO_SETACTIVEQUICKITEMSLOTTYPEREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SETACTIVEQUICKITEMSLOTTYPEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
