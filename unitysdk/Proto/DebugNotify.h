#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/DebugNotify_Types_Retcode.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { class UnknownFieldSet; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_DEBUGNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0xB1E1540)
#define PROTO_DEBUGNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0xB1E1060)
#define PROTO_DEBUGNOTIFY_EQUALS_1_OFFSET UNITYSDK_OFFSET(0xB1E0DD0)
#define PROTO_DEBUGNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0xB1E0C80)
#define PROTO_DEBUGNOTIFY_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xB1E17F0)
#define PROTO_DEBUGNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xB1E1170)
#define PROTO_DEBUGNOTIFY_GET_ID_OFFSET UNITYSDK_OFFSET(0xB1E1850)
#define PROTO_DEBUGNOTIFY_GET_NAME_OFFSET UNITYSDK_OFFSET(0xB1E14D0)
#define PROTO_DEBUGNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0xB1E0ED0)
#define PROTO_DEBUGNOTIFY_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0xB1E16D0)
#define PROTO_DEBUGNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0xB1E14E0)
#define PROTO_DEBUGNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0xB1E0B50)
#define PROTO_DEBUGNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0xB1E16F0)
#define PROTO_DEBUGNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0xB1E1290)
#define PROTO_DEBUGNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xB1E1130)
#define PROTO_DEBUGNOTIFY_SET_ID_OFFSET UNITYSDK_OFFSET(0xB1E16E0)
#define PROTO_DEBUGNOTIFY_SET_NAME_OFFSET UNITYSDK_OFFSET(0xB1E1010)
#define PROTO_DEBUGNOTIFY_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0xB1E1860)
#define PROTO_DEBUGNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xB1E17C0)
#define PROTO_DEBUGNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0xB1E0F10)
#define PROTO_DEBUGNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0xB1E0F40)
#define PROTO_DEBUGNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0xB1E16C0)
#define PROTO_DEBUGNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0xB1E10E0)

namespace Proto
{
	inline static constexpr unsigned int DebugNotify_TypeDefinitionIndex = 6637;

	class DebugNotify : public ::System::Object
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(DebugNotify_TypeDefinitionIndex)->GetStaticField(0xBC50, 2);
		}
		// static const ::System::Int32 IdFieldNumber = 0x1; // 0x0
		// static const ::System::Int32 NameFieldNumber = 0x2; // 0x0
		// static const ::System::Int32 RetcodeFieldNumber = 0x3; // 0x0
		::System::String* name_; // 0x10
		::Google::Protobuf::UnknownFieldSet* _unknownFields; // 0x18
		::System::UInt32 id_; // 0x20
		::Proto::DebugNotify_Types_Retcode retcode_; // 0x24

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_DEBUGNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::DebugNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DebugNotify*))((::PBYTE)hIl2Cpp + PROTO_DEBUGNOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DEBUGNOTIFY__CTOR_1_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_DEBUGNOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::System::Object* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + PROTO_DEBUGNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_DEBUGNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_DEBUGNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Name(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_DEBUGNOTIFY_SET_NAME_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::DebugNotify* Clone()
		{
			return ((::Proto::DebugNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DEBUGNOTIFY_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DEBUGNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_DEBUGNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DEBUGNOTIFY_GET_NAME_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_DEBUGNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::DebugNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DebugNotify*))((::PBYTE)hIl2Cpp + PROTO_DEBUGNOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DEBUGNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::DebugNotify_Types_Retcode get_Retcode()
		{
			return ((::Proto::DebugNotify_Types_Retcode(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DEBUGNOTIFY_GET_RETCODE_OFFSET))(this);
		}

		::System::Void set_Id(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_DEBUGNOTIFY_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_DEBUGNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DEBUGNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DEBUGNOTIFY_GETHASHCODE_OFFSET))(this);
		}

		::System::UInt32 get_Id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DEBUGNOTIFY_GET_ID_OFFSET))(this);
		}

		::System::Void set_Retcode(::Proto::DebugNotify_Types_Retcode E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DebugNotify_Types_Retcode))((::PBYTE)hIl2Cpp + PROTO_DEBUGNOTIFY_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals_1(::Proto::DebugNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::DebugNotify*))((::PBYTE)hIl2Cpp + PROTO_DEBUGNOTIFY_EQUALS_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
