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

#define HYGPROTOTOOL_SIZERANGE_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x8140580)
#define HYGPROTOTOOL_SIZERANGE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x81407C0)
#define HYGPROTOTOOL_SIZERANGE_CLEAR_OFFSET UNITYSDK_OFFSET(0x8140FB0)
#define HYGPROTOTOOL_SIZERANGE_CLONE_OFFSET UNITYSDK_OFFSET(0x8140C20)
#define HYGPROTOTOOL_SIZERANGE_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8140670)
#define HYGPROTOTOOL_SIZERANGE_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x813FD20)
#define HYGPROTOTOOL_SIZERANGE_EQUALS_OFFSET UNITYSDK_OFFSET(0x8140A70)
#define HYGPROTOTOOL_SIZERANGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8140DC0)
#define HYGPROTOTOOL_SIZERANGE_GET_MAXSIZE_OFFSET UNITYSDK_OFFSET(0x813FB10)
#define HYGPROTOTOOL_SIZERANGE_GET_MINSIZE_OFFSET UNITYSDK_OFFSET(0x8140A50)
#define HYGPROTOTOOL_SIZERANGE_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x8140630)
#define HYGPROTOTOOL_SIZERANGE_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x8140B30)
#define HYGPROTOTOOL_SIZERANGE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x8140880)
#define HYGPROTOTOOL_SIZERANGE_ONCLONE_OFFSET UNITYSDK_OFFSET(0x813FC00)
#define HYGPROTOTOOL_SIZERANGE_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x813FB20)
#define HYGPROTOTOOL_SIZERANGE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x81402E0)
#define HYGPROTOTOOL_SIZERANGE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x813FF20)
#define HYGPROTOTOOL_SIZERANGE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8140ED0)
#define HYGPROTOTOOL_SIZERANGE_SET_MAXSIZE_OFFSET UNITYSDK_OFFSET(0x8140DB0)
#define HYGPROTOTOOL_SIZERANGE_SET_MINSIZE_OFFSET UNITYSDK_OFFSET(0x8140C10)
#define HYGPROTOTOOL_SIZERANGE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8140A80)
#define HYGPROTOTOOL_SIZERANGE_WRITETO_OFFSET UNITYSDK_OFFSET(0x8140400)
#define HYGPROTOTOOL_SIZERANGE__CCTOR_OFFSET UNITYSDK_OFFSET(0x8140210)
#define HYGPROTOTOOL_SIZERANGE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8140D60)
#define HYGPROTOTOOL_SIZERANGE__CTOR_OFFSET UNITYSDK_OFFSET(0x81407A0)
#define HYGPROTOTOOL_SIZERANGE___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8140A60)

namespace HYGProtoTool
{
	inline static constexpr unsigned int SizeRange_TypeDefinitionIndex = 27822;

	class SizeRange : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SizeRange_TypeDefinitionIndex)->GetStaticField(0x1E588, 2);
		}
		::System::Single minSize_; // 0x20
		::System::Single maxSize_; // 0x24

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SIZERANGE__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SIZERANGE__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HYGProtoTool::SizeRange* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SizeRange*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SIZERANGE__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Single get_MaxSize()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SIZERANGE_GET_MAXSIZE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::SizeRange*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::SizeRange*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SIZERANGE_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void OnClone(::HYGProtoTool::SizeRange*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SizeRange*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SIZERANGE_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SIZERANGE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SIZERANGE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SIZERANGE_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SIZERANGE_GET_PARSER_OFFSET))();
		}

		static ::HYGProtoTool::SizeRange* CreateInstance()
		{
			return ((::HYGProtoTool::SizeRange*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SIZERANGE_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SIZERANGE_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SIZERANGE_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Single get_MinSize()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SIZERANGE_GET_MINSIZE_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SIZERANGE___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::HYGProtoTool::SizeRange* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::SizeRange*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SIZERANGE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SIZERANGE_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::SizeRange* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SizeRange*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SIZERANGE_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_MinSize(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SIZERANGE_SET_MINSIZE_OFFSET))(this, E195662459BB85EA);
		}

		::HYGProtoTool::SizeRange* Clone()
		{
			return ((::HYGProtoTool::SizeRange*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SIZERANGE_CLONE_OFFSET))(this);
		}

		::System::Void set_MaxSize(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SIZERANGE_SET_MAXSIZE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SIZERANGE_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SIZERANGE_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SIZERANGE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::SizeRange* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SizeRange*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SIZERANGE_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SIZERANGE_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}
	};
}
