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

#define PROTO_SLOT_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x8054C90)
#define PROTO_SLOT_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x8055300)
#define PROTO_SLOT_CLEAR_OFFSET UNITYSDK_OFFSET(0x80547F0)
#define PROTO_SLOT_CLONE_OFFSET UNITYSDK_OFFSET(0x80551E0)
#define PROTO_SLOT_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x80549F0)
#define PROTO_SLOT_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x80550A0)
#define PROTO_SLOT_EQUALS_OFFSET UNITYSDK_OFFSET(0x80555B0)
#define PROTO_SLOT_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8054B80)
#define PROTO_SLOT_GET_DISPLAYGUIDLIST_OFFSET UNITYSDK_OFFSET(0x80549E0)
#define PROTO_SLOT_GET_ITEMCONFID_OFFSET UNITYSDK_OFFSET(0x80548C0)
#define PROTO_SLOT_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x8054B10)
#define PROTO_SLOT_GET_SLOTID_OFFSET UNITYSDK_OFFSET(0x8054CA0)
#define PROTO_SLOT_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x8055450)
#define PROTO_SLOT_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x80551A0)
#define PROTO_SLOT_ONCLONE_OFFSET UNITYSDK_OFFSET(0x8054F60)
#define PROTO_SLOT_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x80548D0)
#define PROTO_SLOT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x8055230)
#define PROTO_SLOT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x8054D80)
#define PROTO_SLOT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8054B50)
#define PROTO_SLOT_SET_ITEMCONFID_OFFSET UNITYSDK_OFFSET(0x8054B40)
#define PROTO_SLOT_SET_SLOTID_OFFSET UNITYSDK_OFFSET(0x8054910)
#define PROTO_SLOT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8055580)
#define PROTO_SLOT_WRITETO_OFFSET UNITYSDK_OFFSET(0x8054D50)
#define PROTO_SLOT__CCTOR_OFFSET UNITYSDK_OFFSET(0x8054920)
#define PROTO_SLOT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8054AA0)
#define PROTO_SLOT__CTOR_OFFSET UNITYSDK_OFFSET(0x8054CB0)

namespace Proto
{
	inline static constexpr unsigned int Slot_TypeDefinitionIndex = 40487;

	class Slot : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(Slot_TypeDefinitionIndex)->GetStaticField(0x18998, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt64>** StaticGet__repeated_displayGuidList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt64>**)Il2CppClass::FromTypeDefinitionIndex(Slot_TypeDefinitionIndex)->GetStaticField(0x189A0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* displayGuidList_; // 0x20
		::System::UInt32 slotId_; // 0x28
		::System::UInt32 itemConfId_; // 0x2C

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SLOT__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::Slot* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Slot*))((::PBYTE)hIl2Cpp + PROTO_SLOT__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SLOT__CTOR_1_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SLOT_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::UInt32 get_ItemConfId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SLOT_GET_ITEMCONFID_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::Slot*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::Slot*&))((::PBYTE)hIl2Cpp + PROTO_SLOT_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_SlotId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SLOT_SET_SLOTID_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* get_DisplayGuidList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SLOT_GET_DISPLAYGUIDLIST_OFFSET))(this);
		}

		static ::Proto::Slot* CreateInstance()
		{
			return ((::Proto::Slot*(*)())((::PBYTE)hIl2Cpp + PROTO_SLOT_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SLOT_GET_PARSER_OFFSET))();
		}

		::System::Void set_ItemConfId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SLOT_SET_ITEMCONFID_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SLOT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SLOT_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_SlotId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SLOT_GET_SLOTID_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SLOT_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SLOT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::Slot*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Slot*&))((::PBYTE)hIl2Cpp + PROTO_SLOT_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SLOT_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::Slot* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Slot*))((::PBYTE)hIl2Cpp + PROTO_SLOT_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::Slot* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Slot*))((::PBYTE)hIl2Cpp + PROTO_SLOT_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::Slot* Clone()
		{
			return ((::Proto::Slot*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SLOT_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SLOT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SLOT_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SLOT_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SLOT_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::Slot* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::Slot*))((::PBYTE)hIl2Cpp + PROTO_SLOT_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
