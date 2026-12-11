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

#define HYGPROTOTOOL_RECORDHANDLEITEM_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x743EA10)
#define HYGPROTOTOOL_RECORDHANDLEITEM_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x743EE30)
#define HYGPROTOTOOL_RECORDHANDLEITEM_CLEAR_OFFSET UNITYSDK_OFFSET(0x743ECF0)
#define HYGPROTOTOOL_RECORDHANDLEITEM_CLONE_OFFSET UNITYSDK_OFFSET(0x743F000)
#define HYGPROTOTOOL_RECORDHANDLEITEM_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x743EED0)
#define HYGPROTOTOOL_RECORDHANDLEITEM_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x743E710)
#define HYGPROTOTOOL_RECORDHANDLEITEM_EQUALS_OFFSET UNITYSDK_OFFSET(0x743F240)
#define HYGPROTOTOOL_RECORDHANDLEITEM_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x743F120)
#define HYGPROTOTOOL_RECORDHANDLEITEM_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x743F320)
#define HYGPROTOTOOL_RECORDHANDLEITEM_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x743F4E0)
#define HYGPROTOTOOL_RECORDHANDLEITEM_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x743E550)
#define HYGPROTOTOOL_RECORDHANDLEITEM_ONCLONE_OFFSET UNITYSDK_OFFSET(0x743E5F0)
#define HYGPROTOTOOL_RECORDHANDLEITEM_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x743EAC0)
#define HYGPROTOTOOL_RECORDHANDLEITEM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x743E930)
#define HYGPROTOTOOL_RECORDHANDLEITEM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x743EC50)
#define HYGPROTOTOOL_RECORDHANDLEITEM_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x743F6C0)
#define HYGPROTOTOOL_RECORDHANDLEITEM_TOSTRING_OFFSET UNITYSDK_OFFSET(0x743EBA0)
#define HYGPROTOTOOL_RECORDHANDLEITEM_WRITETO_OFFSET UNITYSDK_OFFSET(0x743F360)
#define HYGPROTOTOOL_RECORDHANDLEITEM__CCTOR_OFFSET UNITYSDK_OFFSET(0x743F250)
#define HYGPROTOTOOL_RECORDHANDLEITEM__CTOR_1_OFFSET UNITYSDK_OFFSET(0x743E910)
#define HYGPROTOTOOL_RECORDHANDLEITEM__CTOR_OFFSET UNITYSDK_OFFSET(0x743E8F0)
#define HYGPROTOTOOL_RECORDHANDLEITEM___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x743F6B0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int RecordHandleItem_TypeDefinitionIndex = 37442;

	class RecordHandleItem : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(RecordHandleItem_TypeDefinitionIndex)->GetStaticField(0x15EF8, 2);
		}

		::System::Void _ctor(::HYGProtoTool::RecordHandleItem* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::RecordHandleItem*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_RECORDHANDLEITEM__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_RECORDHANDLEITEM__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_RECORDHANDLEITEM__CCTOR_OFFSET))();
		}

		::System::Void MergeFrom(::HYGProtoTool::RecordHandleItem* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::RecordHandleItem*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_RECORDHANDLEITEM_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::HYGProtoTool::RecordHandleItem*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::RecordHandleItem*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_RECORDHANDLEITEM_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_RECORDHANDLEITEM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_RECORDHANDLEITEM_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::RecordHandleItem*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::RecordHandleItem*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_RECORDHANDLEITEM_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_RECORDHANDLEITEM_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_RECORDHANDLEITEM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_RECORDHANDLEITEM_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_RECORDHANDLEITEM_CALCULATESIZE_OFFSET))(this);
		}

		static ::HYGProtoTool::RecordHandleItem* CreateInstance()
		{
			return ((::HYGProtoTool::RecordHandleItem*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_RECORDHANDLEITEM_CREATEINSTANCE_OFFSET))();
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::RecordHandleItem* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::RecordHandleItem*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_RECORDHANDLEITEM_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::HYGProtoTool::RecordHandleItem* Clone()
		{
			return ((::HYGProtoTool::RecordHandleItem*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_RECORDHANDLEITEM_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_RECORDHANDLEITEM_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::HYGProtoTool::RecordHandleItem* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::RecordHandleItem*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_RECORDHANDLEITEM_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_RECORDHANDLEITEM_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_RECORDHANDLEITEM_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_RECORDHANDLEITEM_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_RECORDHANDLEITEM___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_RECORDHANDLEITEM_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}
