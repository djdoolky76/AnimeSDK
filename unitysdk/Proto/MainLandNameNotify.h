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

#define PROTO_MAINLANDNAMENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6E550E0)
#define PROTO_MAINLANDNAMENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6E54F00)
#define PROTO_MAINLANDNAMENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6E54980)
#define PROTO_MAINLANDNAMENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6E55480)
#define PROTO_MAINLANDNAMENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6E55310)
#define PROTO_MAINLANDNAMENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6E55250)
#define PROTO_MAINLANDNAMENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6E54A20)
#define PROTO_MAINLANDNAMENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6E54A80)
#define PROTO_MAINLANDNAMENOTIFY_GET_MAINLANDNAME_OFFSET UNITYSDK_OFFSET(0x6E54A30)
#define PROTO_MAINLANDNAMENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6E550F0)
#define PROTO_MAINLANDNAMENOTIFY_GET_UID_OFFSET UNITYSDK_OFFSET(0x6E54FD0)
#define PROTO_MAINLANDNAMENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6E55410)
#define PROTO_MAINLANDNAMENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6E54DD0)
#define PROTO_MAINLANDNAMENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6E55130)
#define PROTO_MAINLANDNAMENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6E553C0)
#define PROTO_MAINLANDNAMENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6E54870)
#define PROTO_MAINLANDNAMENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6E54BA0)
#define PROTO_MAINLANDNAMENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6E54A40)
#define PROTO_MAINLANDNAMENOTIFY_SET_MAINLANDNAME_OFFSET UNITYSDK_OFFSET(0x6E54930)
#define PROTO_MAINLANDNAMENOTIFY_SET_UID_OFFSET UNITYSDK_OFFSET(0x6E54D40)
#define PROTO_MAINLANDNAMENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6E55450)
#define PROTO_MAINLANDNAMENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6E550B0)
#define PROTO_MAINLANDNAMENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6E54FE0)
#define PROTO_MAINLANDNAMENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6E54DB0)
#define PROTO_MAINLANDNAMENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6E54D50)

namespace Proto
{
	inline static constexpr unsigned int MainLandNameNotify_TypeDefinitionIndex = 34840;

	class MainLandNameNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(MainLandNameNotify_TypeDefinitionIndex)->GetStaticField(0x115D0, 2);
		}
		::System::String* mainLandName_; // 0x20
		::System::UInt32 uid_; // 0x28

		::System::Void _ctor(::Proto::MainLandNameNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MainLandNameNotify*))((::PBYTE)hIl2Cpp + PROTO_MAINLANDNAMENOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_MAINLANDNAMENOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAINLANDNAMENOTIFY__CTOR_1_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_MAINLANDNAMENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_MAINLANDNAMENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean Equals(::Proto::MainLandNameNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::MainLandNameNotify*))((::PBYTE)hIl2Cpp + PROTO_MAINLANDNAMENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* get_MainLandName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAINLANDNAMENOTIFY_GET_MAINLANDNAME_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAINLANDNAMENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_MAINLANDNAMENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Uid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_MAINLANDNAMENOTIFY_SET_UID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_MAINLANDNAMENOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAINLANDNAMENOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt32 get_Uid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAINLANDNAMENOTIFY_GET_UID_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MAINLANDNAMENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MAINLANDNAMENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_MAINLANDNAMENOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void OnClone(::Proto::MainLandNameNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MainLandNameNotify*&))((::PBYTE)hIl2Cpp + PROTO_MAINLANDNAMENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::MainLandNameNotify* CreateInstance()
		{
			return ((::Proto::MainLandNameNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_MAINLANDNAMENOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::MainLandNameNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MainLandNameNotify*))((::PBYTE)hIl2Cpp + PROTO_MAINLANDNAMENOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAINLANDNAMENOTIFY_TOSTRING_OFFSET))(this);
		}

		::Proto::MainLandNameNotify* Clone()
		{
			return ((::Proto::MainLandNameNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAINLANDNAMENOTIFY_CLONE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::MainLandNameNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::MainLandNameNotify*&))((::PBYTE)hIl2Cpp + PROTO_MAINLANDNAMENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void DeepCopyfrom(::Proto::MainLandNameNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MainLandNameNotify*))((::PBYTE)hIl2Cpp + PROTO_MAINLANDNAMENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_MainLandName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_MAINLANDNAMENOTIFY_SET_MAINLANDNAME_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_MAINLANDNAMENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
