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

#define HYGPROTOTOOL_FILTERITEMBYSETID_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x70DF510)
#define HYGPROTOTOOL_FILTERITEMBYSETID_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x70DF5C0)
#define HYGPROTOTOOL_FILTERITEMBYSETID_CLEAR_OFFSET UNITYSDK_OFFSET(0x70DF9E0)
#define HYGPROTOTOOL_FILTERITEMBYSETID_CLONE_OFFSET UNITYSDK_OFFSET(0x70DEDE0)
#define HYGPROTOTOOL_FILTERITEMBYSETID_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x70DF860)
#define HYGPROTOTOOL_FILTERITEMBYSETID_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x70DEBA0)
#define HYGPROTOTOOL_FILTERITEMBYSETID_EQUALS_OFFSET UNITYSDK_OFFSET(0x70DEA60)
#define HYGPROTOTOOL_FILTERITEMBYSETID_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x70DF7A0)
#define HYGPROTOTOOL_FILTERITEMBYSETID_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x70DF350)
#define HYGPROTOTOOL_FILTERITEMBYSETID_GET_SETIDLIST_OFFSET UNITYSDK_OFFSET(0x70DEA70)
#define HYGPROTOTOOL_FILTERITEMBYSETID_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x70DF0A0)
#define HYGPROTOTOOL_FILTERITEMBYSETID_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x70DEEF0)
#define HYGPROTOTOOL_FILTERITEMBYSETID_ONCLONE_OFFSET UNITYSDK_OFFSET(0x70DEA80)
#define HYGPROTOTOOL_FILTERITEMBYSETID_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x70DEFC0)
#define HYGPROTOTOOL_FILTERITEMBYSETID_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x70DE900)
#define HYGPROTOTOOL_FILTERITEMBYSETID_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x70DFB60)
#define HYGPROTOTOOL_FILTERITEMBYSETID_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x70DF6C0)
#define HYGPROTOTOOL_FILTERITEMBYSETID_TOSTRING_OFFSET UNITYSDK_OFFSET(0x70DFC80)
#define HYGPROTOTOOL_FILTERITEMBYSETID_WRITETO_OFFSET UNITYSDK_OFFSET(0x70DF390)
#define HYGPROTOTOOL_FILTERITEMBYSETID__CCTOR_OFFSET UNITYSDK_OFFSET(0x70DF270)
#define HYGPROTOTOOL_FILTERITEMBYSETID__CTOR_1_OFFSET UNITYSDK_OFFSET(0x70DE890)
#define HYGPROTOTOOL_FILTERITEMBYSETID__CTOR_OFFSET UNITYSDK_OFFSET(0x70DE800)
#define HYGPROTOTOOL_FILTERITEMBYSETID___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x70DFB50)

namespace HYGProtoTool
{
	inline static constexpr unsigned int FilterItemBySetId_TypeDefinitionIndex = 35812;

	class FilterItemBySetId : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FilterItemBySetId_TypeDefinitionIndex)->GetStaticField(0x10EF0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_setIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(FilterItemBySetId_TypeDefinitionIndex)->GetStaticField(0x10EF8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* setIdList_; // 0x20

		::System::Void _ctor(::HYGProtoTool::FilterItemBySetId* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterItemBySetId*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYSETID__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYSETID__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYSETID__CTOR_1_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYSETID_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::HYGProtoTool::FilterItemBySetId* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::FilterItemBySetId*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYSETID_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_SetIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYSETID_GET_SETIDLIST_OFFSET))(this);
		}

		::System::Void OnClone(::HYGProtoTool::FilterItemBySetId*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterItemBySetId*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYSETID_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::HYGProtoTool::FilterItemBySetId* Clone()
		{
			return ((::HYGProtoTool::FilterItemBySetId*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYSETID_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::HYGProtoTool::FilterItemBySetId* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterItemBySetId*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYSETID_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::FilterItemBySetId*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::FilterItemBySetId*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYSETID_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYSETID_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYSETID_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYSETID_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYSETID_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYSETID_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::HYGProtoTool::FilterItemBySetId* CreateInstance()
		{
			return ((::HYGProtoTool::FilterItemBySetId*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYSETID_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYSETID_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYSETID_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYSETID___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYSETID_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYSETID_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYSETID_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::FilterItemBySetId* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterItemBySetId*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYSETID_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
