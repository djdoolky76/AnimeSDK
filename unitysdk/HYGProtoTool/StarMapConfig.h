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

#define HYGPROTOTOOL_STARMAPCONFIG_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x67FE5F0)
#define HYGPROTOTOOL_STARMAPCONFIG_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x67FF7A0)
#define HYGPROTOTOOL_STARMAPCONFIG_CLEAR_OFFSET UNITYSDK_OFFSET(0x67FF660)
#define HYGPROTOTOOL_STARMAPCONFIG_CLONE_OFFSET UNITYSDK_OFFSET(0x67FFD50)
#define HYGPROTOTOOL_STARMAPCONFIG_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x67FF160)
#define HYGPROTOTOOL_STARMAPCONFIG_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x67FE7D0)
#define HYGPROTOTOOL_STARMAPCONFIG_EQUALS_OFFSET UNITYSDK_OFFSET(0x67FFD30)
#define HYGPROTOTOOL_STARMAPCONFIG_GET_CONFIGID_OFFSET UNITYSDK_OFFSET(0x67FF040)
#define HYGPROTOTOOL_STARMAPCONFIG_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x67FF050)
#define HYGPROTOTOOL_STARMAPCONFIG_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x67FF540)
#define HYGPROTOTOOL_STARMAPCONFIG_GET_GOAL_OFFSET UNITYSDK_OFFSET(0x67FFD40)
#define HYGPROTOTOOL_STARMAPCONFIG_GET_ID_OFFSET UNITYSDK_OFFSET(0x67FE6A0)
#define HYGPROTOTOOL_STARMAPCONFIG_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x67FE9E0)
#define HYGPROTOTOOL_STARMAPCONFIG_GET_TRACKID_OFFSET UNITYSDK_OFFSET(0x67FE400)
#define HYGPROTOTOOL_STARMAPCONFIG_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x67FFA90)
#define HYGPROTOTOOL_STARMAPCONFIG_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x67FF070)
#define HYGPROTOTOOL_STARMAPCONFIG_ONCLONE_OFFSET UNITYSDK_OFFSET(0x67FE6B0)
#define HYGPROTOTOOL_STARMAPCONFIG_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x67FF290)
#define HYGPROTOTOOL_STARMAPCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x67FEA20)
#define HYGPROTOTOOL_STARMAPCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x67FEB90)
#define HYGPROTOTOOL_STARMAPCONFIG_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x67FF460)
#define HYGPROTOTOOL_STARMAPCONFIG_SET_CONFIGID_OFFSET UNITYSDK_OFFSET(0x67FFC70)
#define HYGPROTOTOOL_STARMAPCONFIG_SET_COUNT_OFFSET UNITYSDK_OFFSET(0x67FFC60)
#define HYGPROTOTOOL_STARMAPCONFIG_SET_GOAL_OFFSET UNITYSDK_OFFSET(0x67FF440)
#define HYGPROTOTOOL_STARMAPCONFIG_SET_ID_OFFSET UNITYSDK_OFFSET(0x67FF060)
#define HYGPROTOTOOL_STARMAPCONFIG_SET_TRACKID_OFFSET UNITYSDK_OFFSET(0x67FF030)
#define HYGPROTOTOOL_STARMAPCONFIG_TOSTRING_OFFSET UNITYSDK_OFFSET(0x67FFC80)
#define HYGPROTOTOOL_STARMAPCONFIG_WRITETO_OFFSET UNITYSDK_OFFSET(0x67FE470)
#define HYGPROTOTOOL_STARMAPCONFIG__CCTOR_OFFSET UNITYSDK_OFFSET(0x67FF370)
#define HYGPROTOTOOL_STARMAPCONFIG__CTOR_1_OFFSET UNITYSDK_OFFSET(0x67FE410)
#define HYGPROTOTOOL_STARMAPCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x67FE3E0)
#define HYGPROTOTOOL_STARMAPCONFIG___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x67FF450)

namespace HYGProtoTool
{
	inline static constexpr unsigned int StarMapConfig_TypeDefinitionIndex = 26654;

	class StarMapConfig : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StarMapConfig_TypeDefinitionIndex)->GetStaticField(0x13268, 2);
		}
		::System::UInt32 goal_; // 0x20
		::System::UInt32 configId_; // 0x24
		::System::UInt32 count_; // 0x28
		::System::UInt32 trackId_; // 0x2C
		::System::UInt32 id_; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_STARMAPCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HYGProtoTool::StarMapConfig* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::StarMapConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_STARMAPCONFIG__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_STARMAPCONFIG__CCTOR_OFFSET))();
		}

		::System::UInt32 get_TrackId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_STARMAPCONFIG_GET_TRACKID_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_STARMAPCONFIG_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_Id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_STARMAPCONFIG_GET_ID_OFFSET))(this);
		}

		::System::Void OnClone(::HYGProtoTool::StarMapConfig*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::StarMapConfig*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_STARMAPCONFIG_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_STARMAPCONFIG_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_STARMAPCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_STARMAPCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_TrackId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_STARMAPCONFIG_SET_TRACKID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_ConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_STARMAPCONFIG_GET_CONFIGID_OFFSET))(this);
		}

		::System::UInt32 get_Count()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_STARMAPCONFIG_GET_COUNT_OFFSET))(this);
		}

		::System::Void set_Id(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_STARMAPCONFIG_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::HYGProtoTool::StarMapConfig* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::StarMapConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_STARMAPCONFIG_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::HYGProtoTool::StarMapConfig* CreateInstance()
		{
			return ((::HYGProtoTool::StarMapConfig*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_STARMAPCONFIG_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::StarMapConfig*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::StarMapConfig*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_STARMAPCONFIG_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_Goal(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_STARMAPCONFIG_SET_GOAL_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_STARMAPCONFIG___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_STARMAPCONFIG_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::StarMapConfig* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::StarMapConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_STARMAPCONFIG_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_STARMAPCONFIG_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_STARMAPCONFIG_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_STARMAPCONFIG_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_STARMAPCONFIG_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_STARMAPCONFIG_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Count(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_STARMAPCONFIG_SET_COUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_STARMAPCONFIG_SET_CONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_STARMAPCONFIG_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::HYGProtoTool::StarMapConfig* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::StarMapConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_STARMAPCONFIG_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_Goal()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_STARMAPCONFIG_GET_GOAL_OFFSET))(this);
		}

		::HYGProtoTool::StarMapConfig* Clone()
		{
			return ((::HYGProtoTool::StarMapConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_STARMAPCONFIG_CLONE_OFFSET))(this);
		}
	};
}
