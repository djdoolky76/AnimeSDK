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

#define PROTO_TRIGGERTUTORIALHISTORYREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0xB449880)
#define PROTO_TRIGGERTUTORIALHISTORYREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0xB4499B0)
#define PROTO_TRIGGERTUTORIALHISTORYREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0xB449DD0)
#define PROTO_TRIGGERTUTORIALHISTORYREQ_CLONE_OFFSET UNITYSDK_OFFSET(0xB449500)
#define PROTO_TRIGGERTUTORIALHISTORYREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xB44A210)
#define PROTO_TRIGGERTUTORIALHISTORYREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0xB449B40)
#define PROTO_TRIGGERTUTORIALHISTORYREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0xB449840)
#define PROTO_TRIGGERTUTORIALHISTORYREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xB449890)
#define PROTO_TRIGGERTUTORIALHISTORYREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0xB4497E0)
#define PROTO_TRIGGERTUTORIALHISTORYREQ_GET_TUTORIALGROUPID_OFFSET UNITYSDK_OFFSET(0xB449F20)
#define PROTO_TRIGGERTUTORIALHISTORYREQ_GET_TUTORIALID_OFFSET UNITYSDK_OFFSET(0xB449700)
#define PROTO_TRIGGERTUTORIALHISTORYREQ_GET_TUTORIALMODULEID_OFFSET UNITYSDK_OFFSET(0xB449F30)
#define PROTO_TRIGGERTUTORIALHISTORYREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0xB449EF0)
#define PROTO_TRIGGERTUTORIALHISTORYREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0xB449CA0)
#define PROTO_TRIGGERTUTORIALHISTORYREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0xB449590)
#define PROTO_TRIGGERTUTORIALHISTORYREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xB449F50)
#define PROTO_TRIGGERTUTORIALHISTORYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0xB449C00)
#define PROTO_TRIGGERTUTORIALHISTORYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0xB449FA0)
#define PROTO_TRIGGERTUTORIALHISTORYREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xB449EB0)
#define PROTO_TRIGGERTUTORIALHISTORYREQ_SET_TUTORIALGROUPID_OFFSET UNITYSDK_OFFSET(0xB44A2C0)
#define PROTO_TRIGGERTUTORIALHISTORYREQ_SET_TUTORIALID_OFFSET UNITYSDK_OFFSET(0xB449F40)
#define PROTO_TRIGGERTUTORIALHISTORYREQ_SET_TUTORIALMODULEID_OFFSET UNITYSDK_OFFSET(0xB449E70)
#define PROTO_TRIGGERTUTORIALHISTORYREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0xB449E80)
#define PROTO_TRIGGERTUTORIALHISTORYREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0xB449850)
#define PROTO_TRIGGERTUTORIALHISTORYREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0xB449710)
#define PROTO_TRIGGERTUTORIALHISTORYREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0xB449820)
#define PROTO_TRIGGERTUTORIALHISTORYREQ__CTOR_OFFSET UNITYSDK_OFFSET(0xB4496B0)

namespace Proto
{
	inline static constexpr unsigned int TriggerTutorialHistoryReq_TypeDefinitionIndex = 896;

	class TriggerTutorialHistoryReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TriggerTutorialHistoryReq_TypeDefinitionIndex)->GetStaticField(0xC448, 2);
		}
		::System::UInt32 tutorialModuleId_; // 0x20
		::System::UInt32 tutorialId_; // 0x24
		::System::UInt32 tutorialGroupId_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TRIGGERTUTORIALHISTORYREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::TriggerTutorialHistoryReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TriggerTutorialHistoryReq*))((::PBYTE)hIl2Cpp + PROTO_TRIGGERTUTORIALHISTORYREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRIGGERTUTORIALHISTORYREQ__CTOR_1_OFFSET))(this);
		}

		::Proto::TriggerTutorialHistoryReq* Clone()
		{
			return ((::Proto::TriggerTutorialHistoryReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRIGGERTUTORIALHISTORYREQ_CLONE_OFFSET))(this);
		}

		::System::UInt32 get_TutorialId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRIGGERTUTORIALHISTORYREQ_GET_TUTORIALID_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TRIGGERTUTORIALHISTORYREQ_GET_PARSER_OFFSET))();
		}

		::System::Boolean Equals(::Proto::TriggerTutorialHistoryReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TriggerTutorialHistoryReq*))((::PBYTE)hIl2Cpp + PROTO_TRIGGERTUTORIALHISTORYREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TRIGGERTUTORIALHISTORYREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TRIGGERTUTORIALHISTORYREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRIGGERTUTORIALHISTORYREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::TriggerTutorialHistoryReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TriggerTutorialHistoryReq*&))((::PBYTE)hIl2Cpp + PROTO_TRIGGERTUTORIALHISTORYREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TRIGGERTUTORIALHISTORYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TRIGGERTUTORIALHISTORYREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TRIGGERTUTORIALHISTORYREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TRIGGERTUTORIALHISTORYREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_TutorialModuleId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TRIGGERTUTORIALHISTORYREQ_SET_TUTORIALMODULEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRIGGERTUTORIALHISTORYREQ_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRIGGERTUTORIALHISTORYREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::TriggerTutorialHistoryReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TriggerTutorialHistoryReq*))((::PBYTE)hIl2Cpp + PROTO_TRIGGERTUTORIALHISTORYREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_TutorialGroupId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRIGGERTUTORIALHISTORYREQ_GET_TUTORIALGROUPID_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::TriggerTutorialHistoryReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TriggerTutorialHistoryReq*))((::PBYTE)hIl2Cpp + PROTO_TRIGGERTUTORIALHISTORYREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_TutorialModuleId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRIGGERTUTORIALHISTORYREQ_GET_TUTORIALMODULEID_OFFSET))(this);
		}

		::System::Void set_TutorialId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TRIGGERTUTORIALHISTORYREQ_SET_TUTORIALID_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::TriggerTutorialHistoryReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TriggerTutorialHistoryReq*&))((::PBYTE)hIl2Cpp + PROTO_TRIGGERTUTORIALHISTORYREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TRIGGERTUTORIALHISTORYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::TriggerTutorialHistoryReq* CreateInstance()
		{
			return ((::Proto::TriggerTutorialHistoryReq*(*)())((::PBYTE)hIl2Cpp + PROTO_TRIGGERTUTORIALHISTORYREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_TutorialGroupId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TRIGGERTUTORIALHISTORYREQ_SET_TUTORIALGROUPID_OFFSET))(this, E195662459BB85EA);
		}
	};
}
