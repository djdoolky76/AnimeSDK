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

#define HYGPROTOTOOL_FILTERNPCBYFAVOR_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7231110)
#define HYGPROTOTOOL_FILTERNPCBYFAVOR_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7231280)
#define HYGPROTOTOOL_FILTERNPCBYFAVOR_CLEAR_OFFSET UNITYSDK_OFFSET(0x7231E10)
#define HYGPROTOTOOL_FILTERNPCBYFAVOR_CLONE_OFFSET UNITYSDK_OFFSET(0x7232120)
#define HYGPROTOTOOL_FILTERNPCBYFAVOR_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7231980)
#define HYGPROTOTOOL_FILTERNPCBYFAVOR_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7231C20)
#define HYGPROTOTOOL_FILTERNPCBYFAVOR_EQUALS_OFFSET UNITYSDK_OFFSET(0x72323C0)
#define HYGPROTOTOOL_FILTERNPCBYFAVOR_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x72315F0)
#define HYGPROTOTOOL_FILTERNPCBYFAVOR_GET_MAXFAVORLEVEL_OFFSET UNITYSDK_OFFSET(0x7232110)
#define HYGPROTOTOOL_FILTERNPCBYFAVOR_GET_MINFAVORLEVEL_OFFSET UNITYSDK_OFFSET(0x7231B50)
#define HYGPROTOTOOL_FILTERNPCBYFAVOR_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x72320E0)
#define HYGPROTOTOOL_FILTERNPCBYFAVOR_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x72323D0)
#define HYGPROTOTOOL_FILTERNPCBYFAVOR_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7231050)
#define HYGPROTOTOOL_FILTERNPCBYFAVOR_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7232230)
#define HYGPROTOTOOL_FILTERNPCBYFAVOR_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x72311C0)
#define HYGPROTOTOOL_FILTERNPCBYFAVOR_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7231420)
#define HYGPROTOTOOL_FILTERNPCBYFAVOR_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x72316B0)
#define HYGPROTOTOOL_FILTERNPCBYFAVOR_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7231540)
#define HYGPROTOTOOL_FILTERNPCBYFAVOR_SET_MAXFAVORLEVEL_OFFSET UNITYSDK_OFFSET(0x7231970)
#define HYGPROTOTOOL_FILTERNPCBYFAVOR_SET_MINFAVORLEVEL_OFFSET UNITYSDK_OFFSET(0x7231B60)
#define HYGPROTOTOOL_FILTERNPCBYFAVOR_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7231B70)
#define HYGPROTOTOOL_FILTERNPCBYFAVOR_WRITETO_OFFSET UNITYSDK_OFFSET(0x7231F60)
#define HYGPROTOTOOL_FILTERNPCBYFAVOR__CCTOR_OFFSET UNITYSDK_OFFSET(0x7232320)
#define HYGPROTOTOOL_FILTERNPCBYFAVOR__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7231950)
#define HYGPROTOTOOL_FILTERNPCBYFAVOR__CTOR_OFFSET UNITYSDK_OFFSET(0x7231900)
#define HYGPROTOTOOL_FILTERNPCBYFAVOR___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7231F50)

namespace HYGProtoTool
{
	inline static constexpr unsigned int FilterNpcByFavor_TypeDefinitionIndex = 36631;

	class FilterNpcByFavor : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FilterNpcByFavor_TypeDefinitionIndex)->GetStaticField(0x10F30, 2);
		}
		::System::UInt32 minFavorLevel_; // 0x20
		::System::UInt32 maxFavorLevel_; // 0x24

		::System::Void _ctor(::HYGProtoTool::FilterNpcByFavor* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterNpcByFavor*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERNPCBYFAVOR__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERNPCBYFAVOR__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERNPCBYFAVOR__CCTOR_OFFSET))();
		}

		::System::Void MergeFrom(::HYGProtoTool::FilterNpcByFavor* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterNpcByFavor*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERNPCBYFAVOR_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERNPCBYFAVOR_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::FilterNpcByFavor*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::FilterNpcByFavor*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERNPCBYFAVOR_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERNPCBYFAVOR_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERNPCBYFAVOR_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERNPCBYFAVOR_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERNPCBYFAVOR_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_MaxFavorLevel(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERNPCBYFAVOR_SET_MAXFAVORLEVEL_OFFSET))(this, E195662459BB85EA);
		}

		static ::HYGProtoTool::FilterNpcByFavor* CreateInstance()
		{
			return ((::HYGProtoTool::FilterNpcByFavor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERNPCBYFAVOR_CREATEINSTANCE_OFFSET))();
		}

		::System::UInt32 get_MinFavorLevel()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERNPCBYFAVOR_GET_MINFAVORLEVEL_OFFSET))(this);
		}

		::System::Void set_MinFavorLevel(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERNPCBYFAVOR_SET_MINFAVORLEVEL_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERNPCBYFAVOR_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::FilterNpcByFavor* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterNpcByFavor*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERNPCBYFAVOR_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERNPCBYFAVOR___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERNPCBYFAVOR_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERNPCBYFAVOR_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERNPCBYFAVOR_GET_PARSER_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERNPCBYFAVOR_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::UInt32 get_MaxFavorLevel()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERNPCBYFAVOR_GET_MAXFAVORLEVEL_OFFSET))(this);
		}

		::HYGProtoTool::FilterNpcByFavor* Clone()
		{
			return ((::HYGProtoTool::FilterNpcByFavor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERNPCBYFAVOR_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::HYGProtoTool::FilterNpcByFavor* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::FilterNpcByFavor*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERNPCBYFAVOR_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::HYGProtoTool::FilterNpcByFavor*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterNpcByFavor*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERNPCBYFAVOR_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERNPCBYFAVOR_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
