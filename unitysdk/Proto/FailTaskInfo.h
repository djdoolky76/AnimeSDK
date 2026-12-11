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

#define PROTO_FAILTASKINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0xAB933E0)
#define PROTO_FAILTASKINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0xAB93640)
#define PROTO_FAILTASKINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0xAB93060)
#define PROTO_FAILTASKINFO_CLONE_OFFSET UNITYSDK_OFFSET(0xAB930F0)
#define PROTO_FAILTASKINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xAB93580)
#define PROTO_FAILTASKINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0xAB93760)
#define PROTO_FAILTASKINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0xAB93520)
#define PROTO_FAILTASKINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xAB932C0)
#define PROTO_FAILTASKINFO_GET_FAILCOUNT_OFFSET UNITYSDK_OFFSET(0xAB92E10)
#define PROTO_FAILTASKINFO_GET_LASTFAILTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xAB93630)
#define PROTO_FAILTASKINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0xAB939A0)
#define PROTO_FAILTASKINFO_GET_TASKID_OFFSET UNITYSDK_OFFSET(0xAB93990)
#define PROTO_FAILTASKINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0xAB93960)
#define PROTO_FAILTASKINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0xAB933F0)
#define PROTO_FAILTASKINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0xAB93160)
#define PROTO_FAILTASKINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xAB93530)
#define PROTO_FAILTASKINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0xAB93870)
#define PROTO_FAILTASKINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0xAB92E20)
#define PROTO_FAILTASKINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xAB93930)
#define PROTO_FAILTASKINFO_SET_FAILCOUNT_OFFSET UNITYSDK_OFFSET(0xAB939D0)
#define PROTO_FAILTASKINFO_SET_LASTFAILTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xAB92D60)
#define PROTO_FAILTASKINFO_SET_TASKID_OFFSET UNITYSDK_OFFSET(0xAB93050)
#define PROTO_FAILTASKINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0xAB93840)
#define PROTO_FAILTASKINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0xAB93810)
#define PROTO_FAILTASKINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0xAB92D70)
#define PROTO_FAILTASKINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0xAB93610)
#define PROTO_FAILTASKINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xAB93270)

namespace Proto
{
	inline static constexpr unsigned int FailTaskInfo_TypeDefinitionIndex = 4363;

	class FailTaskInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FailTaskInfo_TypeDefinitionIndex)->GetStaticField(0x7368, 2);
		}
		::System::Int64 lastFailTimestamp_; // 0x20
		::System::UInt32 failCount_; // 0x28
		::System::UInt32 taskId_; // 0x2C

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FAILTASKINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::FailTaskInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FailTaskInfo*))((::PBYTE)hIl2Cpp + PROTO_FAILTASKINFO__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FAILTASKINFO__CTOR_1_OFFSET))(this);
		}

		::System::Void set_LastFailTimestamp(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_FAILTASKINFO_SET_LASTFAILTIMESTAMP_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_FailCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FAILTASKINFO_GET_FAILCOUNT_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_FAILTASKINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_TaskId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_FAILTASKINFO_SET_TASKID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FAILTASKINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::FailTaskInfo* Clone()
		{
			return ((::Proto::FailTaskInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FAILTASKINFO_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_FAILTASKINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FAILTASKINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_FAILTASKINFO_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::FailTaskInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::FailTaskInfo*))((::PBYTE)hIl2Cpp + PROTO_FAILTASKINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::FailTaskInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::FailTaskInfo*&))((::PBYTE)hIl2Cpp + PROTO_FAILTASKINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Proto::FailTaskInfo* CreateInstance()
		{
			return ((::Proto::FailTaskInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_FAILTASKINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::Int64 get_LastFailTimestamp()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FAILTASKINFO_GET_LASTFAILTIMESTAMP_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FAILTASKINFO_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::FailTaskInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FailTaskInfo*))((::PBYTE)hIl2Cpp + PROTO_FAILTASKINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FAILTASKINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FAILTASKINFO_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_FAILTASKINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FAILTASKINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::FailTaskInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FailTaskInfo*))((::PBYTE)hIl2Cpp + PROTO_FAILTASKINFO_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_TaskId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FAILTASKINFO_GET_TASKID_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_FAILTASKINFO_GET_PARSER_OFFSET))();
		}

		::System::Void set_FailCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_FAILTASKINFO_SET_FAILCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::FailTaskInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FailTaskInfo*&))((::PBYTE)hIl2Cpp + PROTO_FAILTASKINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}
