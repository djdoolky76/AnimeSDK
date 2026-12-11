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

#define HYGPROTOTOOL_CONDITION_ADDSTATIONGIFTCOUNTEXTENSION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0xD513E70)
#define HYGPROTOTOOL_CONDITION_ADDSTATIONGIFTCOUNTEXTENSION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0xD514520)
#define HYGPROTOTOOL_CONDITION_ADDSTATIONGIFTCOUNTEXTENSION_CLEAR_OFFSET UNITYSDK_OFFSET(0xD513F20)
#define HYGPROTOTOOL_CONDITION_ADDSTATIONGIFTCOUNTEXTENSION_CLONE_OFFSET UNITYSDK_OFFSET(0xD5146A0)
#define HYGPROTOTOOL_CONDITION_ADDSTATIONGIFTCOUNTEXTENSION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xD514360)
#define HYGPROTOTOOL_CONDITION_ADDSTATIONGIFTCOUNTEXTENSION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0xD513A10)
#define HYGPROTOTOOL_CONDITION_ADDSTATIONGIFTCOUNTEXTENSION_EQUALS_OFFSET UNITYSDK_OFFSET(0xD514690)
#define HYGPROTOTOOL_CONDITION_ADDSTATIONGIFTCOUNTEXTENSION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xD514460)
#define HYGPROTOTOOL_CONDITION_ADDSTATIONGIFTCOUNTEXTENSION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0xD514660)
#define HYGPROTOTOOL_CONDITION_ADDSTATIONGIFTCOUNTEXTENSION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0xD5145C0)
#define HYGPROTOTOOL_CONDITION_ADDSTATIONGIFTCOUNTEXTENSION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0xD513BF0)
#define HYGPROTOTOOL_CONDITION_ADDSTATIONGIFTCOUNTEXTENSION_ONCLONE_OFFSET UNITYSDK_OFFSET(0xD5138F0)
#define HYGPROTOTOOL_CONDITION_ADDSTATIONGIFTCOUNTEXTENSION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xD514280)
#define HYGPROTOTOOL_CONDITION_ADDSTATIONGIFTCOUNTEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0xD5137C0)
#define HYGPROTOTOOL_CONDITION_ADDSTATIONGIFTCOUNTEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0xD514790)
#define HYGPROTOTOOL_CONDITION_ADDSTATIONGIFTCOUNTEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xD514830)
#define HYGPROTOTOOL_CONDITION_ADDSTATIONGIFTCOUNTEXTENSION_TOSTRING_OFFSET UNITYSDK_OFFSET(0xD513DC0)
#define HYGPROTOTOOL_CONDITION_ADDSTATIONGIFTCOUNTEXTENSION_WRITETO_OFFSET UNITYSDK_OFFSET(0xD514060)
#define HYGPROTOTOOL_CONDITION_ADDSTATIONGIFTCOUNTEXTENSION__CCTOR_OFFSET UNITYSDK_OFFSET(0xD5141E0)
#define HYGPROTOTOOL_CONDITION_ADDSTATIONGIFTCOUNTEXTENSION__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD5138C0)
#define HYGPROTOTOOL_CONDITION_ADDSTATIONGIFTCOUNTEXTENSION__CTOR_OFFSET UNITYSDK_OFFSET(0xD5138A0)
#define HYGPROTOTOOL_CONDITION_ADDSTATIONGIFTCOUNTEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xD5138E0)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int AddStationGiftCountExtension_TypeDefinitionIndex = 18961;

	class AddStationGiftCountExtension : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(AddStationGiftCountExtension_TypeDefinitionIndex)->GetStaticField(0xF2B8, 2);
		}

		::System::Void _ctor(::HYGProtoTool::Condition::AddStationGiftCountExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::AddStationGiftCountExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_ADDSTATIONGIFTCOUNTEXTENSION__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_ADDSTATIONGIFTCOUNTEXTENSION__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_ADDSTATIONGIFTCOUNTEXTENSION__CTOR_1_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_ADDSTATIONGIFTCOUNTEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_ADDSTATIONGIFTCOUNTEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::HYGProtoTool::Condition::AddStationGiftCountExtension*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::AddStationGiftCountExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_ADDSTATIONGIFTCOUNTEXTENSION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_ADDSTATIONGIFTCOUNTEXTENSION_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_ADDSTATIONGIFTCOUNTEXTENSION_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_ADDSTATIONGIFTCOUNTEXTENSION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_ADDSTATIONGIFTCOUNTEXTENSION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_ADDSTATIONGIFTCOUNTEXTENSION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::Condition::AddStationGiftCountExtension*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::Condition::AddStationGiftCountExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_ADDSTATIONGIFTCOUNTEXTENSION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::HYGProtoTool::Condition::AddStationGiftCountExtension* CreateInstance()
		{
			return ((::HYGProtoTool::Condition::AddStationGiftCountExtension*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_ADDSTATIONGIFTCOUNTEXTENSION_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_ADDSTATIONGIFTCOUNTEXTENSION_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_ADDSTATIONGIFTCOUNTEXTENSION_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::Condition::AddStationGiftCountExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::AddStationGiftCountExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_ADDSTATIONGIFTCOUNTEXTENSION_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_ADDSTATIONGIFTCOUNTEXTENSION_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::Condition::AddStationGiftCountExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::AddStationGiftCountExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_ADDSTATIONGIFTCOUNTEXTENSION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::HYGProtoTool::Condition::AddStationGiftCountExtension* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::Condition::AddStationGiftCountExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_ADDSTATIONGIFTCOUNTEXTENSION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::HYGProtoTool::Condition::AddStationGiftCountExtension* Clone()
		{
			return ((::HYGProtoTool::Condition::AddStationGiftCountExtension*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_ADDSTATIONGIFTCOUNTEXTENSION_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_ADDSTATIONGIFTCOUNTEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_ADDSTATIONGIFTCOUNTEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}
