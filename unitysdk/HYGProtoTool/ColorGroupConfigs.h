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
namespace HYGProtoTool { class ColorGroupConfig; }
namespace System { class String; }

#define HYGPROTOTOOL_COLORGROUPCONFIGS_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7D537A0)
#define HYGPROTOTOOL_COLORGROUPCONFIGS_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7D53F20)
#define HYGPROTOTOOL_COLORGROUPCONFIGS_CLEAR_OFFSET UNITYSDK_OFFSET(0x7D53580)
#define HYGPROTOTOOL_COLORGROUPCONFIGS_CLONE_OFFSET UNITYSDK_OFFSET(0x7D53B00)
#define HYGPROTOTOOL_COLORGROUPCONFIGS_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D52D00)
#define HYGPROTOTOOL_COLORGROUPCONFIGS_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7D53300)
#define HYGPROTOTOOL_COLORGROUPCONFIGS_EQUALS_OFFSET UNITYSDK_OFFSET(0x7D53790)
#define HYGPROTOTOOL_COLORGROUPCONFIGS_GET_COLORGROUPLIST_OFFSET UNITYSDK_OFFSET(0x7D543E0)
#define HYGPROTOTOOL_COLORGROUPCONFIGS_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D54040)
#define HYGPROTOTOOL_COLORGROUPCONFIGS_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7D543A0)
#define HYGPROTOTOOL_COLORGROUPCONFIGS_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7D539E0)
#define HYGPROTOTOOL_COLORGROUPCONFIGS_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D52B30)
#define HYGPROTOTOOL_COLORGROUPCONFIGS_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7D53C10)
#define HYGPROTOTOOL_COLORGROUPCONFIGS_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D52F00)
#define HYGPROTOTOOL_COLORGROUPCONFIGS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D54240)
#define HYGPROTOTOOL_COLORGROUPCONFIGS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7D530B0)
#define HYGPROTOTOOL_COLORGROUPCONFIGS_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D54160)
#define HYGPROTOTOOL_COLORGROUPCONFIGS_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7D53E70)
#define HYGPROTOTOOL_COLORGROUPCONFIGS_WRITETO_OFFSET UNITYSDK_OFFSET(0x7D53850)
#define HYGPROTOTOOL_COLORGROUPCONFIGS__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D531D0)
#define HYGPROTOTOOL_COLORGROUPCONFIGS__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7D53D30)
#define HYGPROTOTOOL_COLORGROUPCONFIGS__CTOR_OFFSET UNITYSDK_OFFSET(0x7D52FE0)
#define HYGPROTOTOOL_COLORGROUPCONFIGS___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7D539D0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int ColorGroupConfigs_TypeDefinitionIndex = 38989;

	class ColorGroupConfigs : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::HYGProtoTool::ColorGroupConfig*>** StaticGet__repeated_colorGroupList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::HYGProtoTool::ColorGroupConfig*>**)Il2CppClass::FromTypeDefinitionIndex(ColorGroupConfigs_TypeDefinitionIndex)->GetStaticField(0x1F4D0, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ColorGroupConfigs_TypeDefinitionIndex)->GetStaticField(0x1F4D8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::ColorGroupConfig*>* colorGroupList_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COLORGROUPCONFIGS__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COLORGROUPCONFIGS__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HYGProtoTool::ColorGroupConfigs* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::ColorGroupConfigs*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COLORGROUPCONFIGS__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COLORGROUPCONFIGS_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::HYGProtoTool::ColorGroupConfigs* CreateInstance()
		{
			return ((::HYGProtoTool::ColorGroupConfigs*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COLORGROUPCONFIGS_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COLORGROUPCONFIGS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::ColorGroupConfigs* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::ColorGroupConfigs*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COLORGROUPCONFIGS_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::HYGProtoTool::ColorGroupConfigs* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::ColorGroupConfigs*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COLORGROUPCONFIGS_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COLORGROUPCONFIGS_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COLORGROUPCONFIGS_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COLORGROUPCONFIGS___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::ColorGroupConfigs* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::ColorGroupConfigs*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COLORGROUPCONFIGS_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::HYGProtoTool::ColorGroupConfigs* Clone()
		{
			return ((::HYGProtoTool::ColorGroupConfigs*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COLORGROUPCONFIGS_CLONE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COLORGROUPCONFIGS_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::HYGProtoTool::ColorGroupConfigs*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::ColorGroupConfigs*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COLORGROUPCONFIGS_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COLORGROUPCONFIGS_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COLORGROUPCONFIGS_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COLORGROUPCONFIGS_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::ColorGroupConfigs*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::ColorGroupConfigs*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COLORGROUPCONFIGS_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COLORGROUPCONFIGS_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COLORGROUPCONFIGS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COLORGROUPCONFIGS_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::ColorGroupConfig*>* get_ColorGroupList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::ColorGroupConfig*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COLORGROUPCONFIGS_GET_COLORGROUPLIST_OFFSET))(this);
		}
	};
}
