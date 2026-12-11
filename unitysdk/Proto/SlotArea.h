#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Proto/SlotArea_Types_SlotAreaType.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class Slot; }
namespace System { class String; }

#define PROTO_SLOTAREA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x69F7D20)
#define PROTO_SLOTAREA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x69F79D0)
#define PROTO_SLOTAREA_CLEAR_OFFSET UNITYSDK_OFFSET(0x69F76A0)
#define PROTO_SLOTAREA_CLONE_OFFSET UNITYSDK_OFFSET(0x69F8650)
#define PROTO_SLOTAREA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69F7810)
#define PROTO_SLOTAREA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x69F80C0)
#define PROTO_SLOTAREA_EQUALS_OFFSET UNITYSDK_OFFSET(0x69F7CE0)
#define PROTO_SLOTAREA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69F7D60)
#define PROTO_SLOTAREA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x69F8430)
#define PROTO_SLOTAREA_GET_SLOTLIST_OFFSET UNITYSDK_OFFSET(0x69F8510)
#define PROTO_SLOTAREA_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x69F7BC0)
#define PROTO_SLOTAREA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x69F8520)
#define PROTO_SLOTAREA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x69F7B40)
#define PROTO_SLOTAREA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x69F8070)
#define PROTO_SLOTAREA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69F77D0)
#define PROTO_SLOTAREA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x69F8460)
#define PROTO_SLOTAREA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x69F7E80)
#define PROTO_SLOTAREA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69F7D30)
#define PROTO_SLOTAREA_SET_TYPE_OFFSET UNITYSDK_OFFSET(0x69F7B30)
#define PROTO_SLOTAREA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x69F7B00)
#define PROTO_SLOTAREA_WRITETO_OFFSET UNITYSDK_OFFSET(0x69F7CF0)
#define PROTO_SLOTAREA__CCTOR_OFFSET UNITYSDK_OFFSET(0x69F7F80)
#define PROTO_SLOTAREA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x69F7920)
#define PROTO_SLOTAREA__CTOR_OFFSET UNITYSDK_OFFSET(0x69F7BD0)

namespace Proto
{
	inline static constexpr unsigned int SlotArea_TypeDefinitionIndex = 32769;

	class SlotArea : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SlotArea_TypeDefinitionIndex)->GetStaticField(0x189A8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::Slot*>** StaticGet__repeated_slotList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::Slot*>**)Il2CppClass::FromTypeDefinitionIndex(SlotArea_TypeDefinitionIndex)->GetStaticField(0x189B0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::Slot*>* slotList_; // 0x20
		::Proto::SlotArea_Types_SlotAreaType type_; // 0x28

		::System::Void _ctor(::Proto::SlotArea* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SlotArea*))((::PBYTE)hIl2Cpp + PROTO_SLOTAREA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SLOTAREA__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SLOTAREA__CTOR_1_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SLOTAREA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::Proto::SlotArea*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SlotArea*&))((::PBYTE)hIl2Cpp + PROTO_SLOTAREA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Proto::SlotArea* CreateInstance()
		{
			return ((::Proto::SlotArea*(*)())((::PBYTE)hIl2Cpp + PROTO_SLOTAREA_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SLOTAREA_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SLOTAREA_TOSTRING_OFFSET))(this);
		}

		::System::Void set_Type(::Proto::SlotArea_Types_SlotAreaType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SlotArea_Types_SlotAreaType))((::PBYTE)hIl2Cpp + PROTO_SLOTAREA_SET_TYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Proto::SlotArea* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SlotArea*))((::PBYTE)hIl2Cpp + PROTO_SLOTAREA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::SlotArea_Types_SlotAreaType get_Type()
		{
			return ((::Proto::SlotArea_Types_SlotAreaType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SLOTAREA_GET_TYPE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::SlotArea* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SlotArea*))((::PBYTE)hIl2Cpp + PROTO_SLOTAREA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SLOTAREA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SLOTAREA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SLOTAREA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SLOTAREA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::SlotArea*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SlotArea*&))((::PBYTE)hIl2Cpp + PROTO_SLOTAREA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::Proto::SlotArea* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SlotArea*))((::PBYTE)hIl2Cpp + PROTO_SLOTAREA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SLOTAREA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SLOTAREA_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SLOTAREA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::Slot*>* get_SlotList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::Slot*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SLOTAREA_GET_SLOTLIST_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SLOTAREA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::SlotArea* Clone()
		{
			return ((::Proto::SlotArea*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SLOTAREA_CLONE_OFFSET))(this);
		}
	};
}
