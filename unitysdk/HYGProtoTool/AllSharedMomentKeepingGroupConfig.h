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
namespace HYGProtoTool { class SharedMomentKeepingGroupConfig; }
namespace System { class String; }

#define HYGPROTOTOOL_ALLSHAREDMOMENTKEEPINGGROUPCONFIG_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x68C7D50)
#define HYGPROTOTOOL_ALLSHAREDMOMENTKEEPINGGROUPCONFIG_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x68C8800)
#define HYGPROTOTOOL_ALLSHAREDMOMENTKEEPINGGROUPCONFIG_CLEAR_OFFSET UNITYSDK_OFFSET(0x68C8080)
#define HYGPROTOTOOL_ALLSHAREDMOMENTKEEPINGGROUPCONFIG_CLONE_OFFSET UNITYSDK_OFFSET(0x68C8A00)
#define HYGPROTOTOOL_ALLSHAREDMOMENTKEEPINGGROUPCONFIG_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x68C8B10)
#define HYGPROTOTOOL_ALLSHAREDMOMENTKEEPINGGROUPCONFIG_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x68C7E00)
#define HYGPROTOTOOL_ALLSHAREDMOMENTKEEPINGGROUPCONFIG_EQUALS_OFFSET UNITYSDK_OFFSET(0x68C9140)
#define HYGPROTOTOOL_ALLSHAREDMOMENTKEEPINGGROUPCONFIG_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x68C83C0)
#define HYGPROTOTOOL_ALLSHAREDMOMENTKEEPINGGROUPCONFIG_GET_KEEPINGGROUPCONFIGLIST_OFFSET UNITYSDK_OFFSET(0x68C8EE0)
#define HYGPROTOTOOL_ALLSHAREDMOMENTKEEPINGGROUPCONFIG_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x68C8EF0)
#define HYGPROTOTOOL_ALLSHAREDMOMENTKEEPINGGROUPCONFIG_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x68C8D10)
#define HYGPROTOTOOL_ALLSHAREDMOMENTKEEPINGGROUPCONFIG_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x68C84E0)
#define HYGPROTOTOOL_ALLSHAREDMOMENTKEEPINGGROUPCONFIG_ONCLONE_OFFSET UNITYSDK_OFFSET(0x68C8600)
#define HYGPROTOTOOL_ALLSHAREDMOMENTKEEPINGGROUPCONFIG_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x68C8720)
#define HYGPROTOTOOL_ALLSHAREDMOMENTKEEPINGGROUPCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x68C8F30)
#define HYGPROTOTOOL_ALLSHAREDMOMENTKEEPINGGROUPCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x68C7890)
#define HYGPROTOTOOL_ALLSHAREDMOMENTKEEPINGGROUPCONFIG_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x68C8920)
#define HYGPROTOTOOL_ALLSHAREDMOMENTKEEPINGGROUPCONFIG_TOSTRING_OFFSET UNITYSDK_OFFSET(0x68C9090)
#define HYGPROTOTOOL_ALLSHAREDMOMENTKEEPINGGROUPCONFIG_WRITETO_OFFSET UNITYSDK_OFFSET(0x68C7BD0)
#define HYGPROTOTOOL_ALLSHAREDMOMENTKEEPINGGROUPCONFIG__CCTOR_OFFSET UNITYSDK_OFFSET(0x68C8290)
#define HYGPROTOTOOL_ALLSHAREDMOMENTKEEPINGGROUPCONFIG__CTOR_1_OFFSET UNITYSDK_OFFSET(0x68C7B00)
#define HYGPROTOTOOL_ALLSHAREDMOMENTKEEPINGGROUPCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x68C79C0)
#define HYGPROTOTOOL_ALLSHAREDMOMENTKEEPINGGROUPCONFIG___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x68C79B0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int AllSharedMomentKeepingGroupConfig_TypeDefinitionIndex = 31999;

	class AllSharedMomentKeepingGroupConfig : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(AllSharedMomentKeepingGroupConfig_TypeDefinitionIndex)->GetStaticField(0x17B58, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::HYGProtoTool::SharedMomentKeepingGroupConfig*>** StaticGet__repeated_keepingGroupConfigList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::HYGProtoTool::SharedMomentKeepingGroupConfig*>**)Il2CppClass::FromTypeDefinitionIndex(AllSharedMomentKeepingGroupConfig_TypeDefinitionIndex)->GetStaticField(0x17B60, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::SharedMomentKeepingGroupConfig*>* keepingGroupConfigList_; // 0x20

		::System::Void _ctor(::HYGProtoTool::AllSharedMomentKeepingGroupConfig* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::AllSharedMomentKeepingGroupConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLSHAREDMOMENTKEEPINGGROUPCONFIG__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLSHAREDMOMENTKEEPINGGROUPCONFIG__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLSHAREDMOMENTKEEPINGGROUPCONFIG__CTOR_1_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLSHAREDMOMENTKEEPINGGROUPCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLSHAREDMOMENTKEEPINGGROUPCONFIG___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLSHAREDMOMENTKEEPINGGROUPCONFIG_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::AllSharedMomentKeepingGroupConfig* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::AllSharedMomentKeepingGroupConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLSHAREDMOMENTKEEPINGGROUPCONFIG_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLSHAREDMOMENTKEEPINGGROUPCONFIG_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom(::HYGProtoTool::AllSharedMomentKeepingGroupConfig* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::AllSharedMomentKeepingGroupConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLSHAREDMOMENTKEEPINGGROUPCONFIG_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::HYGProtoTool::AllSharedMomentKeepingGroupConfig*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::AllSharedMomentKeepingGroupConfig*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLSHAREDMOMENTKEEPINGGROUPCONFIG_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::AllSharedMomentKeepingGroupConfig*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::AllSharedMomentKeepingGroupConfig*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLSHAREDMOMENTKEEPINGGROUPCONFIG_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLSHAREDMOMENTKEEPINGGROUPCONFIG_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLSHAREDMOMENTKEEPINGGROUPCONFIG_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLSHAREDMOMENTKEEPINGGROUPCONFIG_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::HYGProtoTool::AllSharedMomentKeepingGroupConfig* Clone()
		{
			return ((::HYGProtoTool::AllSharedMomentKeepingGroupConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLSHAREDMOMENTKEEPINGGROUPCONFIG_CLONE_OFFSET))(this);
		}

		static ::HYGProtoTool::AllSharedMomentKeepingGroupConfig* CreateInstance()
		{
			return ((::HYGProtoTool::AllSharedMomentKeepingGroupConfig*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLSHAREDMOMENTKEEPINGGROUPCONFIG_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLSHAREDMOMENTKEEPINGGROUPCONFIG_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLSHAREDMOMENTKEEPINGGROUPCONFIG_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::SharedMomentKeepingGroupConfig*>* get_KeepingGroupConfigList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::SharedMomentKeepingGroupConfig*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLSHAREDMOMENTKEEPINGGROUPCONFIG_GET_KEEPINGGROUPCONFIGLIST_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLSHAREDMOMENTKEEPINGGROUPCONFIG_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLSHAREDMOMENTKEEPINGGROUPCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLSHAREDMOMENTKEEPINGGROUPCONFIG_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::HYGProtoTool::AllSharedMomentKeepingGroupConfig* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::AllSharedMomentKeepingGroupConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLSHAREDMOMENTKEEPINGGROUPCONFIG_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
