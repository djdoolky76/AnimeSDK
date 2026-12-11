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

#define HYGPROTOTOOL_FILTERENTITYBYFUNCTIONAREA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x801AD30)
#define HYGPROTOTOOL_FILTERENTITYBYFUNCTIONAREA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x801AEB0)
#define HYGPROTOTOOL_FILTERENTITYBYFUNCTIONAREA_CLEAR_OFFSET UNITYSDK_OFFSET(0x801AA70)
#define HYGPROTOTOOL_FILTERENTITYBYFUNCTIONAREA_CLONE_OFFSET UNITYSDK_OFFSET(0x801A6D0)
#define HYGPROTOTOOL_FILTERENTITYBYFUNCTIONAREA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8019F00)
#define HYGPROTOTOOL_FILTERENTITYBYFUNCTIONAREA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x801A4E0)
#define HYGPROTOTOOL_FILTERENTITYBYFUNCTIONAREA_EQUALS_OFFSET UNITYSDK_OFFSET(0x801A0E0)
#define HYGPROTOTOOL_FILTERENTITYBYFUNCTIONAREA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x801ADE0)
#define HYGPROTOTOOL_FILTERENTITYBYFUNCTIONAREA_GET_FUNCTIONAREABLUEPRINTCFGID_OFFSET UNITYSDK_OFFSET(0x801A3B0)
#define HYGPROTOTOOL_FILTERENTITYBYFUNCTIONAREA_GET_ISFINISHCONSTRUCTING_OFFSET UNITYSDK_OFFSET(0x801A3A0)
#define HYGPROTOTOOL_FILTERENTITYBYFUNCTIONAREA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x801AFE0)
#define HYGPROTOTOOL_FILTERENTITYBYFUNCTIONAREA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x801A9B0)
#define HYGPROTOTOOL_FILTERENTITYBYFUNCTIONAREA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x801A7E0)
#define HYGPROTOTOOL_FILTERENTITYBYFUNCTIONAREA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x801A3C0)
#define HYGPROTOTOOL_FILTERENTITYBYFUNCTIONAREA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x801A000)
#define HYGPROTOTOOL_FILTERENTITYBYFUNCTIONAREA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x8019DE0)
#define HYGPROTOTOOL_FILTERENTITYBYFUNCTIONAREA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x801A0F0)
#define HYGPROTOTOOL_FILTERENTITYBYFUNCTIONAREA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x801B0D0)
#define HYGPROTOTOOL_FILTERENTITYBYFUNCTIONAREA_SET_FUNCTIONAREABLUEPRINTCFGID_OFFSET UNITYSDK_OFFSET(0x801B010)
#define HYGPROTOTOOL_FILTERENTITYBYFUNCTIONAREA_SET_ISFINISHCONSTRUCTING_OFFSET UNITYSDK_OFFSET(0x8019D60)
#define HYGPROTOTOOL_FILTERENTITYBYFUNCTIONAREA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x801B020)
#define HYGPROTOTOOL_FILTERENTITYBYFUNCTIONAREA_WRITETO_OFFSET UNITYSDK_OFFSET(0x801ABB0)
#define HYGPROTOTOOL_FILTERENTITYBYFUNCTIONAREA__CCTOR_OFFSET UNITYSDK_OFFSET(0x801A300)
#define HYGPROTOTOOL_FILTERENTITYBYFUNCTIONAREA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8019DC0)
#define HYGPROTOTOOL_FILTERENTITYBYFUNCTIONAREA__CTOR_OFFSET UNITYSDK_OFFSET(0x8019D70)
#define HYGPROTOTOOL_FILTERENTITYBYFUNCTIONAREA___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x801AEA0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int FilterEntityByFunctionArea_TypeDefinitionIndex = 40394;

	class FilterEntityByFunctionArea : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FilterEntityByFunctionArea_TypeDefinitionIndex)->GetStaticField(0x10E50, 2);
		}
		::System::UInt32 functionAreaBlueprintCfgId_; // 0x20
		::System::Boolean isFinishConstructing_; // 0x24

		::System::Void _ctor(::HYGProtoTool::FilterEntityByFunctionArea* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterEntityByFunctionArea*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERENTITYBYFUNCTIONAREA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERENTITYBYFUNCTIONAREA__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERENTITYBYFUNCTIONAREA__CTOR_1_OFFSET))(this);
		}

		::System::Void set_IsFinishConstructing(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERENTITYBYFUNCTIONAREA_SET_ISFINISHCONSTRUCTING_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERENTITYBYFUNCTIONAREA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::HYGProtoTool::FilterEntityByFunctionArea* CreateInstance()
		{
			return ((::HYGProtoTool::FilterEntityByFunctionArea*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERENTITYBYFUNCTIONAREA_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean Equals(::HYGProtoTool::FilterEntityByFunctionArea* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::FilterEntityByFunctionArea*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERENTITYBYFUNCTIONAREA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERENTITYBYFUNCTIONAREA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean get_IsFinishConstructing()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERENTITYBYFUNCTIONAREA_GET_ISFINISHCONSTRUCTING_OFFSET))(this);
		}

		::System::UInt32 get_FunctionAreaBlueprintCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERENTITYBYFUNCTIONAREA_GET_FUNCTIONAREABLUEPRINTCFGID_OFFSET))(this);
		}

		::System::Void OnClone(::HYGProtoTool::FilterEntityByFunctionArea*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterEntityByFunctionArea*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERENTITYBYFUNCTIONAREA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::HYGProtoTool::FilterEntityByFunctionArea* Clone()
		{
			return ((::HYGProtoTool::FilterEntityByFunctionArea*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERENTITYBYFUNCTIONAREA_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERENTITYBYFUNCTIONAREA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::FilterEntityByFunctionArea* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterEntityByFunctionArea*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERENTITYBYFUNCTIONAREA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::FilterEntityByFunctionArea* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterEntityByFunctionArea*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERENTITYBYFUNCTIONAREA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::FilterEntityByFunctionArea*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::FilterEntityByFunctionArea*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERENTITYBYFUNCTIONAREA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERENTITYBYFUNCTIONAREA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERENTITYBYFUNCTIONAREA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERENTITYBYFUNCTIONAREA___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERENTITYBYFUNCTIONAREA_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERENTITYBYFUNCTIONAREA_GET_PARSER_OFFSET))();
		}

		::System::Void set_FunctionAreaBlueprintCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERENTITYBYFUNCTIONAREA_SET_FUNCTIONAREABLUEPRINTCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERENTITYBYFUNCTIONAREA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERENTITYBYFUNCTIONAREA_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERENTITYBYFUNCTIONAREA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERENTITYBYFUNCTIONAREA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}
