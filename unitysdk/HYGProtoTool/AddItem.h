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

#define HYGPROTOTOOL_ADDITEM_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7E52270)
#define HYGPROTOTOOL_ADDITEM_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7E53410)
#define HYGPROTOTOOL_ADDITEM_CLEAR_OFFSET UNITYSDK_OFFSET(0x7E52970)
#define HYGPROTOTOOL_ADDITEM_CLONE_OFFSET UNITYSDK_OFFSET(0x7E52D30)
#define HYGPROTOTOOL_ADDITEM_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E52B20)
#define HYGPROTOTOOL_ADDITEM_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7E52770)
#define HYGPROTOTOOL_ADDITEM_EQUALS_OFFSET UNITYSDK_OFFSET(0x7E52260)
#define HYGPROTOTOOL_ADDITEM_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E52650)
#define HYGPROTOTOOL_ADDITEM_GET_ISREJECTWHENBAGFULL_OFFSET UNITYSDK_OFFSET(0x7E538D0)
#define HYGPROTOTOOL_ADDITEM_GET_ITEMID_OFFSET UNITYSDK_OFFSET(0x7E535D0)
#define HYGPROTOTOOL_ADDITEM_GET_NUMBER_OFFSET UNITYSDK_OFFSET(0x7E535E0)
#define HYGPROTOTOOL_ADDITEM_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7E53200)
#define HYGPROTOTOOL_ADDITEM_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7E538E0)
#define HYGPROTOTOOL_ADDITEM_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E53240)
#define HYGPROTOTOOL_ADDITEM_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7E52E70)
#define HYGPROTOTOOL_ADDITEM_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E52C50)
#define HYGPROTOTOOL_ADDITEM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E53780)
#define HYGPROTOTOOL_ADDITEM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7E52320)
#define HYGPROTOTOOL_ADDITEM_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E536A0)
#define HYGPROTOTOOL_ADDITEM_SET_ISREJECTWHENBAGFULL_OFFSET UNITYSDK_OFFSET(0x7E52F90)
#define HYGPROTOTOOL_ADDITEM_SET_ITEMID_OFFSET UNITYSDK_OFFSET(0x7E53070)
#define HYGPROTOTOOL_ADDITEM_SET_NUMBER_OFFSET UNITYSDK_OFFSET(0x7E52640)
#define HYGPROTOTOOL_ADDITEM_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7E535F0)
#define HYGPROTOTOOL_ADDITEM_WRITETO_OFFSET UNITYSDK_OFFSET(0x7E53080)
#define HYGPROTOTOOL_ADDITEM__CCTOR_OFFSET UNITYSDK_OFFSET(0x7E52FA0)
#define HYGPROTOTOOL_ADDITEM__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7E52B00)
#define HYGPROTOTOOL_ADDITEM__CTOR_OFFSET UNITYSDK_OFFSET(0x7E52AB0)
#define HYGPROTOTOOL_ADDITEM___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7E538C0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int AddItem_TypeDefinitionIndex = 27400;

	class AddItem : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(AddItem_TypeDefinitionIndex)->GetStaticField(0x15D48, 2);
		}
		::System::Int32 number_; // 0x20
		::System::Boolean isRejectWhenBagFull_; // 0x24
		::System::Byte _padding0[0x3];
		::System::Int32 itemId_; // 0x28

		::System::Void _ctor(::HYGProtoTool::AddItem* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::AddItem*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDITEM__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDITEM__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDITEM__CTOR_1_OFFSET))(this);
		}

		::System::Boolean Equals(::HYGProtoTool::AddItem* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::AddItem*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDITEM_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDITEM_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDITEM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Number(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDITEM_SET_NUMBER_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDITEM_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::AddItem* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::AddItem*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDITEM_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::HYGProtoTool::AddItem* CreateInstance()
		{
			return ((::HYGProtoTool::AddItem*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDITEM_CREATEINSTANCE_OFFSET))();
		}

		::HYGProtoTool::AddItem* Clone()
		{
			return ((::HYGProtoTool::AddItem*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDITEM_CLONE_OFFSET))(this);
		}

		::System::Void set_IsRejectWhenBagFull(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDITEM_SET_ISREJECTWHENBAGFULL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDITEM_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_ItemId(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDITEM_SET_ITEMID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDITEM_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDITEM_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDITEM_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::HYGProtoTool::AddItem*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::AddItem*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDITEM_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDITEM_CALCULATESIZE_OFFSET))(this);
		}

		::System::Int32 get_ItemId()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDITEM_GET_ITEMID_OFFSET))(this);
		}

		::System::Int32 get_Number()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDITEM_GET_NUMBER_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDITEM_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDITEM_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDITEM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDITEM___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Boolean get_IsRejectWhenBagFull()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDITEM_GET_ISREJECTWHENBAGFULL_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::AddItem*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::AddItem*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDITEM_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::AddItem* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::AddItem*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDITEM_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
