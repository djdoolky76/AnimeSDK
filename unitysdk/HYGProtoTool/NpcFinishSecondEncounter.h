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

#define HYGPROTOTOOL_NPCFINISHSECONDENCOUNTER_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x70E6EF0)
#define HYGPROTOTOOL_NPCFINISHSECONDENCOUNTER_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x70E7870)
#define HYGPROTOTOOL_NPCFINISHSECONDENCOUNTER_CLEAR_OFFSET UNITYSDK_OFFSET(0x70E6850)
#define HYGPROTOTOOL_NPCFINISHSECONDENCOUNTER_CLONE_OFFSET UNITYSDK_OFFSET(0x70E79A0)
#define HYGPROTOTOOL_NPCFINISHSECONDENCOUNTER_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x70E6C00)
#define HYGPROTOTOOL_NPCFINISHSECONDENCOUNTER_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x70E7170)
#define HYGPROTOTOOL_NPCFINISHSECONDENCOUNTER_EQUALS_OFFSET UNITYSDK_OFFSET(0x70E6BF0)
#define HYGPROTOTOOL_NPCFINISHSECONDENCOUNTER_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x70E7750)
#define HYGPROTOTOOL_NPCFINISHSECONDENCOUNTER_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x70E7990)
#define HYGPROTOTOOL_NPCFINISHSECONDENCOUNTER_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x70E6D30)
#define HYGPROTOTOOL_NPCFINISHSECONDENCOUNTER_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x70E7AE0)
#define HYGPROTOTOOL_NPCFINISHSECONDENCOUNTER_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x70E75C0)
#define HYGPROTOTOOL_NPCFINISHSECONDENCOUNTER_ONCLONE_OFFSET UNITYSDK_OFFSET(0x70E7050)
#define HYGPROTOTOOL_NPCFINISHSECONDENCOUNTER_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x70E6AA0)
#define HYGPROTOTOOL_NPCFINISHSECONDENCOUNTER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x70E6990)
#define HYGPROTOTOOL_NPCFINISHSECONDENCOUNTER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x70E7360)
#define HYGPROTOTOOL_NPCFINISHSECONDENCOUNTER_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x70E7670)
#define HYGPROTOTOOL_NPCFINISHSECONDENCOUNTER_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x70E6BE0)
#define HYGPROTOTOOL_NPCFINISHSECONDENCOUNTER_TOSTRING_OFFSET UNITYSDK_OFFSET(0x70E6FA0)
#define HYGPROTOTOOL_NPCFINISHSECONDENCOUNTER_WRITETO_OFFSET UNITYSDK_OFFSET(0x70E6D70)
#define HYGPROTOTOOL_NPCFINISHSECONDENCOUNTER__CCTOR_OFFSET UNITYSDK_OFFSET(0x70E74F0)
#define HYGPROTOTOOL_NPCFINISHSECONDENCOUNTER__CTOR_1_OFFSET UNITYSDK_OFFSET(0x70E6BC0)
#define HYGPROTOTOOL_NPCFINISHSECONDENCOUNTER__CTOR_OFFSET UNITYSDK_OFFSET(0x70E6B80)
#define HYGPROTOTOOL_NPCFINISHSECONDENCOUNTER___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x70E7AD0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int NpcFinishSecondEncounter_TypeDefinitionIndex = 35834;

	class NpcFinishSecondEncounter : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcFinishSecondEncounter_TypeDefinitionIndex)->GetStaticField(0x15EE8, 2);
		}
		::System::UInt32 npcCfgId_; // 0x20

		::System::Void _ctor(::HYGProtoTool::NpcFinishSecondEncounter* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::NpcFinishSecondEncounter*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCFINISHSECONDENCOUNTER__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCFINISHSECONDENCOUNTER__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCFINISHSECONDENCOUNTER__CCTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCFINISHSECONDENCOUNTER_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCFINISHSECONDENCOUNTER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::NpcFinishSecondEncounter*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::NpcFinishSecondEncounter*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCFINISHSECONDENCOUNTER_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCFINISHSECONDENCOUNTER_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::HYGProtoTool::NpcFinishSecondEncounter* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::NpcFinishSecondEncounter*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCFINISHSECONDENCOUNTER_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::HYGProtoTool::NpcFinishSecondEncounter* CreateInstance()
		{
			return ((::HYGProtoTool::NpcFinishSecondEncounter*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCFINISHSECONDENCOUNTER_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCFINISHSECONDENCOUNTER_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCFINISHSECONDENCOUNTER_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCFINISHSECONDENCOUNTER_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::HYGProtoTool::NpcFinishSecondEncounter*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::NpcFinishSecondEncounter*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCFINISHSECONDENCOUNTER_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCFINISHSECONDENCOUNTER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::HYGProtoTool::NpcFinishSecondEncounter* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::NpcFinishSecondEncounter*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCFINISHSECONDENCOUNTER_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCFINISHSECONDENCOUNTER_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCFINISHSECONDENCOUNTER_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCFINISHSECONDENCOUNTER_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCFINISHSECONDENCOUNTER_GET_NPCCFGID_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::NpcFinishSecondEncounter* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::NpcFinishSecondEncounter*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCFINISHSECONDENCOUNTER_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCFINISHSECONDENCOUNTER_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::HYGProtoTool::NpcFinishSecondEncounter* Clone()
		{
			return ((::HYGProtoTool::NpcFinishSecondEncounter*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCFINISHSECONDENCOUNTER_CLONE_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCFINISHSECONDENCOUNTER___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCFINISHSECONDENCOUNTER_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
