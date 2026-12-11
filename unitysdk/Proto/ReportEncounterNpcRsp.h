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

#define PROTO_REPORTENCOUNTERNPCRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x63997E0)
#define PROTO_REPORTENCOUNTERNPCRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x639A100)
#define PROTO_REPORTENCOUNTERNPCRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6399B90)
#define PROTO_REPORTENCOUNTERNPCRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x639A250)
#define PROTO_REPORTENCOUNTERNPCRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6399DB0)
#define PROTO_REPORTENCOUNTERNPCRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6399D00)
#define PROTO_REPORTENCOUNTERNPCRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6399C20)
#define PROTO_REPORTENCOUNTERNPCRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x63997F0)
#define PROTO_REPORTENCOUNTERNPCRSP_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x6399B80)
#define PROTO_REPORTENCOUNTERNPCRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6399B40)
#define PROTO_REPORTENCOUNTERNPCRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x639A210)
#define PROTO_REPORTENCOUNTERNPCRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x639A2E0)
#define PROTO_REPORTENCOUNTERNPCRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6399EC0)
#define PROTO_REPORTENCOUNTERNPCRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6399FF0)
#define PROTO_REPORTENCOUNTERNPCRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6399E60)
#define PROTO_REPORTENCOUNTERNPCRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6399C30)
#define PROTO_REPORTENCOUNTERNPCRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6399980)
#define PROTO_REPORTENCOUNTERNPCRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6399CB0)
#define PROTO_REPORTENCOUNTERNPCRSP_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x6399CF0)
#define PROTO_REPORTENCOUNTERNPCRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6399EB0)
#define PROTO_REPORTENCOUNTERNPCRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x639A220)
#define PROTO_REPORTENCOUNTERNPCRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x63997B0)
#define PROTO_REPORTENCOUNTERNPCRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x639A300)
#define PROTO_REPORTENCOUNTERNPCRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6399960)
#define PROTO_REPORTENCOUNTERNPCRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6399910)

namespace Proto
{
	inline static constexpr unsigned int ReportEncounterNpcRsp_TypeDefinitionIndex = 29282;

	class ReportEncounterNpcRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ReportEncounterNpcRsp_TypeDefinitionIndex)->GetStaticField(0x12E80, 2);
		}
		::System::UInt32 npcCfgId_; // 0x20
		::System::Int32 retcode_; // 0x24

		::System::Void _ctor(::Proto::ReportEncounterNpcRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportEncounterNpcRsp*))((::PBYTE)hIl2Cpp + PROTO_REPORTENCOUNTERNPCRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTENCOUNTERNPCRSP__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTENCOUNTERNPCRSP__CCTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_REPORTENCOUNTERNPCRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTENCOUNTERNPCRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_REPORTENCOUNTERNPCRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTENCOUNTERNPCRSP_GET_PARSER_OFFSET))();
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTENCOUNTERNPCRSP_GET_NPCCFGID_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_REPORTENCOUNTERNPCRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean Equals(::Proto::ReportEncounterNpcRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ReportEncounterNpcRsp*))((::PBYTE)hIl2Cpp + PROTO_REPORTENCOUNTERNPCRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_REPORTENCOUNTERNPCRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_REPORTENCOUNTERNPCRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTENCOUNTERNPCRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_REPORTENCOUNTERNPCRSP_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::ReportEncounterNpcRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportEncounterNpcRsp*))((::PBYTE)hIl2Cpp + PROTO_REPORTENCOUNTERNPCRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::ReportEncounterNpcRsp* CreateInstance()
		{
			return ((::Proto::ReportEncounterNpcRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTENCOUNTERNPCRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_REPORTENCOUNTERNPCRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_REPORTENCOUNTERNPCRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::ReportEncounterNpcRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportEncounterNpcRsp*&))((::PBYTE)hIl2Cpp + PROTO_REPORTENCOUNTERNPCRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTENCOUNTERNPCRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTENCOUNTERNPCRSP_GET_RETCODE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::ReportEncounterNpcRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ReportEncounterNpcRsp*&))((::PBYTE)hIl2Cpp + PROTO_REPORTENCOUNTERNPCRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTENCOUNTERNPCRSP_TOSTRING_OFFSET))(this);
		}

		::Proto::ReportEncounterNpcRsp* Clone()
		{
			return ((::Proto::ReportEncounterNpcRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTENCOUNTERNPCRSP_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::ReportEncounterNpcRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportEncounterNpcRsp*))((::PBYTE)hIl2Cpp + PROTO_REPORTENCOUNTERNPCRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
