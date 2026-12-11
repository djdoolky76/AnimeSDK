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

#define PROTO_DELMASTERNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6C21B10)
#define PROTO_DELMASTERNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6C21E80)
#define PROTO_DELMASTERNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6C21940)
#define PROTO_DELMASTERNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6C21F00)
#define PROTO_DELMASTERNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C21B30)
#define PROTO_DELMASTERNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6C218A0)
#define PROTO_DELMASTERNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6C21B20)
#define PROTO_DELMASTERNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C219F0)
#define PROTO_DELMASTERNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6C21C30)
#define PROTO_DELMASTERNOTIFY_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6C21720)
#define PROTO_DELMASTERNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6C219D0)
#define PROTO_DELMASTERNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C215F0)
#define PROTO_DELMASTERNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6C21C70)
#define PROTO_DELMASTERNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C21BE0)
#define PROTO_DELMASTERNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C21D70)
#define PROTO_DELMASTERNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6C21750)
#define PROTO_DELMASTERNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C21E40)
#define PROTO_DELMASTERNOTIFY_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6C219E0)
#define PROTO_DELMASTERNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6C214F0)
#define PROTO_DELMASTERNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6C21E10)
#define PROTO_DELMASTERNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6C21520)
#define PROTO_DELMASTERNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6C21DD0)
#define PROTO_DELMASTERNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6C21730)

namespace Proto
{
	inline static constexpr unsigned int DelMasterNotify_TypeDefinitionIndex = 33774;

	class DelMasterNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(DelMasterNotify_TypeDefinitionIndex)->GetStaticField(0x1A0C8, 2);
		}
		::System::Int32 retcode_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_DELMASTERNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELMASTERNOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::DelMasterNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DelMasterNotify*))((::PBYTE)hIl2Cpp + PROTO_DELMASTERNOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELMASTERNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_DELMASTERNOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELMASTERNOTIFY_GET_RETCODE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_DELMASTERNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::DelMasterNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DelMasterNotify*))((::PBYTE)hIl2Cpp + PROTO_DELMASTERNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Proto::DelMasterNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DelMasterNotify*))((::PBYTE)hIl2Cpp + PROTO_DELMASTERNOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_DELMASTERNOTIFY_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_DELMASTERNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_DELMASTERNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::DelMasterNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::DelMasterNotify*))((::PBYTE)hIl2Cpp + PROTO_DELMASTERNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::DelMasterNotify* CreateInstance()
		{
			return ((::Proto::DelMasterNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_DELMASTERNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::DelMasterNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::DelMasterNotify*&))((::PBYTE)hIl2Cpp + PROTO_DELMASTERNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_DELMASTERNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void OnClone(::Proto::DelMasterNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DelMasterNotify*&))((::PBYTE)hIl2Cpp + PROTO_DELMASTERNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_DELMASTERNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_DELMASTERNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELMASTERNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELMASTERNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::DelMasterNotify* Clone()
		{
			return ((::Proto::DelMasterNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELMASTERNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_DELMASTERNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}
	};
}
