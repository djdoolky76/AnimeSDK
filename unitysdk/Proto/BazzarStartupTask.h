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

#define PROTO_BAZZARSTARTUPTASK_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6D593F0)
#define PROTO_BAZZARSTARTUPTASK_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6D59040)
#define PROTO_BAZZARSTARTUPTASK_CLEAR_OFFSET UNITYSDK_OFFSET(0x6D59410)
#define PROTO_BAZZARSTARTUPTASK_CLONE_OFFSET UNITYSDK_OFFSET(0x6D592C0)
#define PROTO_BAZZARSTARTUPTASK_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D58D50)
#define PROTO_BAZZARSTARTUPTASK_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6D58B00)
#define PROTO_BAZZARSTARTUPTASK_EQUALS_OFFSET UNITYSDK_OFFSET(0x6D58FA0)
#define PROTO_BAZZARSTARTUPTASK_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D58DE0)
#define PROTO_BAZZARSTARTUPTASK_GET_ISCOMPLETED_OFFSET UNITYSDK_OFFSET(0x6D58FB0)
#define PROTO_BAZZARSTARTUPTASK_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6D58FE0)
#define PROTO_BAZZARSTARTUPTASK_GET_TASKID_OFFSET UNITYSDK_OFFSET(0x6D594D0)
#define PROTO_BAZZARSTARTUPTASK_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6D58FC0)
#define PROTO_BAZZARSTARTUPTASK_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D58BB0)
#define PROTO_BAZZARSTARTUPTASK_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6D58A10)
#define PROTO_BAZZARSTARTUPTASK_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D58D10)
#define PROTO_BAZZARSTARTUPTASK_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D59240)
#define PROTO_BAZZARSTARTUPTASK_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6D590D0)
#define PROTO_BAZZARSTARTUPTASK_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D59010)
#define PROTO_BAZZARSTARTUPTASK_SET_ISCOMPLETED_OFFSET UNITYSDK_OFFSET(0x6D594E0)
#define PROTO_BAZZARSTARTUPTASK_SET_TASKID_OFFSET UNITYSDK_OFFSET(0x6D59400)
#define PROTO_BAZZARSTARTUPTASK_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6D58CE0)
#define PROTO_BAZZARSTARTUPTASK_WRITETO_OFFSET UNITYSDK_OFFSET(0x6D594A0)
#define PROTO_BAZZARSTARTUPTASK__CCTOR_OFFSET UNITYSDK_OFFSET(0x6D58F00)
#define PROTO_BAZZARSTARTUPTASK__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6D593A0)
#define PROTO_BAZZARSTARTUPTASK__CTOR_OFFSET UNITYSDK_OFFSET(0x6D58DC0)

namespace Proto
{
	inline static constexpr unsigned int BazzarStartupTask_TypeDefinitionIndex = 34521;

	class BazzarStartupTask : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(BazzarStartupTask_TypeDefinitionIndex)->GetStaticField(0x19C88, 2);
		}
		::System::UInt32 taskId_; // 0x20
		::System::Boolean isCompleted_; // 0x24

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_BAZZARSTARTUPTASK__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BAZZARSTARTUPTASK__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::BazzarStartupTask* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BazzarStartupTask*))((::PBYTE)hIl2Cpp + PROTO_BAZZARSTARTUPTASK__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::BazzarStartupTask*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BazzarStartupTask*&))((::PBYTE)hIl2Cpp + PROTO_BAZZARSTARTUPTASK_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_BAZZARSTARTUPTASK_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BAZZARSTARTUPTASK_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::BazzarStartupTask*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::BazzarStartupTask*&))((::PBYTE)hIl2Cpp + PROTO_BAZZARSTARTUPTASK_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Proto::BazzarStartupTask* CreateInstance()
		{
			return ((::Proto::BazzarStartupTask*(*)())((::PBYTE)hIl2Cpp + PROTO_BAZZARSTARTUPTASK_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_BAZZARSTARTUPTASK_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::BazzarStartupTask* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::BazzarStartupTask*))((::PBYTE)hIl2Cpp + PROTO_BAZZARSTARTUPTASK_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean get_IsCompleted()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BAZZARSTARTUPTASK_GET_ISCOMPLETED_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::BazzarStartupTask* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BazzarStartupTask*))((::PBYTE)hIl2Cpp + PROTO_BAZZARSTARTUPTASK_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_BAZZARSTARTUPTASK_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BAZZARSTARTUPTASK_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BAZZARSTARTUPTASK_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_BAZZARSTARTUPTASK_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_BAZZARSTARTUPTASK_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::BazzarStartupTask* Clone()
		{
			return ((::Proto::BazzarStartupTask*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BAZZARSTARTUPTASK_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BAZZARSTARTUPTASK_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_TaskId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_BAZZARSTARTUPTASK_SET_TASKID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::BazzarStartupTask* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BazzarStartupTask*))((::PBYTE)hIl2Cpp + PROTO_BAZZARSTARTUPTASK_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BAZZARSTARTUPTASK_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_TaskId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BAZZARSTARTUPTASK_GET_TASKID_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_BAZZARSTARTUPTASK_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_IsCompleted(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_BAZZARSTARTUPTASK_SET_ISCOMPLETED_OFFSET))(this, E195662459BB85EA);
		}
	};
}
