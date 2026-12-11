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

#define HYGPROTOTOOL_NPCTASKREFRESHCONFIG_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x72DAB70)
#define HYGPROTOTOOL_NPCTASKREFRESHCONFIG_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x72DBE60)
#define HYGPROTOTOOL_NPCTASKREFRESHCONFIG_CLEAR_OFFSET UNITYSDK_OFFSET(0x72DB120)
#define HYGPROTOTOOL_NPCTASKREFRESHCONFIG_CLONE_OFFSET UNITYSDK_OFFSET(0x72DBB30)
#define HYGPROTOTOOL_NPCTASKREFRESHCONFIG_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x72DB2A0)
#define HYGPROTOTOOL_NPCTASKREFRESHCONFIG_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x72DA870)
#define HYGPROTOTOOL_NPCTASKREFRESHCONFIG_EQUALS_OFFSET UNITYSDK_OFFSET(0x72DBE10)
#define HYGPROTOTOOL_NPCTASKREFRESHCONFIG_GET_CHAPTERID_OFFSET UNITYSDK_OFFSET(0x72DBE30)
#define HYGPROTOTOOL_NPCTASKREFRESHCONFIG_GET_CONDITIONTREESTR_OFFSET UNITYSDK_OFFSET(0x72DBE00)
#define HYGPROTOTOOL_NPCTASKREFRESHCONFIG_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x72DA500)
#define HYGPROTOTOOL_NPCTASKREFRESHCONFIG_GET_DESC_OFFSET UNITYSDK_OFFSET(0x72DBE50)
#define HYGPROTOTOOL_NPCTASKREFRESHCONFIG_GET_ID_OFFSET UNITYSDK_OFFSET(0x72DBE20)
#define HYGPROTOTOOL_NPCTASKREFRESHCONFIG_GET_NPCIDLIST_OFFSET UNITYSDK_OFFSET(0x72DB6F0)
#define HYGPROTOTOOL_NPCTASKREFRESHCONFIG_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x72DBC40)
#define HYGPROTOTOOL_NPCTASKREFRESHCONFIG_GET_PRIORITY_OFFSET UNITYSDK_OFFSET(0x72DAB60)
#define HYGPROTOTOOL_NPCTASKREFRESHCONFIG_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x72DB510)
#define HYGPROTOTOOL_NPCTASKREFRESHCONFIG_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x72DA980)
#define HYGPROTOTOOL_NPCTASKREFRESHCONFIG_ONCLONE_OFFSET UNITYSDK_OFFSET(0x72DA750)
#define HYGPROTOTOOL_NPCTASKREFRESHCONFIG_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x72DB430)
#define HYGPROTOTOOL_NPCTASKREFRESHCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x72DB7E0)
#define HYGPROTOTOOL_NPCTASKREFRESHCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x72DAC20)
#define HYGPROTOTOOL_NPCTASKREFRESHCONFIG_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x72DA420)
#define HYGPROTOTOOL_NPCTASKREFRESHCONFIG_SET_CHAPTERID_OFFSET UNITYSDK_OFFSET(0x72DBE40)
#define HYGPROTOTOOL_NPCTASKREFRESHCONFIG_SET_CONDITIONTREESTR_OFFSET UNITYSDK_OFFSET(0x72DAB00)
#define HYGPROTOTOOL_NPCTASKREFRESHCONFIG_SET_DESC_OFFSET UNITYSDK_OFFSET(0x72DAAB0)
#define HYGPROTOTOOL_NPCTASKREFRESHCONFIG_SET_ID_OFFSET UNITYSDK_OFFSET(0x72DBA70)
#define HYGPROTOTOOL_NPCTASKREFRESHCONFIG_SET_PRIORITY_OFFSET UNITYSDK_OFFSET(0x72DAB50)
#define HYGPROTOTOOL_NPCTASKREFRESHCONFIG_TOSTRING_OFFSET UNITYSDK_OFFSET(0x72DBA80)
#define HYGPROTOTOOL_NPCTASKREFRESHCONFIG_WRITETO_OFFSET UNITYSDK_OFFSET(0x72DBC80)
#define HYGPROTOTOOL_NPCTASKREFRESHCONFIG__CCTOR_OFFSET UNITYSDK_OFFSET(0x72DB700)
#define HYGPROTOTOOL_NPCTASKREFRESHCONFIG__CTOR_1_OFFSET UNITYSDK_OFFSET(0x72DA6D0)
#define HYGPROTOTOOL_NPCTASKREFRESHCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x72DA610)
#define HYGPROTOTOOL_NPCTASKREFRESHCONFIG___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x72DB6E0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int NpcTaskRefreshConfig_TypeDefinitionIndex = 36981;

	class NpcTaskRefreshConfig : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_npcIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(NpcTaskRefreshConfig_TypeDefinitionIndex)->GetStaticField(0x131E8, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcTaskRefreshConfig_TypeDefinitionIndex)->GetStaticField(0x131F0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* npcIdList_; // 0x20
		::System::String* conditionTreeStr_; // 0x28
		::System::String* desc_; // 0x30
		::System::UInt32 chapterId_; // 0x38
		::System::UInt32 priority_; // 0x3C
		::System::UInt32 id_; // 0x40

		::System::Void _ctor(::HYGProtoTool::NpcTaskRefreshConfig* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::NpcTaskRefreshConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCTASKREFRESHCONFIG__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCTASKREFRESHCONFIG__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCTASKREFRESHCONFIG__CTOR_1_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCTASKREFRESHCONFIG_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void OnClone(::HYGProtoTool::NpcTaskRefreshConfig*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::NpcTaskRefreshConfig*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCTASKREFRESHCONFIG_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom(::HYGProtoTool::NpcTaskRefreshConfig* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::NpcTaskRefreshConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCTASKREFRESHCONFIG_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Priority(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCTASKREFRESHCONFIG_SET_PRIORITY_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_Priority()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCTASKREFRESHCONFIG_GET_PRIORITY_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCTASKREFRESHCONFIG_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCTASKREFRESHCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::NpcTaskRefreshConfig* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::NpcTaskRefreshConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCTASKREFRESHCONFIG_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::HYGProtoTool::NpcTaskRefreshConfig* CreateInstance()
		{
			return ((::HYGProtoTool::NpcTaskRefreshConfig*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCTASKREFRESHCONFIG_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCTASKREFRESHCONFIG_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_ConditionTreeStr(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCTASKREFRESHCONFIG_SET_CONDITIONTREESTR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCTASKREFRESHCONFIG_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCTASKREFRESHCONFIG___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_NpcIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCTASKREFRESHCONFIG_GET_NPCIDLIST_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCTASKREFRESHCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Id(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCTASKREFRESHCONFIG_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCTASKREFRESHCONFIG_TOSTRING_OFFSET))(this);
		}

		::HYGProtoTool::NpcTaskRefreshConfig* Clone()
		{
			return ((::HYGProtoTool::NpcTaskRefreshConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCTASKREFRESHCONFIG_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCTASKREFRESHCONFIG_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCTASKREFRESHCONFIG_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* get_ConditionTreeStr()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCTASKREFRESHCONFIG_GET_CONDITIONTREESTR_OFFSET))(this);
		}

		::System::Boolean Equals(::HYGProtoTool::NpcTaskRefreshConfig* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::NpcTaskRefreshConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCTASKREFRESHCONFIG_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_Id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCTASKREFRESHCONFIG_GET_ID_OFFSET))(this);
		}

		::System::UInt32 get_ChapterId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCTASKREFRESHCONFIG_GET_CHAPTERID_OFFSET))(this);
		}

		::System::Void set_ChapterId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCTASKREFRESHCONFIG_SET_CHAPTERID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_Desc()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCTASKREFRESHCONFIG_GET_DESC_OFFSET))(this);
		}

		::System::Void set_Desc(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCTASKREFRESHCONFIG_SET_DESC_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCTASKREFRESHCONFIG_CALCULATESIZE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::NpcTaskRefreshConfig*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::NpcTaskRefreshConfig*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCTASKREFRESHCONFIG_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCTASKREFRESHCONFIG_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}
	};
}
