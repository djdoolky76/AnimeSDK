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

#define HYGPROTOTOOL_REMOVEITEM_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x8256AE0)
#define HYGPROTOTOOL_REMOVEITEM_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x8256350)
#define HYGPROTOTOOL_REMOVEITEM_CLEAR_OFFSET UNITYSDK_OFFSET(0x8257100)
#define HYGPROTOTOOL_REMOVEITEM_CLONE_OFFSET UNITYSDK_OFFSET(0x8256520)
#define HYGPROTOTOOL_REMOVEITEM_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x82577C0)
#define HYGPROTOTOOL_REMOVEITEM_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x8256F10)
#define HYGPROTOTOOL_REMOVEITEM_EQUALS_OFFSET UNITYSDK_OFFSET(0x8256510)
#define HYGPROTOTOOL_REMOVEITEM_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8256980)
#define HYGPROTOTOOL_REMOVEITEM_GET_ITEMID_OFFSET UNITYSDK_OFFSET(0x82574C0)
#define HYGPROTOTOOL_REMOVEITEM_GET_NUMBER_OFFSET UNITYSDK_OFFSET(0x8256AA0)
#define HYGPROTOTOOL_REMOVEITEM_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x8257480)
#define HYGPROTOTOOL_REMOVEITEM_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x82574D0)
#define HYGPROTOTOOL_REMOVEITEM_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x82573C0)
#define HYGPROTOTOOL_REMOVEITEM_ONCLONE_OFFSET UNITYSDK_OFFSET(0x8256650)
#define HYGPROTOTOOL_REMOVEITEM_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x82567C0)
#define HYGPROTOTOOL_REMOVEITEM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x82576A0)
#define HYGPROTOTOOL_REMOVEITEM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x8256C40)
#define HYGPROTOTOOL_REMOVEITEM_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x82568A0)
#define HYGPROTOTOOL_REMOVEITEM_SET_ITEMID_OFFSET UNITYSDK_OFFSET(0x8256AD0)
#define HYGPROTOTOOL_REMOVEITEM_SET_NUMBER_OFFSET UNITYSDK_OFFSET(0x8256F00)
#define HYGPROTOTOOL_REMOVEITEM_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8256B90)
#define HYGPROTOTOOL_REMOVEITEM_WRITETO_OFFSET UNITYSDK_OFFSET(0x8257240)
#define HYGPROTOTOOL_REMOVEITEM__CCTOR_OFFSET UNITYSDK_OFFSET(0x82578F0)
#define HYGPROTOTOOL_REMOVEITEM__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8256AB0)
#define HYGPROTOTOOL_REMOVEITEM__CTOR_OFFSET UNITYSDK_OFFSET(0x8256770)
#define HYGPROTOTOOL_REMOVEITEM___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x82579C0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int RemoveItem_TypeDefinitionIndex = 28478;

	class RemoveItem : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(RemoveItem_TypeDefinitionIndex)->GetStaticField(0x15F40, 2);
		}
		::System::Int32 itemId_; // 0x20
		::System::Int32 number_; // 0x24

		::System::Void _ctor(::HYGProtoTool::RemoveItem* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::RemoveItem*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEITEM__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEITEM__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEITEM__CCTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEITEM_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean Equals(::HYGProtoTool::RemoveItem* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::RemoveItem*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEITEM_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::HYGProtoTool::RemoveItem* Clone()
		{
			return ((::HYGProtoTool::RemoveItem*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEITEM_CLONE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::RemoveItem*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::RemoveItem*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEITEM_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEITEM_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 get_Number()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEITEM_GET_NUMBER_OFFSET))(this);
		}

		::System::Void set_ItemId(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEITEM_SET_ITEMID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEITEM_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEITEM_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEITEM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Number(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEITEM_SET_NUMBER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::RemoveItem* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::RemoveItem*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEITEM_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEITEM_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::HYGProtoTool::RemoveItem* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::RemoveItem*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEITEM_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEITEM_GET_PARSER_OFFSET))();
		}

		::System::Int32 get_ItemId()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEITEM_GET_ITEMID_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEITEM_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::HYGProtoTool::RemoveItem*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::RemoveItem*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEITEM_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEITEM_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEITEM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::HYGProtoTool::RemoveItem* CreateInstance()
		{
			return ((::HYGProtoTool::RemoveItem*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEITEM_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEITEM_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEITEM___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}
	};
}
