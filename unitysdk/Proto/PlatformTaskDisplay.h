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

#define PROTO_PLATFORMTASKDISPLAY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x8265E80)
#define PROTO_PLATFORMTASKDISPLAY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x8265BB0)
#define PROTO_PLATFORMTASKDISPLAY_CLEAR_OFFSET UNITYSDK_OFFSET(0x8265A80)
#define PROTO_PLATFORMTASKDISPLAY_CLONE_OFFSET UNITYSDK_OFFSET(0x8266100)
#define PROTO_PLATFORMTASKDISPLAY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x82662C0)
#define PROTO_PLATFORMTASKDISPLAY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x82664B0)
#define PROTO_PLATFORMTASKDISPLAY_EQUALS_OFFSET UNITYSDK_OFFSET(0x8265E40)
#define PROTO_PLATFORMTASKDISPLAY_GET_CONFIGID_OFFSET UNITYSDK_OFFSET(0x82664A0)
#define PROTO_PLATFORMTASKDISPLAY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8266750)
#define PROTO_PLATFORMTASKDISPLAY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x8265B20)
#define PROTO_PLATFORMTASKDISPLAY_GET_TASKTEXT_OFFSET UNITYSDK_OFFSET(0x8265A40)
#define PROTO_PLATFORMTASKDISPLAY_GET_TASKTYPE_OFFSET UNITYSDK_OFFSET(0x8265A70)
#define PROTO_PLATFORMTASKDISPLAY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x82666A0)
#define PROTO_PLATFORMTASKDISPLAY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x8266570)
#define PROTO_PLATFORMTASKDISPLAY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x82661A0)
#define PROTO_PLATFORMTASKDISPLAY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8266370)
#define PROTO_PLATFORMTASKDISPLAY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x82663C0)
#define PROTO_PLATFORMTASKDISPLAY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x8265E90)
#define PROTO_PLATFORMTASKDISPLAY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8266710)
#define PROTO_PLATFORMTASKDISPLAY_SET_CONFIGID_OFFSET UNITYSDK_OFFSET(0x8265A50)
#define PROTO_PLATFORMTASKDISPLAY_SET_TASKTEXT_OFFSET UNITYSDK_OFFSET(0x8265B60)
#define PROTO_PLATFORMTASKDISPLAY_SET_TASKTYPE_OFFSET UNITYSDK_OFFSET(0x8265A60)
#define PROTO_PLATFORMTASKDISPLAY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x82666E0)
#define PROTO_PLATFORMTASKDISPLAY_WRITETO_OFFSET UNITYSDK_OFFSET(0x8265E50)
#define PROTO_PLATFORMTASKDISPLAY__CCTOR_OFFSET UNITYSDK_OFFSET(0x8265CF0)
#define PROTO_PLATFORMTASKDISPLAY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8265E20)
#define PROTO_PLATFORMTASKDISPLAY__CTOR_OFFSET UNITYSDK_OFFSET(0x8265DC0)

namespace Proto
{
	inline static constexpr unsigned int PlatformTaskDisplay_TypeDefinitionIndex = 28500;

	class PlatformTaskDisplay : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlatformTaskDisplay_TypeDefinitionIndex)->GetStaticField(0x1C1B0, 2);
		}
		::System::String* taskText_; // 0x20
		::System::UInt32 configId_; // 0x28
		::System::UInt32 taskType_; // 0x2C

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLATFORMTASKDISPLAY__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::PlatformTaskDisplay* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlatformTaskDisplay*))((::PBYTE)hIl2Cpp + PROTO_PLATFORMTASKDISPLAY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLATFORMTASKDISPLAY__CTOR_1_OFFSET))(this);
		}

		::System::String* get_TaskText()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLATFORMTASKDISPLAY_GET_TASKTEXT_OFFSET))(this);
		}

		::System::Void set_ConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLATFORMTASKDISPLAY_SET_CONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_TaskType(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLATFORMTASKDISPLAY_SET_TASKTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_TaskType()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLATFORMTASKDISPLAY_GET_TASKTYPE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLATFORMTASKDISPLAY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLATFORMTASKDISPLAY_GET_PARSER_OFFSET))();
		}

		::System::Void set_TaskText(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_PLATFORMTASKDISPLAY_SET_TASKTEXT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLATFORMTASKDISPLAY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::PlatformTaskDisplay* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlatformTaskDisplay*))((::PBYTE)hIl2Cpp + PROTO_PLATFORMTASKDISPLAY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLATFORMTASKDISPLAY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLATFORMTASKDISPLAY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLATFORMTASKDISPLAY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::PlatformTaskDisplay* Clone()
		{
			return ((::Proto::PlatformTaskDisplay*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLATFORMTASKDISPLAY_CLONE_OFFSET))(this);
		}

		static ::Proto::PlatformTaskDisplay* CreateInstance()
		{
			return ((::Proto::PlatformTaskDisplay*(*)())((::PBYTE)hIl2Cpp + PROTO_PLATFORMTASKDISPLAY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLATFORMTASKDISPLAY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_ConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLATFORMTASKDISPLAY_GET_CONFIGID_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::PlatformTaskDisplay*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlatformTaskDisplay*&))((::PBYTE)hIl2Cpp + PROTO_PLATFORMTASKDISPLAY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLATFORMTASKDISPLAY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::PlatformTaskDisplay* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlatformTaskDisplay*))((::PBYTE)hIl2Cpp + PROTO_PLATFORMTASKDISPLAY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLATFORMTASKDISPLAY_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::PlatformTaskDisplay*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlatformTaskDisplay*&))((::PBYTE)hIl2Cpp + PROTO_PLATFORMTASKDISPLAY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLATFORMTASKDISPLAY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::PlatformTaskDisplay* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlatformTaskDisplay*))((::PBYTE)hIl2Cpp + PROTO_PLATFORMTASKDISPLAY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLATFORMTASKDISPLAY_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
