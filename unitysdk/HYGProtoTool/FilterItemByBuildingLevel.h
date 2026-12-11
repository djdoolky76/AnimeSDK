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

#define HYGPROTOTOOL_FILTERITEMBYBUILDINGLEVEL_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x70190A0)
#define HYGPROTOTOOL_FILTERITEMBYBUILDINGLEVEL_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7019B90)
#define HYGPROTOTOOL_FILTERITEMBYBUILDINGLEVEL_CLEAR_OFFSET UNITYSDK_OFFSET(0x7018F60)
#define HYGPROTOTOOL_FILTERITEMBYBUILDINGLEVEL_CLONE_OFFSET UNITYSDK_OFFSET(0x7019750)
#define HYGPROTOTOOL_FILTERITEMBYBUILDINGLEVEL_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x70199B0)
#define HYGPROTOTOOL_FILTERITEMBYBUILDINGLEVEL_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7018D70)
#define HYGPROTOTOOL_FILTERITEMBYBUILDINGLEVEL_EQUALS_OFFSET UNITYSDK_OFFSET(0x7019D30)
#define HYGPROTOTOOL_FILTERITEMBYBUILDINGLEVEL_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x70195E0)
#define HYGPROTOTOOL_FILTERITEMBYBUILDINGLEVEL_GET_OPERATOR_OFFSET UNITYSDK_OFFSET(0x7019DF0)
#define HYGPROTOTOOL_FILTERITEMBYBUILDINGLEVEL_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x70196A0)
#define HYGPROTOTOOL_FILTERITEMBYBUILDINGLEVEL_GET_THRESHLEVEL_OFFSET UNITYSDK_OFFSET(0x70192D0)
#define HYGPROTOTOOL_FILTERITEMBYBUILDINGLEVEL_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x70192F0)
#define HYGPROTOTOOL_FILTERITEMBYBUILDINGLEVEL_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7018B90)
#define HYGPROTOTOOL_FILTERITEMBYBUILDINGLEVEL_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7018C50)
#define HYGPROTOTOOL_FILTERITEMBYBUILDINGLEVEL_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7019AB0)
#define HYGPROTOTOOL_FILTERITEMBYBUILDINGLEVEL_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x70194C0)
#define HYGPROTOTOOL_FILTERITEMBYBUILDINGLEVEL_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7018930)
#define HYGPROTOTOOL_FILTERITEMBYBUILDINGLEVEL_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7019900)
#define HYGPROTOTOOL_FILTERITEMBYBUILDINGLEVEL_SET_OPERATOR_OFFSET UNITYSDK_OFFSET(0x70192E0)
#define HYGPROTOTOOL_FILTERITEMBYBUILDINGLEVEL_SET_THRESHLEVEL_OFFSET UNITYSDK_OFFSET(0x7018B80)
#define HYGPROTOTOOL_FILTERITEMBYBUILDINGLEVEL_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7019D40)
#define HYGPROTOTOOL_FILTERITEMBYBUILDINGLEVEL_WRITETO_OFFSET UNITYSDK_OFFSET(0x7019150)
#define HYGPROTOTOOL_FILTERITEMBYBUILDINGLEVEL__CCTOR_OFFSET UNITYSDK_OFFSET(0x7019860)
#define HYGPROTOTOOL_FILTERITEMBYBUILDINGLEVEL__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7019730)
#define HYGPROTOTOOL_FILTERITEMBYBUILDINGLEVEL__CTOR_OFFSET UNITYSDK_OFFSET(0x70196E0)
#define HYGPROTOTOOL_FILTERITEMBYBUILDINGLEVEL___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x70196D0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int FilterItemByBuildingLevel_TypeDefinitionIndex = 35398;

	class FilterItemByBuildingLevel : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FilterItemByBuildingLevel_TypeDefinitionIndex)->GetStaticField(0x10E90, 2);
		}
		::System::UInt32 operator_; // 0x20
		::System::UInt32 threshLevel_; // 0x24

		::System::Void _ctor(::HYGProtoTool::FilterItemByBuildingLevel* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterItemByBuildingLevel*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYBUILDINGLEVEL__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYBUILDINGLEVEL__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYBUILDINGLEVEL__CCTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYBUILDINGLEVEL_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_ThreshLevel(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYBUILDINGLEVEL_SET_THRESHLEVEL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::HYGProtoTool::FilterItemByBuildingLevel* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterItemByBuildingLevel*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYBUILDINGLEVEL_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::HYGProtoTool::FilterItemByBuildingLevel*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterItemByBuildingLevel*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYBUILDINGLEVEL_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYBUILDINGLEVEL_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYBUILDINGLEVEL_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYBUILDINGLEVEL_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_ThreshLevel()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYBUILDINGLEVEL_GET_THRESHLEVEL_OFFSET))(this);
		}

		::System::Void set_Operator(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYBUILDINGLEVEL_SET_OPERATOR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYBUILDINGLEVEL_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYBUILDINGLEVEL_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYBUILDINGLEVEL_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYBUILDINGLEVEL_GET_PARSER_OFFSET))();
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYBUILDINGLEVEL___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::HYGProtoTool::FilterItemByBuildingLevel* Clone()
		{
			return ((::HYGProtoTool::FilterItemByBuildingLevel*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYBUILDINGLEVEL_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYBUILDINGLEVEL_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::HYGProtoTool::FilterItemByBuildingLevel* CreateInstance()
		{
			return ((::HYGProtoTool::FilterItemByBuildingLevel*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYBUILDINGLEVEL_CREATEINSTANCE_OFFSET))();
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::FilterItemByBuildingLevel* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterItemByBuildingLevel*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYBUILDINGLEVEL_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYBUILDINGLEVEL_CALCULATESIZE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::FilterItemByBuildingLevel*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::FilterItemByBuildingLevel*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYBUILDINGLEVEL_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::HYGProtoTool::FilterItemByBuildingLevel* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::FilterItemByBuildingLevel*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYBUILDINGLEVEL_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYBUILDINGLEVEL_TOSTRING_OFFSET))(this);
		}

		::System::UInt32 get_Operator()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYBUILDINGLEVEL_GET_OPERATOR_OFFSET))(this);
		}
	};
}
