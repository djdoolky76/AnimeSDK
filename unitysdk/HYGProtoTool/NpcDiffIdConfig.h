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

#define HYGPROTOTOOL_NPCDIFFIDCONFIG_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0xC567890)
#define HYGPROTOTOOL_NPCDIFFIDCONFIG_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0xC568210)
#define HYGPROTOTOOL_NPCDIFFIDCONFIG_CLEAR_OFFSET UNITYSDK_OFFSET(0xC567A30)
#define HYGPROTOTOOL_NPCDIFFIDCONFIG_CLONE_OFFSET UNITYSDK_OFFSET(0xC567FA0)
#define HYGPROTOTOOL_NPCDIFFIDCONFIG_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xC567730)
#define HYGPROTOTOOL_NPCDIFFIDCONFIG_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0xC5686B0)
#define HYGPROTOTOOL_NPCDIFFIDCONFIG_EQUALS_OFFSET UNITYSDK_OFFSET(0xC5681F0)
#define HYGPROTOTOOL_NPCDIFFIDCONFIG_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xC567530)
#define HYGPROTOTOOL_NPCDIFFIDCONFIG_GET_DIFFID_OFFSET UNITYSDK_OFFSET(0xC568980)
#define HYGPROTOTOOL_NPCDIFFIDCONFIG_GET_NPCID_OFFSET UNITYSDK_OFFSET(0xC568580)
#define HYGPROTOTOOL_NPCDIFFIDCONFIG_GET_PARSER_OFFSET UNITYSDK_OFFSET(0xC5679F0)
#define HYGPROTOTOOL_NPCDIFFIDCONFIG_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0xC5683B0)
#define HYGPROTOTOOL_NPCDIFFIDCONFIG_MERGEFROM_OFFSET UNITYSDK_OFFSET(0xC567E90)
#define HYGPROTOTOOL_NPCDIFFIDCONFIG_ONCLONE_OFFSET UNITYSDK_OFFSET(0xC5680D0)
#define HYGPROTOTOOL_NPCDIFFIDCONFIG_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xC567650)
#define HYGPROTOTOOL_NPCDIFFIDCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0xC568590)
#define HYGPROTOTOOL_NPCDIFFIDCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0xC567B70)
#define HYGPROTOTOOL_NPCDIFFIDCONFIG_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xC5688A0)
#define HYGPROTOTOOL_NPCDIFFIDCONFIG_SET_DIFFID_OFFSET UNITYSDK_OFFSET(0xC568B10)
#define HYGPROTOTOOL_NPCDIFFIDCONFIG_SET_NPCID_OFFSET UNITYSDK_OFFSET(0xC567880)
#define HYGPROTOTOOL_NPCDIFFIDCONFIG_TOSTRING_OFFSET UNITYSDK_OFFSET(0xC567940)
#define HYGPROTOTOOL_NPCDIFFIDCONFIG_WRITETO_OFFSET UNITYSDK_OFFSET(0xC568990)
#define HYGPROTOTOOL_NPCDIFFIDCONFIG__CCTOR_OFFSET UNITYSDK_OFFSET(0xC567DC0)
#define HYGPROTOTOOL_NPCDIFFIDCONFIG__CTOR_1_OFFSET UNITYSDK_OFFSET(0xC567860)
#define HYGPROTOTOOL_NPCDIFFIDCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xC567F50)
#define HYGPROTOTOOL_NPCDIFFIDCONFIG___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xC568200)

namespace HYGProtoTool
{
	inline static constexpr unsigned int NpcDiffIdConfig_TypeDefinitionIndex = 13197;

	class NpcDiffIdConfig : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcDiffIdConfig_TypeDefinitionIndex)->GetStaticField(0x9830, 2);
		}
		::System::UInt32 diffId_; // 0x20
		::System::UInt32 npcId_; // 0x24

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCDIFFIDCONFIG__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::HYGProtoTool::NpcDiffIdConfig* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::NpcDiffIdConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCDIFFIDCONFIG__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCDIFFIDCONFIG__CTOR_1_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCDIFFIDCONFIG_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::NpcDiffIdConfig*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::NpcDiffIdConfig*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCDIFFIDCONFIG_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::HYGProtoTool::NpcDiffIdConfig* CreateInstance()
		{
			return ((::HYGProtoTool::NpcDiffIdConfig*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCDIFFIDCONFIG_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_NpcId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCDIFFIDCONFIG_SET_NPCID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCDIFFIDCONFIG_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCDIFFIDCONFIG_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCDIFFIDCONFIG_GET_PARSER_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCDIFFIDCONFIG_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCDIFFIDCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::HYGProtoTool::NpcDiffIdConfig* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::NpcDiffIdConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCDIFFIDCONFIG_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::HYGProtoTool::NpcDiffIdConfig* Clone()
		{
			return ((::HYGProtoTool::NpcDiffIdConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCDIFFIDCONFIG_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::HYGProtoTool::NpcDiffIdConfig* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::NpcDiffIdConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCDIFFIDCONFIG_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCDIFFIDCONFIG___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCDIFFIDCONFIG_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCDIFFIDCONFIG_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_NpcId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCDIFFIDCONFIG_GET_NPCID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCDIFFIDCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::NpcDiffIdConfig* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::NpcDiffIdConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCDIFFIDCONFIG_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCDIFFIDCONFIG_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::UInt32 get_DiffId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCDIFFIDCONFIG_GET_DIFFID_OFFSET))(this);
		}

		::System::Void OnClone(::HYGProtoTool::NpcDiffIdConfig*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::NpcDiffIdConfig*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCDIFFIDCONFIG_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCDIFFIDCONFIG_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_DiffId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCDIFFIDCONFIG_SET_DIFFID_OFFSET))(this, E195662459BB85EA);
		}
	};
}
