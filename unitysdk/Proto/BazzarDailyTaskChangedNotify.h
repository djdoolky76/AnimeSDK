#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class BazzarDailyTask; }
namespace System { class String; }

#define PROTO_BAZZARDAILYTASKCHANGEDNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6CFEE30)
#define PROTO_BAZZARDAILYTASKCHANGEDNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6CFF2D0)
#define PROTO_BAZZARDAILYTASKCHANGEDNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6CFF1A0)
#define PROTO_BAZZARDAILYTASKCHANGEDNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6CFEC20)
#define PROTO_BAZZARDAILYTASKCHANGEDNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6CFF080)
#define PROTO_BAZZARDAILYTASKCHANGEDNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6CFEAC0)
#define PROTO_BAZZARDAILYTASKCHANGEDNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6CFF4A0)
#define PROTO_BAZZARDAILYTASKCHANGEDNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6CFED10)
#define PROTO_BAZZARDAILYTASKCHANGEDNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6CFF350)
#define PROTO_BAZZARDAILYTASKCHANGEDNOTIFY_GET_TASK_OFFSET UNITYSDK_OFFSET(0x6CFEF40)
#define PROTO_BAZZARDAILYTASKCHANGEDNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6CFEF50)
#define PROTO_BAZZARDAILYTASKCHANGEDNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6CFE930)
#define PROTO_BAZZARDAILYTASKCHANGEDNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6CFEA50)
#define PROTO_BAZZARDAILYTASKCHANGEDNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6CFF130)
#define PROTO_BAZZARDAILYTASKCHANGEDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6CFF4B0)
#define PROTO_BAZZARDAILYTASKCHANGEDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6CFF390)
#define PROTO_BAZZARDAILYTASKCHANGEDNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6CFF310)
#define PROTO_BAZZARDAILYTASKCHANGEDNOTIFY_SET_TASK_OFFSET UNITYSDK_OFFSET(0x6CFF490)
#define PROTO_BAZZARDAILYTASKCHANGEDNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6CFEF10)
#define PROTO_BAZZARDAILYTASKCHANGEDNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6CFF460)
#define PROTO_BAZZARDAILYTASKCHANGEDNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6CFEE40)
#define PROTO_BAZZARDAILYTASKCHANGEDNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6CFECB0)
#define PROTO_BAZZARDAILYTASKCHANGEDNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6CFF180)

namespace Proto
{
	inline static constexpr unsigned int BazzarDailyTaskChangedNotify_TypeDefinitionIndex = 34320;

	class BazzarDailyTaskChangedNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(BazzarDailyTaskChangedNotify_TypeDefinitionIndex)->GetStaticField(0x1AC08, 2);
		}
		::Proto::BazzarDailyTask* task_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYTASKCHANGEDNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYTASKCHANGEDNOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::BazzarDailyTaskChangedNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BazzarDailyTaskChangedNotify*))((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYTASKCHANGEDNOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::BazzarDailyTaskChangedNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BazzarDailyTaskChangedNotify*))((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYTASKCHANGEDNOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::BazzarDailyTaskChangedNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BazzarDailyTaskChangedNotify*&))((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYTASKCHANGEDNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::BazzarDailyTaskChangedNotify* Clone()
		{
			return ((::Proto::BazzarDailyTaskChangedNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYTASKCHANGEDNOTIFY_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYTASKCHANGEDNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYTASKCHANGEDNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYTASKCHANGEDNOTIFY_TOSTRING_OFFSET))(this);
		}

		::Proto::BazzarDailyTask* get_Task()
		{
			return ((::Proto::BazzarDailyTask*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYTASKCHANGEDNOTIFY_GET_TASK_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYTASKCHANGEDNOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::BazzarDailyTaskChangedNotify* CreateInstance()
		{
			return ((::Proto::BazzarDailyTaskChangedNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYTASKCHANGEDNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::BazzarDailyTaskChangedNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BazzarDailyTaskChangedNotify*))((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYTASKCHANGEDNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYTASKCHANGEDNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYTASKCHANGEDNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYTASKCHANGEDNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYTASKCHANGEDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYTASKCHANGEDNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Task(::Proto::BazzarDailyTask* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BazzarDailyTask*))((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYTASKCHANGEDNOTIFY_SET_TASK_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::BazzarDailyTaskChangedNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::BazzarDailyTaskChangedNotify*))((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYTASKCHANGEDNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYTASKCHANGEDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::BazzarDailyTaskChangedNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::BazzarDailyTaskChangedNotify*&))((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYTASKCHANGEDNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYTASKCHANGEDNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}
	};
}
