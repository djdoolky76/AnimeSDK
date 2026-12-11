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

#define PROTO_SETMASTERNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7C14E30)
#define PROTO_SETMASTERNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7C148D0)
#define PROTO_SETMASTERNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7C14E40)
#define PROTO_SETMASTERNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x7C15180)
#define PROTO_SETMASTERNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7C15400)
#define PROTO_SETMASTERNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7C14AF0)
#define PROTO_SETMASTERNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7C153E0)
#define PROTO_SETMASTERNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7C14D10)
#define PROTO_SETMASTERNOTIFY_GET_MASTERUID_OFFSET UNITYSDK_OFFSET(0x7C153F0)
#define PROTO_SETMASTERNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7C154E0)
#define PROTO_SETMASTERNOTIFY_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7C14ED0)
#define PROTO_SETMASTERNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7C153C0)
#define PROTO_SETMASTERNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7C14BA0)
#define PROTO_SETMASTERNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7C149E0)
#define PROTO_SETMASTERNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7C15130)
#define PROTO_SETMASTERNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7C15340)
#define PROTO_SETMASTERNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7C14F00)
#define PROTO_SETMASTERNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7C14CD0)
#define PROTO_SETMASTERNOTIFY_SET_MASTERUID_OFFSET UNITYSDK_OFFSET(0x7C15120)
#define PROTO_SETMASTERNOTIFY_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7C15330)
#define PROTO_SETMASTERNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7C150F0)
#define PROTO_SETMASTERNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7C154B0)
#define PROTO_SETMASTERNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7C15260)
#define PROTO_SETMASTERNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7C15210)
#define PROTO_SETMASTERNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x7C14EE0)

namespace Proto
{
	inline static constexpr unsigned int SetMasterNotify_TypeDefinitionIndex = 38271;

	class SetMasterNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SetMasterNotify_TypeDefinitionIndex)->GetStaticField(0x1EC60, 2);
		}
		::System::UInt32 masterUID_; // 0x20
		::System::Int32 retcode_; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETMASTERNOTIFY__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SETMASTERNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::SetMasterNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetMasterNotify*))((::PBYTE)hIl2Cpp + PROTO_SETMASTERNOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETMASTERNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::SetMasterNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetMasterNotify*&))((::PBYTE)hIl2Cpp + PROTO_SETMASTERNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SETMASTERNOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETMASTERNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SETMASTERNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SETMASTERNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void DeepCopyfrom(::Proto::SetMasterNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetMasterNotify*))((::PBYTE)hIl2Cpp + PROTO_SETMASTERNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETMASTERNOTIFY_GET_RETCODE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SETMASTERNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETMASTERNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void set_MasterUID(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SETMASTERNOTIFY_SET_MASTERUID_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::SetMasterNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SetMasterNotify*&))((::PBYTE)hIl2Cpp + PROTO_SETMASTERNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::SetMasterNotify* Clone()
		{
			return ((::Proto::SetMasterNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETMASTERNOTIFY_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SETMASTERNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SETMASTERNOTIFY_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SETMASTERNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::SetMasterNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetMasterNotify*))((::PBYTE)hIl2Cpp + PROTO_SETMASTERNOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::SetMasterNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SetMasterNotify*))((::PBYTE)hIl2Cpp + PROTO_SETMASTERNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_MasterUID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETMASTERNOTIFY_GET_MASTERUID_OFFSET))(this);
		}

		static ::Proto::SetMasterNotify* CreateInstance()
		{
			return ((::Proto::SetMasterNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_SETMASTERNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SETMASTERNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SETMASTERNOTIFY_GET_PARSER_OFFSET))();
		}
	};
}
