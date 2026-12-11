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

#define PROTO_VIRTUALITEM_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6E404D0)
#define PROTO_VIRTUALITEM_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6E40190)
#define PROTO_VIRTUALITEM_CLEAR_OFFSET UNITYSDK_OFFSET(0x6E40430)
#define PROTO_VIRTUALITEM_CLONE_OFFSET UNITYSDK_OFFSET(0x6E40780)
#define PROTO_VIRTUALITEM_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6E40090)
#define PROTO_VIRTUALITEM_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6E40630)
#define PROTO_VIRTUALITEM_EQUALS_OFFSET UNITYSDK_OFFSET(0x6E409D0)
#define PROTO_VIRTUALITEM_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6E402E0)
#define PROTO_VIRTUALITEM_GET_ITEMCOUNT_OFFSET UNITYSDK_OFFSET(0x6E404E0)
#define PROTO_VIRTUALITEM_GET_ITEMID_OFFSET UNITYSDK_OFFSET(0x6E404F0)
#define PROTO_VIRTUALITEM_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6E40BD0)
#define PROTO_VIRTUALITEM_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6E40A20)
#define PROTO_VIRTUALITEM_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6E40500)
#define PROTO_VIRTUALITEM_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6E40520)
#define PROTO_VIRTUALITEM_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6E40120)
#define PROTO_VIRTUALITEM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6E40B50)
#define PROTO_VIRTUALITEM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6E40820)
#define PROTO_VIRTUALITEM_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6E407F0)
#define PROTO_VIRTUALITEM_SET_ITEMCOUNT_OFFSET UNITYSDK_OFFSET(0x6E409E0)
#define PROTO_VIRTUALITEM_SET_ITEMID_OFFSET UNITYSDK_OFFSET(0x6E40420)
#define PROTO_VIRTUALITEM_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6E403F0)
#define PROTO_VIRTUALITEM_WRITETO_OFFSET UNITYSDK_OFFSET(0x6E409F0)
#define PROTO_VIRTUALITEM__CCTOR_OFFSET UNITYSDK_OFFSET(0x6E406E0)
#define PROTO_VIRTUALITEM__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6E40170)
#define PROTO_VIRTUALITEM__CTOR_OFFSET UNITYSDK_OFFSET(0x6E403A0)

namespace Proto
{
	inline static constexpr unsigned int VirtualItem_TypeDefinitionIndex = 34789;

	class VirtualItem : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(VirtualItem_TypeDefinitionIndex)->GetStaticField(0x1A068, 2);
		}
		::System::Int64 itemCount_; // 0x20
		::System::UInt32 itemId_; // 0x28

		::System::Void _ctor(::Proto::VirtualItem* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::VirtualItem*))((::PBYTE)hIl2Cpp + PROTO_VIRTUALITEM__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VIRTUALITEM__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_VIRTUALITEM__CCTOR_OFFSET))();
		}

		static ::Proto::VirtualItem* CreateInstance()
		{
			return ((::Proto::VirtualItem*(*)())((::PBYTE)hIl2Cpp + PROTO_VIRTUALITEM_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VIRTUALITEM_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_VIRTUALITEM_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VIRTUALITEM_TOSTRING_OFFSET))(this);
		}

		::System::Void set_ItemId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_VIRTUALITEM_SET_ITEMID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_VIRTUALITEM_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_VIRTUALITEM_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int64 get_ItemCount()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VIRTUALITEM_GET_ITEMCOUNT_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::VirtualItem*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::VirtualItem*&))((::PBYTE)hIl2Cpp + PROTO_VIRTUALITEM_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::UInt32 get_ItemId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VIRTUALITEM_GET_ITEMID_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::VirtualItem* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::VirtualItem*))((::PBYTE)hIl2Cpp + PROTO_VIRTUALITEM_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::VirtualItem*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::VirtualItem*&))((::PBYTE)hIl2Cpp + PROTO_VIRTUALITEM_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::Proto::VirtualItem* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::VirtualItem*))((::PBYTE)hIl2Cpp + PROTO_VIRTUALITEM_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::VirtualItem* Clone()
		{
			return ((::Proto::VirtualItem*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VIRTUALITEM_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VIRTUALITEM_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_VIRTUALITEM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::VirtualItem* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::VirtualItem*))((::PBYTE)hIl2Cpp + PROTO_VIRTUALITEM_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_ItemCount(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_VIRTUALITEM_SET_ITEMCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_VIRTUALITEM_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_VIRTUALITEM_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_VIRTUALITEM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_VIRTUALITEM_GET_PARSER_OFFSET))();
		}
	};
}
