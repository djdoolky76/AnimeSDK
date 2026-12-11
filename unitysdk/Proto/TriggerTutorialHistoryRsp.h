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

#define PROTO_TRIGGERTUTORIALHISTORYRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0xC91F640)
#define PROTO_TRIGGERTUTORIALHISTORYRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0xC91FA30)
#define PROTO_TRIGGERTUTORIALHISTORYRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0xC91F710)
#define PROTO_TRIGGERTUTORIALHISTORYRSP_CLONE_OFFSET UNITYSDK_OFFSET(0xC91F7C0)
#define PROTO_TRIGGERTUTORIALHISTORYRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xC91EF80)
#define PROTO_TRIGGERTUTORIALHISTORYRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0xC91F650)
#define PROTO_TRIGGERTUTORIALHISTORYRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0xC91FEA0)
#define PROTO_TRIGGERTUTORIALHISTORYRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xC91FC50)
#define PROTO_TRIGGERTUTORIALHISTORYRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0xC91F530)
#define PROTO_TRIGGERTUTORIALHISTORYRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0xC91FE90)
#define PROTO_TRIGGERTUTORIALHISTORYRSP_GET_TUTORIALGROUPID_OFFSET UNITYSDK_OFFSET(0xC91EF70)
#define PROTO_TRIGGERTUTORIALHISTORYRSP_GET_TUTORIALID_OFFSET UNITYSDK_OFFSET(0xC91F570)
#define PROTO_TRIGGERTUTORIALHISTORYRSP_GET_TUTORIALMODULEID_OFFSET UNITYSDK_OFFSET(0xC91F7B0)
#define PROTO_TRIGGERTUTORIALHISTORYRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0xC91F500)
#define PROTO_TRIGGERTUTORIALHISTORYRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0xC91F080)
#define PROTO_TRIGGERTUTORIALHISTORYRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0xC91F860)
#define PROTO_TRIGGERTUTORIALHISTORYRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xC91F030)
#define PROTO_TRIGGERTUTORIALHISTORYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0xC91F980)
#define PROTO_TRIGGERTUTORIALHISTORYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0xC91F1B0)
#define PROTO_TRIGGERTUTORIALHISTORYRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xC91FE50)
#define PROTO_TRIGGERTUTORIALHISTORYRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0xC91FEB0)
#define PROTO_TRIGGERTUTORIALHISTORYRSP_SET_TUTORIALGROUPID_OFFSET UNITYSDK_OFFSET(0xC91F970)
#define PROTO_TRIGGERTUTORIALHISTORYRSP_SET_TUTORIALID_OFFSET UNITYSDK_OFFSET(0xC91FE40)
#define PROTO_TRIGGERTUTORIALHISTORYRSP_SET_TUTORIALMODULEID_OFFSET UNITYSDK_OFFSET(0xC91F7A0)
#define PROTO_TRIGGERTUTORIALHISTORYRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0xC91F5E0)
#define PROTO_TRIGGERTUTORIALHISTORYRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0xC91F610)
#define PROTO_TRIGGERTUTORIALHISTORYRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0xC91FD70)
#define PROTO_TRIGGERTUTORIALHISTORYRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0xC91F580)
#define PROTO_TRIGGERTUTORIALHISTORYRSP__CTOR_OFFSET UNITYSDK_OFFSET(0xC91EF50)

namespace Proto
{
	inline static constexpr unsigned int TriggerTutorialHistoryRsp_TypeDefinitionIndex = 14891;

	class TriggerTutorialHistoryRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TriggerTutorialHistoryRsp_TypeDefinitionIndex)->GetStaticField(0xFBE0, 2);
		}
		::System::UInt32 tutorialGroupId_; // 0x20
		::System::Int32 retcode_; // 0x24
		::System::UInt32 tutorialModuleId_; // 0x28
		::System::UInt32 tutorialId_; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRIGGERTUTORIALHISTORYRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::TriggerTutorialHistoryRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TriggerTutorialHistoryRsp*))((::PBYTE)hIl2Cpp + PROTO_TRIGGERTUTORIALHISTORYRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TRIGGERTUTORIALHISTORYRSP__CCTOR_OFFSET))();
		}

		::System::UInt32 get_TutorialGroupId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRIGGERTUTORIALHISTORYRSP_GET_TUTORIALGROUPID_OFFSET))(this);
		}

		static ::Proto::TriggerTutorialHistoryRsp* CreateInstance()
		{
			return ((::Proto::TriggerTutorialHistoryRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_TRIGGERTUTORIALHISTORYRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TRIGGERTUTORIALHISTORYRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TRIGGERTUTORIALHISTORYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::TriggerTutorialHistoryRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TriggerTutorialHistoryRsp*))((::PBYTE)hIl2Cpp + PROTO_TRIGGERTUTORIALHISTORYRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TRIGGERTUTORIALHISTORYRSP_GET_PARSER_OFFSET))();
		}

		::System::UInt32 get_TutorialId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRIGGERTUTORIALHISTORYRSP_GET_TUTORIALID_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRIGGERTUTORIALHISTORYRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TRIGGERTUTORIALHISTORYRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::TriggerTutorialHistoryRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TriggerTutorialHistoryRsp*))((::PBYTE)hIl2Cpp + PROTO_TRIGGERTUTORIALHISTORYRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::TriggerTutorialHistoryRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TriggerTutorialHistoryRsp*&))((::PBYTE)hIl2Cpp + PROTO_TRIGGERTUTORIALHISTORYRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_TutorialModuleId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TRIGGERTUTORIALHISTORYRSP_SET_TUTORIALMODULEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_TutorialModuleId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRIGGERTUTORIALHISTORYRSP_GET_TUTORIALMODULEID_OFFSET))(this);
		}

		::Proto::TriggerTutorialHistoryRsp* Clone()
		{
			return ((::Proto::TriggerTutorialHistoryRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRIGGERTUTORIALHISTORYRSP_CLONE_OFFSET))(this);
		}

		::System::Void set_TutorialGroupId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TRIGGERTUTORIALHISTORYRSP_SET_TUTORIALGROUPID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TRIGGERTUTORIALHISTORYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TRIGGERTUTORIALHISTORYRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRIGGERTUTORIALHISTORYRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TRIGGERTUTORIALHISTORYRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TRIGGERTUTORIALHISTORYRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_TutorialId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TRIGGERTUTORIALHISTORYRSP_SET_TUTORIALID_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRIGGERTUTORIALHISTORYRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRIGGERTUTORIALHISTORYRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::TriggerTutorialHistoryRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TriggerTutorialHistoryRsp*))((::PBYTE)hIl2Cpp + PROTO_TRIGGERTUTORIALHISTORYRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::TriggerTutorialHistoryRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TriggerTutorialHistoryRsp*&))((::PBYTE)hIl2Cpp + PROTO_TRIGGERTUTORIALHISTORYRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TRIGGERTUTORIALHISTORYRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
