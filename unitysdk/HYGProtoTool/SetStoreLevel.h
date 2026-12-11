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

#define HYGPROTOTOOL_SETSTORELEVEL_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x64C8860)
#define HYGPROTOTOOL_SETSTORELEVEL_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x64C8A40)
#define HYGPROTOTOOL_SETSTORELEVEL_CLEAR_OFFSET UNITYSDK_OFFSET(0x64C92D0)
#define HYGPROTOTOOL_SETSTORELEVEL_CLONE_OFFSET UNITYSDK_OFFSET(0x64C9A10)
#define HYGPROTOTOOL_SETSTORELEVEL_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x64C98C0)
#define HYGPROTOTOOL_SETSTORELEVEL_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x64C8DD0)
#define HYGPROTOTOOL_SETSTORELEVEL_EQUALS_OFFSET UNITYSDK_OFFSET(0x64C8910)
#define HYGPROTOTOOL_SETSTORELEVEL_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x64C9790)
#define HYGPROTOTOOL_SETSTORELEVEL_GET_ID_OFFSET UNITYSDK_OFFSET(0x64C8BE0)
#define HYGPROTOTOOL_SETSTORELEVEL_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0x64C9410)
#define HYGPROTOTOOL_SETSTORELEVEL_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x64C8920)
#define HYGPROTOTOOL_SETSTORELEVEL_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x64C9100)
#define HYGPROTOTOOL_SETSTORELEVEL_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x64C8BF0)
#define HYGPROTOTOOL_SETSTORELEVEL_ONCLONE_OFFSET UNITYSDK_OFFSET(0x64C8CB0)
#define HYGPROTOTOOL_SETSTORELEVEL_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x64C8960)
#define HYGPROTOTOOL_SETSTORELEVEL_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x64C9670)
#define HYGPROTOTOOL_SETSTORELEVEL_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x64C9420)
#define HYGPROTOTOOL_SETSTORELEVEL_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x64C9B40)
#define HYGPROTOTOOL_SETSTORELEVEL_SET_ID_OFFSET UNITYSDK_OFFSET(0x64C99F0)
#define HYGPROTOTOOL_SETSTORELEVEL_SET_LEVEL_OFFSET UNITYSDK_OFFSET(0x64C98B0)
#define HYGPROTOTOOL_SETSTORELEVEL_TOSTRING_OFFSET UNITYSDK_OFFSET(0x64C9C20)
#define HYGPROTOTOOL_SETSTORELEVEL_WRITETO_OFFSET UNITYSDK_OFFSET(0x64C86E0)
#define HYGPROTOTOOL_SETSTORELEVEL__CCTOR_OFFSET UNITYSDK_OFFSET(0x64C9030)
#define HYGPROTOTOOL_SETSTORELEVEL__CTOR_1_OFFSET UNITYSDK_OFFSET(0x64C9010)
#define HYGPROTOTOOL_SETSTORELEVEL__CTOR_OFFSET UNITYSDK_OFFSET(0x64C8FC0)
#define HYGPROTOTOOL_SETSTORELEVEL___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x64C9A00)

namespace HYGProtoTool
{
	inline static constexpr unsigned int SetStoreLevel_TypeDefinitionIndex = 29842;

	class SetStoreLevel : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SetStoreLevel_TypeDefinitionIndex)->GetStaticField(0x14400, 2);
		}
		::System::UInt32 id_; // 0x20
		::System::UInt32 level_; // 0x24

		::System::Void _ctor(::HYGProtoTool::SetStoreLevel* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SetStoreLevel*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETSTORELEVEL__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETSTORELEVEL__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETSTORELEVEL__CTOR_1_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETSTORELEVEL_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::HYGProtoTool::SetStoreLevel* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::SetStoreLevel*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETSTORELEVEL_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETSTORELEVEL_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::SetStoreLevel*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::SetStoreLevel*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETSTORELEVEL_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETSTORELEVEL_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt32 get_Id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETSTORELEVEL_GET_ID_OFFSET))(this);
		}

		::System::Void MergeFrom(::HYGProtoTool::SetStoreLevel* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SetStoreLevel*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETSTORELEVEL_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETSTORELEVEL_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::HYGProtoTool::SetStoreLevel*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SetStoreLevel*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETSTORELEVEL_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETSTORELEVEL_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::SetStoreLevel* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SetStoreLevel*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETSTORELEVEL_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_Level()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETSTORELEVEL_GET_LEVEL_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETSTORELEVEL_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETSTORELEVEL_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETSTORELEVEL_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_Level(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETSTORELEVEL_SET_LEVEL_OFFSET))(this, E195662459BB85EA);
		}

		static ::HYGProtoTool::SetStoreLevel* CreateInstance()
		{
			return ((::HYGProtoTool::SetStoreLevel*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETSTORELEVEL_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETSTORELEVEL_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_Id(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETSTORELEVEL_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETSTORELEVEL___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::HYGProtoTool::SetStoreLevel* Clone()
		{
			return ((::HYGProtoTool::SetStoreLevel*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETSTORELEVEL_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETSTORELEVEL_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETSTORELEVEL_TOSTRING_OFFSET))(this);
		}
	};
}
