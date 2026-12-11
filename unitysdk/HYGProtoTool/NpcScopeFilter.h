#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGProtoTool/NpcScopeFilter_Types_ScopeType.h"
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

#define HYGPROTOTOOL_NPCSCOPEFILTER_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x65562B0)
#define HYGPROTOTOOL_NPCSCOPEFILTER_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6555E70)
#define HYGPROTOTOOL_NPCSCOPEFILTER_CLEAR_OFFSET UNITYSDK_OFFSET(0x65554D0)
#define HYGPROTOTOOL_NPCSCOPEFILTER_CLONE_OFFSET UNITYSDK_OFFSET(0x6555680)
#define HYGPROTOTOOL_NPCSCOPEFILTER_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6555C10)
#define HYGPROTOTOOL_NPCSCOPEFILTER_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6555290)
#define HYGPROTOTOOL_NPCSCOPEFILTER_EQUALS_OFFSET UNITYSDK_OFFSET(0x6555A70)
#define HYGPROTOTOOL_NPCSCOPEFILTER_GET_CUSTOMNPCIDLIST_OFFSET UNITYSDK_OFFSET(0x6556440)
#define HYGPROTOTOOL_NPCSCOPEFILTER_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6555940)
#define HYGPROTOTOOL_NPCSCOPEFILTER_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6555640)
#define HYGPROTOTOOL_NPCSCOPEFILTER_GET_SCOPETYPE_OFFSET UNITYSDK_OFFSET(0x6556020)
#define HYGPROTOTOOL_NPCSCOPEFILTER_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6556760)
#define HYGPROTOTOOL_NPCSCOPEFILTER_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6556030)
#define HYGPROTOTOOL_NPCSCOPEFILTER_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6555790)
#define HYGPROTOTOOL_NPCSCOPEFILTER_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6555D90)
#define HYGPROTOTOOL_NPCSCOPEFILTER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x65565E0)
#define HYGPROTOTOOL_NPCSCOPEFILTER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6556110)
#define HYGPROTOTOOL_NPCSCOPEFILTER_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6555A80)
#define HYGPROTOTOOL_NPCSCOPEFILTER_SET_SCOPETYPE_OFFSET UNITYSDK_OFFSET(0x65565D0)
#define HYGPROTOTOOL_NPCSCOPEFILTER_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6555B60)
#define HYGPROTOTOOL_NPCSCOPEFILTER_WRITETO_OFFSET UNITYSDK_OFFSET(0x6556450)
#define HYGPROTOTOOL_NPCSCOPEFILTER__CCTOR_OFFSET UNITYSDK_OFFSET(0x6556360)
#define HYGPROTOTOOL_NPCSCOPEFILTER__CTOR_1_OFFSET UNITYSDK_OFFSET(0x65558B0)
#define HYGPROTOTOOL_NPCSCOPEFILTER__CTOR_OFFSET UNITYSDK_OFFSET(0x6555220)
#define HYGPROTOTOOL_NPCSCOPEFILTER___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6555A60)

namespace HYGProtoTool
{
	inline static constexpr unsigned int NpcScopeFilter_TypeDefinitionIndex = 30207;

	class NpcScopeFilter : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcScopeFilter_TypeDefinitionIndex)->GetStaticField(0x14D68, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_customNpcIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(NpcScopeFilter_TypeDefinitionIndex)->GetStaticField(0x14D70, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* customNpcIdList_; // 0x20
		::HYGProtoTool::NpcScopeFilter_Types_ScopeType scopeType_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSCOPEFILTER__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HYGProtoTool::NpcScopeFilter* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::NpcScopeFilter*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSCOPEFILTER__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSCOPEFILTER__CCTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::NpcScopeFilter* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::NpcScopeFilter*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSCOPEFILTER_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSCOPEFILTER_GET_PARSER_OFFSET))();
		}

		::HYGProtoTool::NpcScopeFilter* Clone()
		{
			return ((::HYGProtoTool::NpcScopeFilter*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSCOPEFILTER_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSCOPEFILTER_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSCOPEFILTER___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::HYGProtoTool::NpcScopeFilter* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::NpcScopeFilter*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSCOPEFILTER_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSCOPEFILTER_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSCOPEFILTER_TOSTRING_OFFSET))(this);
		}

		static ::HYGProtoTool::NpcScopeFilter* CreateInstance()
		{
			return ((::HYGProtoTool::NpcScopeFilter*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSCOPEFILTER_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSCOPEFILTER_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSCOPEFILTER_CALCULATESIZE_OFFSET))(this);
		}

		::HYGProtoTool::NpcScopeFilter_Types_ScopeType get_ScopeType()
		{
			return ((::HYGProtoTool::NpcScopeFilter_Types_ScopeType(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSCOPEFILTER_GET_SCOPETYPE_OFFSET))(this);
		}

		::System::Void MergeFrom(::HYGProtoTool::NpcScopeFilter* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::NpcScopeFilter*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSCOPEFILTER_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSCOPEFILTER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSCOPEFILTER_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::HYGProtoTool::NpcScopeFilter*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::NpcScopeFilter*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSCOPEFILTER_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_CustomNpcIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSCOPEFILTER_GET_CUSTOMNPCIDLIST_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::NpcScopeFilter*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::NpcScopeFilter*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSCOPEFILTER_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSCOPEFILTER_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_ScopeType(::HYGProtoTool::NpcScopeFilter_Types_ScopeType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::NpcScopeFilter_Types_ScopeType))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSCOPEFILTER_SET_SCOPETYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSCOPEFILTER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSCOPEFILTER_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
