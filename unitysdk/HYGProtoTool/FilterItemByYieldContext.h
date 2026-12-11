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

#define HYGPROTOTOOL_FILTERITEMBYYIELDCONTEXT_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6F91730)
#define HYGPROTOTOOL_FILTERITEMBYYIELDCONTEXT_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6F90DF0)
#define HYGPROTOTOOL_FILTERITEMBYYIELDCONTEXT_CLEAR_OFFSET UNITYSDK_OFFSET(0x6F90960)
#define HYGPROTOTOOL_FILTERITEMBYYIELDCONTEXT_CLONE_OFFSET UNITYSDK_OFFSET(0x6F90ED0)
#define HYGPROTOTOOL_FILTERITEMBYYIELDCONTEXT_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6F917E0)
#define HYGPROTOTOOL_FILTERITEMBYYIELDCONTEXT_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6F90AD0)
#define HYGPROTOTOOL_FILTERITEMBYYIELDCONTEXT_EQUALS_OFFSET UNITYSDK_OFFSET(0x6F91300)
#define HYGPROTOTOOL_FILTERITEMBYYIELDCONTEXT_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6F91190)
#define HYGPROTOTOOL_FILTERITEMBYYIELDCONTEXT_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6F91310)
#define HYGPROTOTOOL_FILTERITEMBYYIELDCONTEXT_GET_YIELDSCENECFGIDLIST_OFFSET UNITYSDK_OFFSET(0x6F90670)
#define HYGPROTOTOOL_FILTERITEMBYYIELDCONTEXT_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6F91400)
#define HYGPROTOTOOL_FILTERITEMBYYIELDCONTEXT_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6F90690)
#define HYGPROTOTOOL_FILTERITEMBYYIELDCONTEXT_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6F90FC0)
#define HYGPROTOTOOL_FILTERITEMBYYIELDCONTEXT_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6F914D0)
#define HYGPROTOTOOL_FILTERITEMBYYIELDCONTEXT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6F90530)
#define HYGPROTOTOOL_FILTERITEMBYYIELDCONTEXT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6F90D10)
#define HYGPROTOTOOL_FILTERITEMBYYIELDCONTEXT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6F910E0)
#define HYGPROTOTOOL_FILTERITEMBYYIELDCONTEXT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6F91250)
#define HYGPROTOTOOL_FILTERITEMBYYIELDCONTEXT_WRITETO_OFFSET UNITYSDK_OFFSET(0x6F915B0)
#define HYGPROTOTOOL_FILTERITEMBYYIELDCONTEXT__CCTOR_OFFSET UNITYSDK_OFFSET(0x6F91340)
#define HYGPROTOTOOL_FILTERITEMBYYIELDCONTEXT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6F908F0)
#define HYGPROTOTOOL_FILTERITEMBYYIELDCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x6F90860)
#define HYGPROTOTOOL_FILTERITEMBYYIELDCONTEXT___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6F90680)

namespace HYGProtoTool
{
	inline static constexpr unsigned int FilterItemByYieldContext_TypeDefinitionIndex = 35096;

	class FilterItemByYieldContext : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_yieldSceneCfgIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(FilterItemByYieldContext_TypeDefinitionIndex)->GetStaticField(0x10F18, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FilterItemByYieldContext_TypeDefinitionIndex)->GetStaticField(0x10F20, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* yieldSceneCfgIdList_; // 0x20

		::System::Void _ctor(::HYGProtoTool::FilterItemByYieldContext* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterItemByYieldContext*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYYIELDCONTEXT__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYYIELDCONTEXT__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYYIELDCONTEXT__CTOR_1_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYYIELDCONTEXT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_YieldSceneCfgIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYYIELDCONTEXT_GET_YIELDSCENECFGIDLIST_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYYIELDCONTEXT___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYYIELDCONTEXT_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYYIELDCONTEXT_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::FilterItemByYieldContext* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterItemByYieldContext*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYYIELDCONTEXT_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYYIELDCONTEXT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYYIELDCONTEXT_CALCULATESIZE_OFFSET))(this);
		}

		::HYGProtoTool::FilterItemByYieldContext* Clone()
		{
			return ((::HYGProtoTool::FilterItemByYieldContext*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYYIELDCONTEXT_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYYIELDCONTEXT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYYIELDCONTEXT_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYYIELDCONTEXT_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::HYGProtoTool::FilterItemByYieldContext* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::FilterItemByYieldContext*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYYIELDCONTEXT_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYYIELDCONTEXT_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom_1(::HYGProtoTool::FilterItemByYieldContext* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterItemByYieldContext*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYYIELDCONTEXT_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::FilterItemByYieldContext*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::FilterItemByYieldContext*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYYIELDCONTEXT_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYYIELDCONTEXT_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYYIELDCONTEXT_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::HYGProtoTool::FilterItemByYieldContext*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterItemByYieldContext*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYYIELDCONTEXT_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::HYGProtoTool::FilterItemByYieldContext* CreateInstance()
		{
			return ((::HYGProtoTool::FilterItemByYieldContext*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYYIELDCONTEXT_CREATEINSTANCE_OFFSET))();
		}
	};
}
