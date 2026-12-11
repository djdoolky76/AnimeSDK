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

#define HYGPROTOTOOL_FILTERNPCBYGROWTHLEVEL_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x631B670)
#define HYGPROTOTOOL_FILTERNPCBYGROWTHLEVEL_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x631B060)
#define HYGPROTOTOOL_FILTERNPCBYGROWTHLEVEL_CLEAR_OFFSET UNITYSDK_OFFSET(0x631B8F0)
#define HYGPROTOTOOL_FILTERNPCBYGROWTHLEVEL_CLONE_OFFSET UNITYSDK_OFFSET(0x631BD10)
#define HYGPROTOTOOL_FILTERNPCBYGROWTHLEVEL_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x631AC90)
#define HYGPROTOTOOL_FILTERNPCBYGROWTHLEVEL_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x631B2F0)
#define HYGPROTOTOOL_FILTERNPCBYGROWTHLEVEL_EQUALS_OFFSET UNITYSDK_OFFSET(0x631B050)
#define HYGPROTOTOOL_FILTERNPCBYGROWTHLEVEL_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x631BAE0)
#define HYGPROTOTOOL_FILTERNPCBYGROWTHLEVEL_GET_MAXGROWTHLEVEL_OFFSET UNITYSDK_OFFSET(0x631BD00)
#define HYGPROTOTOOL_FILTERNPCBYGROWTHLEVEL_GET_MINGROWTHLEVEL_OFFSET UNITYSDK_OFFSET(0x631B040)
#define HYGPROTOTOOL_FILTERNPCBYGROWTHLEVEL_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x631ABF0)
#define HYGPROTOTOOL_FILTERNPCBYGROWTHLEVEL_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x631BBA0)
#define HYGPROTOTOOL_FILTERNPCBYGROWTHLEVEL_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x631B720)
#define HYGPROTOTOOL_FILTERNPCBYGROWTHLEVEL_ONCLONE_OFFSET UNITYSDK_OFFSET(0x631B200)
#define HYGPROTOTOOL_FILTERNPCBYGROWTHLEVEL_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x631AE60)
#define HYGPROTOTOOL_FILTERNPCBYGROWTHLEVEL_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x631AF20)
#define HYGPROTOTOOL_FILTERNPCBYGROWTHLEVEL_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x631A9A0)
#define HYGPROTOTOOL_FILTERNPCBYGROWTHLEVEL_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x631BE40)
#define HYGPROTOTOOL_FILTERNPCBYGROWTHLEVEL_SET_MAXGROWTHLEVEL_OFFSET UNITYSDK_OFFSET(0x631BE20)
#define HYGPROTOTOOL_FILTERNPCBYGROWTHLEVEL_SET_MINGROWTHLEVEL_OFFSET UNITYSDK_OFFSET(0x631BE30)
#define HYGPROTOTOOL_FILTERNPCBYGROWTHLEVEL_TOSTRING_OFFSET UNITYSDK_OFFSET(0x631BA30)
#define HYGPROTOTOOL_FILTERNPCBYGROWTHLEVEL_WRITETO_OFFSET UNITYSDK_OFFSET(0x631B4F0)
#define HYGPROTOTOOL_FILTERNPCBYGROWTHLEVEL__CCTOR_OFFSET UNITYSDK_OFFSET(0x631BC60)
#define HYGPROTOTOOL_FILTERNPCBYGROWTHLEVEL__CTOR_1_OFFSET UNITYSDK_OFFSET(0x631AC70)
#define HYGPROTOTOOL_FILTERNPCBYGROWTHLEVEL__CTOR_OFFSET UNITYSDK_OFFSET(0x631AC20)
#define HYGPROTOTOOL_FILTERNPCBYGROWTHLEVEL___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x631B4E0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int FilterNpcByGrowthLevel_TypeDefinitionIndex = 28964;

	class FilterNpcByGrowthLevel : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FilterNpcByGrowthLevel_TypeDefinitionIndex)->GetStaticField(0x10F38, 2);
		}
		::System::UInt32 minGrowthLevel_; // 0x20
		::System::UInt32 maxGrowthLevel_; // 0x24

		::System::Void _ctor(::HYGProtoTool::FilterNpcByGrowthLevel* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterNpcByGrowthLevel*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERNPCBYGROWTHLEVEL__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERNPCBYGROWTHLEVEL__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERNPCBYGROWTHLEVEL__CTOR_1_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERNPCBYGROWTHLEVEL_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERNPCBYGROWTHLEVEL_GET_PARSER_OFFSET))();
		}

		static ::HYGProtoTool::FilterNpcByGrowthLevel* CreateInstance()
		{
			return ((::HYGProtoTool::FilterNpcByGrowthLevel*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERNPCBYGROWTHLEVEL_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERNPCBYGROWTHLEVEL_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_MinGrowthLevel()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERNPCBYGROWTHLEVEL_GET_MINGROWTHLEVEL_OFFSET))(this);
		}

		::System::Boolean Equals(::HYGProtoTool::FilterNpcByGrowthLevel* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::FilterNpcByGrowthLevel*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERNPCBYGROWTHLEVEL_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERNPCBYGROWTHLEVEL_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::HYGProtoTool::FilterNpcByGrowthLevel*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterNpcByGrowthLevel*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERNPCBYGROWTHLEVEL_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERNPCBYGROWTHLEVEL___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERNPCBYGROWTHLEVEL_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERNPCBYGROWTHLEVEL_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::FilterNpcByGrowthLevel* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterNpcByGrowthLevel*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERNPCBYGROWTHLEVEL_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERNPCBYGROWTHLEVEL_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERNPCBYGROWTHLEVEL_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::HYGProtoTool::FilterNpcByGrowthLevel* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterNpcByGrowthLevel*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERNPCBYGROWTHLEVEL_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERNPCBYGROWTHLEVEL_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::FilterNpcByGrowthLevel*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::FilterNpcByGrowthLevel*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERNPCBYGROWTHLEVEL_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::UInt32 get_MaxGrowthLevel()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERNPCBYGROWTHLEVEL_GET_MAXGROWTHLEVEL_OFFSET))(this);
		}

		::HYGProtoTool::FilterNpcByGrowthLevel* Clone()
		{
			return ((::HYGProtoTool::FilterNpcByGrowthLevel*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERNPCBYGROWTHLEVEL_CLONE_OFFSET))(this);
		}

		::System::Void set_MaxGrowthLevel(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERNPCBYGROWTHLEVEL_SET_MAXGROWTHLEVEL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_MinGrowthLevel(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERNPCBYGROWTHLEVEL_SET_MINGROWTHLEVEL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERNPCBYGROWTHLEVEL_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERNPCBYGROWTHLEVEL_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}
