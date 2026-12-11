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

#define HYGPROTOTOOL_FILTERITEMBYSTAR_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7FDCE10)
#define HYGPROTOTOOL_FILTERITEMBYSTAR_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7FDC220)
#define HYGPROTOTOOL_FILTERITEMBYSTAR_CLEAR_OFFSET UNITYSDK_OFFSET(0x7FDC3C0)
#define HYGPROTOTOOL_FILTERITEMBYSTAR_CLONE_OFFSET UNITYSDK_OFFSET(0x7FDD0C0)
#define HYGPROTOTOOL_FILTERITEMBYSTAR_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7FDD290)
#define HYGPROTOTOOL_FILTERITEMBYSTAR_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7FDC6B0)
#define HYGPROTOTOOL_FILTERITEMBYSTAR_EQUALS_OFFSET UNITYSDK_OFFSET(0x7FDCF80)
#define HYGPROTOTOOL_FILTERITEMBYSTAR_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7FDC940)
#define HYGPROTOTOOL_FILTERITEMBYSTAR_GET_MAXSTARLEVEL_OFFSET UNITYSDK_OFFSET(0x7FDCF70)
#define HYGPROTOTOOL_FILTERITEMBYSTAR_GET_MINSTARLEVEL_OFFSET UNITYSDK_OFFSET(0x7FDCC80)
#define HYGPROTOTOOL_FILTERITEMBYSTAR_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7FDD220)
#define HYGPROTOTOOL_FILTERITEMBYSTAR_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7FDD6B0)
#define HYGPROTOTOOL_FILTERITEMBYSTAR_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7FDCAB0)
#define HYGPROTOTOOL_FILTERITEMBYSTAR_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7FDC5C0)
#define HYGPROTOTOOL_FILTERITEMBYSTAR_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7FDC500)
#define HYGPROTOTOOL_FILTERITEMBYSTAR_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7FDCFA0)
#define HYGPROTOTOOL_FILTERITEMBYSTAR_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7FDD460)
#define HYGPROTOTOOL_FILTERITEMBYSTAR_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7FDCEC0)
#define HYGPROTOTOOL_FILTERITEMBYSTAR_SET_MAXSTARLEVEL_OFFSET UNITYSDK_OFFSET(0x7FDD280)
#define HYGPROTOTOOL_FILTERITEMBYSTAR_SET_MINSTARLEVEL_OFFSET UNITYSDK_OFFSET(0x7FDCF90)
#define HYGPROTOTOOL_FILTERITEMBYSTAR_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7FDCA00)
#define HYGPROTOTOOL_FILTERITEMBYSTAR_WRITETO_OFFSET UNITYSDK_OFFSET(0x7FDCC90)
#define HYGPROTOTOOL_FILTERITEMBYSTAR__CCTOR_OFFSET UNITYSDK_OFFSET(0x7FDC8A0)
#define HYGPROTOTOOL_FILTERITEMBYSTAR__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7FDD260)
#define HYGPROTOTOOL_FILTERITEMBYSTAR__CTOR_OFFSET UNITYSDK_OFFSET(0x7FDD1D0)
#define HYGPROTOTOOL_FILTERITEMBYSTAR___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7FDD250)

namespace HYGProtoTool
{
	inline static constexpr unsigned int FilterItemByStar_TypeDefinitionIndex = 40238;

	class FilterItemByStar : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FilterItemByStar_TypeDefinitionIndex)->GetStaticField(0x10F00, 2);
		}
		::System::UInt32 maxStarLevel_; // 0x20
		::System::UInt32 minStarLevel_; // 0x24

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYSTAR__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::HYGProtoTool::FilterItemByStar* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterItemByStar*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYSTAR__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYSTAR__CTOR_1_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYSTAR_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYSTAR_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::FilterItemByStar*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::FilterItemByStar*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYSTAR_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void OnClone(::HYGProtoTool::FilterItemByStar*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterItemByStar*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYSTAR_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYSTAR_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYSTAR_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYSTAR_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_MinStarLevel()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYSTAR_GET_MINSTARLEVEL_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYSTAR_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYSTAR_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::UInt32 get_MaxStarLevel()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYSTAR_GET_MAXSTARLEVEL_OFFSET))(this);
		}

		::System::Boolean Equals(::HYGProtoTool::FilterItemByStar* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::FilterItemByStar*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYSTAR_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::FilterItemByStar* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterItemByStar*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYSTAR_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYSTAR_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_MinStarLevel(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYSTAR_SET_MINSTARLEVEL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYSTAR_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::HYGProtoTool::FilterItemByStar* Clone()
		{
			return ((::HYGProtoTool::FilterItemByStar*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYSTAR_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYSTAR_GET_PARSER_OFFSET))();
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYSTAR___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void set_MaxStarLevel(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYSTAR_SET_MAXSTARLEVEL_OFFSET))(this, E195662459BB85EA);
		}

		static ::HYGProtoTool::FilterItemByStar* CreateInstance()
		{
			return ((::HYGProtoTool::FilterItemByStar*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYSTAR_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYSTAR_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::FilterItemByStar* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterItemByStar*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYSTAR_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
