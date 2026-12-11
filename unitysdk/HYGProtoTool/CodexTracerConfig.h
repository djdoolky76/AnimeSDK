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

#define HYGPROTOTOOL_CODEXTRACERCONFIG_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6C9CF30)
#define HYGPROTOTOOL_CODEXTRACERCONFIG_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6C9D9F0)
#define HYGPROTOTOOL_CODEXTRACERCONFIG_CLEAR_OFFSET UNITYSDK_OFFSET(0x6C9C940)
#define HYGPROTOTOOL_CODEXTRACERCONFIG_CLONE_OFFSET UNITYSDK_OFFSET(0x6C9DBA0)
#define HYGPROTOTOOL_CODEXTRACERCONFIG_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C9CC90)
#define HYGPROTOTOOL_CODEXTRACERCONFIG_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6C9D260)
#define HYGPROTOTOOL_CODEXTRACERCONFIG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6C9D250)
#define HYGPROTOTOOL_CODEXTRACERCONFIG_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C9CE60)
#define HYGPROTOTOOL_CODEXTRACERCONFIG_GET_ID_OFFSET UNITYSDK_OFFSET(0x6C9CFE0)
#define HYGPROTOTOOL_CODEXTRACERCONFIG_GET_MANDATORYTRACKERIDLIST_OFFSET UNITYSDK_OFFSET(0x6C9D240)
#define HYGPROTOTOOL_CODEXTRACERCONFIG_GET_OPTIONALTRACKERIDLIST_OFFSET UNITYSDK_OFFSET(0x6C9DE70)
#define HYGPROTOTOOL_CODEXTRACERCONFIG_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6C9D210)
#define HYGPROTOTOOL_CODEXTRACERCONFIG_GET_TRACKERIDLIST_OFFSET UNITYSDK_OFFSET(0x6C9D200)
#define HYGPROTOTOOL_CODEXTRACERCONFIG_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6C9DC90)
#define HYGPROTOTOOL_CODEXTRACERCONFIG_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C9D4A0)
#define HYGPROTOTOOL_CODEXTRACERCONFIG_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6C9D380)
#define HYGPROTOTOOL_CODEXTRACERCONFIG_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C9CD80)
#define HYGPROTOTOOL_CODEXTRACERCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C9CFF0)
#define HYGPROTOTOOL_CODEXTRACERCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6C9D670)
#define HYGPROTOTOOL_CODEXTRACERCONFIG_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C9DDB0)
#define HYGPROTOTOOL_CODEXTRACERCONFIG_SET_ID_OFFSET UNITYSDK_OFFSET(0x6C9DE60)
#define HYGPROTOTOOL_CODEXTRACERCONFIG_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6C9C7A0)
#define HYGPROTOTOOL_CODEXTRACERCONFIG_WRITETO_OFFSET UNITYSDK_OFFSET(0x6C9D870)
#define HYGPROTOTOOL_CODEXTRACERCONFIG__CCTOR_OFFSET UNITYSDK_OFFSET(0x6C9CBB0)
#define HYGPROTOTOOL_CODEXTRACERCONFIG__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6C9CB40)
#define HYGPROTOTOOL_CODEXTRACERCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x6C9C850)
#define HYGPROTOTOOL_CODEXTRACERCONFIG___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6C9CF20)

namespace HYGProtoTool
{
	inline static constexpr unsigned int CodexTracerConfig_TypeDefinitionIndex = 34103;

	class CodexTracerConfig : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CodexTracerConfig_TypeDefinitionIndex)->GetStaticField(0x1A5E0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_trackerIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(CodexTracerConfig_TypeDefinitionIndex)->GetStaticField(0x1A5E8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_mandatoryTrackerIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(CodexTracerConfig_TypeDefinitionIndex)->GetStaticField(0x1A5F0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_optionalTrackerIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(CodexTracerConfig_TypeDefinitionIndex)->GetStaticField(0x1A5F8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* optionalTrackerIdList_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* trackerIdList_; // 0x28
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* mandatoryTrackerIdList_; // 0x30
		::System::UInt32 id_; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CODEXTRACERCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HYGProtoTool::CodexTracerConfig* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::CodexTracerConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CODEXTRACERCONFIG__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CODEXTRACERCONFIG__CCTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CODEXTRACERCONFIG_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CODEXTRACERCONFIG_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::HYGProtoTool::CodexTracerConfig* CreateInstance()
		{
			return ((::HYGProtoTool::CodexTracerConfig*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CODEXTRACERCONFIG_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CODEXTRACERCONFIG_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CODEXTRACERCONFIG___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CODEXTRACERCONFIG_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_Id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CODEXTRACERCONFIG_GET_ID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CODEXTRACERCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_TrackerIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CODEXTRACERCONFIG_GET_TRACKERIDLIST_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CODEXTRACERCONFIG_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_MandatoryTrackerIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CODEXTRACERCONFIG_GET_MANDATORYTRACKERIDLIST_OFFSET))(this);
		}

		::System::Boolean Equals(::HYGProtoTool::CodexTracerConfig* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::CodexTracerConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CODEXTRACERCONFIG_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::CodexTracerConfig* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::CodexTracerConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CODEXTRACERCONFIG_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::HYGProtoTool::CodexTracerConfig*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::CodexTracerConfig*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CODEXTRACERCONFIG_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CODEXTRACERCONFIG_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CODEXTRACERCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CODEXTRACERCONFIG_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CODEXTRACERCONFIG_CALCULATESIZE_OFFSET))(this);
		}

		::HYGProtoTool::CodexTracerConfig* Clone()
		{
			return ((::HYGProtoTool::CodexTracerConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CODEXTRACERCONFIG_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::CodexTracerConfig* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::CodexTracerConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CODEXTRACERCONFIG_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::CodexTracerConfig*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::CodexTracerConfig*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CODEXTRACERCONFIG_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CODEXTRACERCONFIG_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_Id(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CODEXTRACERCONFIG_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_OptionalTrackerIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CODEXTRACERCONFIG_GET_OPTIONALTRACKERIDLIST_OFFSET))(this);
		}
	};
}
