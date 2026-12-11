#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class RiddlePlayerActivityInfo; }
namespace System { class String; }

#define PROTO_RIDDLEPLAYERACTIVITYINFONOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x8136D30)
#define PROTO_RIDDLEPLAYERACTIVITYINFONOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x81369B0)
#define PROTO_RIDDLEPLAYERACTIVITYINFONOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x8136B00)
#define PROTO_RIDDLEPLAYERACTIVITYINFONOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x8136570)
#define PROTO_RIDDLEPLAYERACTIVITYINFONOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8136DB0)
#define PROTO_RIDDLEPLAYERACTIVITYINFONOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x8136750)
#define PROTO_RIDDLEPLAYERACTIVITYINFONOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x8136740)
#define PROTO_RIDDLEPLAYERACTIVITYINFONOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8136450)
#define PROTO_RIDDLEPLAYERACTIVITYINFONOTIFY_GET_INFO_OFFSET UNITYSDK_OFFSET(0x81369F0)
#define PROTO_RIDDLEPLAYERACTIVITYINFONOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x8136D70)
#define PROTO_RIDDLEPLAYERACTIVITYINFONOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x8136920)
#define PROTO_RIDDLEPLAYERACTIVITYINFONOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x81361C0)
#define PROTO_RIDDLEPLAYERACTIVITYINFONOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x8136600)
#define PROTO_RIDDLEPLAYERACTIVITYINFONOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x81363C0)
#define PROTO_RIDDLEPLAYERACTIVITYINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x81362F0)
#define PROTO_RIDDLEPLAYERACTIVITYINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x8136A00)
#define PROTO_RIDDLEPLAYERACTIVITYINFONOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8136410)
#define PROTO_RIDDLEPLAYERACTIVITYINFONOTIFY_SET_INFO_OFFSET UNITYSDK_OFFSET(0x8136AD0)
#define PROTO_RIDDLEPLAYERACTIVITYINFONOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8136D40)
#define PROTO_RIDDLEPLAYERACTIVITYINFONOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x8136D00)
#define PROTO_RIDDLEPLAYERACTIVITYINFONOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x8136C30)
#define PROTO_RIDDLEPLAYERACTIVITYINFONOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8136AE0)
#define PROTO_RIDDLEPLAYERACTIVITYINFONOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x8136670)

namespace Proto
{
	inline static constexpr unsigned int RiddlePlayerActivityInfoNotify_TypeDefinitionIndex = 27791;

	class RiddlePlayerActivityInfoNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(RiddlePlayerActivityInfoNotify_TypeDefinitionIndex)->GetStaticField(0x17160, 2);
		}
		::Proto::RiddlePlayerActivityInfo* info_; // 0x20

		::System::Void _ctor(::Proto::RiddlePlayerActivityInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RiddlePlayerActivityInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_RIDDLEPLAYERACTIVITYINFONOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_RIDDLEPLAYERACTIVITYINFONOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RIDDLEPLAYERACTIVITYINFONOTIFY__CTOR_1_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_RIDDLEPLAYERACTIVITYINFONOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_RIDDLEPLAYERACTIVITYINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::RiddlePlayerActivityInfoNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::RiddlePlayerActivityInfoNotify*&))((::PBYTE)hIl2Cpp + PROTO_RIDDLEPLAYERACTIVITYINFONOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RIDDLEPLAYERACTIVITYINFONOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::RiddlePlayerActivityInfoNotify* Clone()
		{
			return ((::Proto::RiddlePlayerActivityInfoNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RIDDLEPLAYERACTIVITYINFONOTIFY_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::RiddlePlayerActivityInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::RiddlePlayerActivityInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_RIDDLEPLAYERACTIVITYINFONOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::RiddlePlayerActivityInfoNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RiddlePlayerActivityInfoNotify*&))((::PBYTE)hIl2Cpp + PROTO_RIDDLEPLAYERACTIVITYINFONOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Proto::RiddlePlayerActivityInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RiddlePlayerActivityInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_RIDDLEPLAYERACTIVITYINFONOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RIDDLEPLAYERACTIVITYINFONOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::RiddlePlayerActivityInfo* get_Info()
		{
			return ((::Proto::RiddlePlayerActivityInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RIDDLEPLAYERACTIVITYINFONOTIFY_GET_INFO_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_RIDDLEPLAYERACTIVITYINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Info(::Proto::RiddlePlayerActivityInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RiddlePlayerActivityInfo*))((::PBYTE)hIl2Cpp + PROTO_RIDDLEPLAYERACTIVITYINFONOTIFY_SET_INFO_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_RIDDLEPLAYERACTIVITYINFONOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_RIDDLEPLAYERACTIVITYINFONOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_RIDDLEPLAYERACTIVITYINFONOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_RIDDLEPLAYERACTIVITYINFONOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RIDDLEPLAYERACTIVITYINFONOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::RiddlePlayerActivityInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RiddlePlayerActivityInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_RIDDLEPLAYERACTIVITYINFONOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_RIDDLEPLAYERACTIVITYINFONOTIFY_GET_PARSER_OFFSET))();
		}

		static ::Proto::RiddlePlayerActivityInfoNotify* CreateInstance()
		{
			return ((::Proto::RiddlePlayerActivityInfoNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_RIDDLEPLAYERACTIVITYINFONOTIFY_CREATEINSTANCE_OFFSET))();
		}
	};
}
