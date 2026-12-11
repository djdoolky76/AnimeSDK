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
namespace HYGProtoTool { class NpcTaskRefreshConfig; }
namespace System { class String; }

#define HYGPROTOTOOL_ALLNPCTASKREFRESHCONFIG_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x65BD6F0)
#define HYGPROTOTOOL_ALLNPCTASKREFRESHCONFIG_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x65BCF10)
#define HYGPROTOTOOL_ALLNPCTASKREFRESHCONFIG_CLEAR_OFFSET UNITYSDK_OFFSET(0x65BCAA0)
#define HYGPROTOTOOL_ALLNPCTASKREFRESHCONFIG_CLONE_OFFSET UNITYSDK_OFFSET(0x65BC4A0)
#define HYGPROTOTOOL_ALLNPCTASKREFRESHCONFIG_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x65BD250)
#define HYGPROTOTOOL_ALLNPCTASKREFRESHCONFIG_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x65BC820)
#define HYGPROTOTOOL_ALLNPCTASKREFRESHCONFIG_EQUALS_OFFSET UNITYSDK_OFFSET(0x65BD160)
#define HYGPROTOTOOL_ALLNPCTASKREFRESHCONFIG_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x65BD880)
#define HYGPROTOTOOL_ALLNPCTASKREFRESHCONFIG_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x65BCD60)
#define HYGPROTOTOOL_ALLNPCTASKREFRESHCONFIG_GET_REFRESHCONFIGLIST_OFFSET UNITYSDK_OFFSET(0x65BC810)
#define HYGPROTOTOOL_ALLNPCTASKREFRESHCONFIG_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x65BDAC0)
#define HYGPROTOTOOL_ALLNPCTASKREFRESHCONFIG_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x65BD450)
#define HYGPROTOTOOL_ALLNPCTASKREFRESHCONFIG_ONCLONE_OFFSET UNITYSDK_OFFSET(0x65BC5B0)
#define HYGPROTOTOOL_ALLNPCTASKREFRESHCONFIG_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x65BD170)
#define HYGPROTOTOOL_ALLNPCTASKREFRESHCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x65BCDA0)
#define HYGPROTOTOOL_ALLNPCTASKREFRESHCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x65BD9A0)
#define HYGPROTOTOOL_ALLNPCTASKREFRESHCONFIG_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x65BD7A0)
#define HYGPROTOTOOL_ALLNPCTASKREFRESHCONFIG_TOSTRING_OFFSET UNITYSDK_OFFSET(0x65BCCB0)
#define HYGPROTOTOOL_ALLNPCTASKREFRESHCONFIG_WRITETO_OFFSET UNITYSDK_OFFSET(0x65BD570)
#define HYGPROTOTOOL_ALLNPCTASKREFRESHCONFIG__CCTOR_OFFSET UNITYSDK_OFFSET(0x65BD030)
#define HYGPROTOTOOL_ALLNPCTASKREFRESHCONFIG__CTOR_1_OFFSET UNITYSDK_OFFSET(0x65BC6D0)
#define HYGPROTOTOOL_ALLNPCTASKREFRESHCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x65BC3D0)
#define HYGPROTOTOOL_ALLNPCTASKREFRESHCONFIG___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x65BCF00)

namespace HYGProtoTool
{
	inline static constexpr unsigned int AllNpcTaskRefreshConfig_TypeDefinitionIndex = 30463;

	class AllNpcTaskRefreshConfig : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(AllNpcTaskRefreshConfig_TypeDefinitionIndex)->GetStaticField(0x13160, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::HYGProtoTool::NpcTaskRefreshConfig*>** StaticGet__repeated_refreshConfigList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::HYGProtoTool::NpcTaskRefreshConfig*>**)Il2CppClass::FromTypeDefinitionIndex(AllNpcTaskRefreshConfig_TypeDefinitionIndex)->GetStaticField(0x13168, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::NpcTaskRefreshConfig*>* refreshConfigList_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNPCTASKREFRESHCONFIG__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNPCTASKREFRESHCONFIG__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::HYGProtoTool::AllNpcTaskRefreshConfig* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::AllNpcTaskRefreshConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNPCTASKREFRESHCONFIG__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::HYGProtoTool::AllNpcTaskRefreshConfig* Clone()
		{
			return ((::HYGProtoTool::AllNpcTaskRefreshConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNPCTASKREFRESHCONFIG_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::NpcTaskRefreshConfig*>* get_RefreshConfigList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::NpcTaskRefreshConfig*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNPCTASKREFRESHCONFIG_GET_REFRESHCONFIGLIST_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::AllNpcTaskRefreshConfig* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::AllNpcTaskRefreshConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNPCTASKREFRESHCONFIG_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNPCTASKREFRESHCONFIG_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNPCTASKREFRESHCONFIG_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNPCTASKREFRESHCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNPCTASKREFRESHCONFIG___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNPCTASKREFRESHCONFIG_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean Equals(::HYGProtoTool::AllNpcTaskRefreshConfig* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::AllNpcTaskRefreshConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNPCTASKREFRESHCONFIG_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::HYGProtoTool::AllNpcTaskRefreshConfig*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::AllNpcTaskRefreshConfig*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNPCTASKREFRESHCONFIG_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNPCTASKREFRESHCONFIG_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::AllNpcTaskRefreshConfig*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::AllNpcTaskRefreshConfig*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNPCTASKREFRESHCONFIG_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::HYGProtoTool::AllNpcTaskRefreshConfig* CreateInstance()
		{
			return ((::HYGProtoTool::AllNpcTaskRefreshConfig*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNPCTASKREFRESHCONFIG_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::HYGProtoTool::AllNpcTaskRefreshConfig* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::AllNpcTaskRefreshConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNPCTASKREFRESHCONFIG_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNPCTASKREFRESHCONFIG_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNPCTASKREFRESHCONFIG_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNPCTASKREFRESHCONFIG_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNPCTASKREFRESHCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNPCTASKREFRESHCONFIG_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNPCTASKREFRESHCONFIG_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
