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

#define PROTO_PASSERBYRECVSIGNALRECORD_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x66EA370)
#define PROTO_PASSERBYRECVSIGNALRECORD_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x66EAE20)
#define PROTO_PASSERBYRECVSIGNALRECORD_CLEAR_OFFSET UNITYSDK_OFFSET(0x66EA460)
#define PROTO_PASSERBYRECVSIGNALRECORD_CLONE_OFFSET UNITYSDK_OFFSET(0x66EAFA0)
#define PROTO_PASSERBYRECVSIGNALRECORD_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x66EAF00)
#define PROTO_PASSERBYRECVSIGNALRECORD_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x66EA390)
#define PROTO_PASSERBYRECVSIGNALRECORD_EQUALS_OFFSET UNITYSDK_OFFSET(0x66EAE10)
#define PROTO_PASSERBYRECVSIGNALRECORD_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x66EA550)
#define PROTO_PASSERBYRECVSIGNALRECORD_GET_LASTRECVTIME_OFFSET UNITYSDK_OFFSET(0x66EA7A0)
#define PROTO_PASSERBYRECVSIGNALRECORD_GET_NICKNAME_OFFSET UNITYSDK_OFFSET(0x66EA9E0)
#define PROTO_PASSERBYRECVSIGNALRECORD_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x66EB020)
#define PROTO_PASSERBYRECVSIGNALRECORD_GET_TARGETUID_OFFSET UNITYSDK_OFFSET(0x66EAEF0)
#define PROTO_PASSERBYRECVSIGNALRECORD_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x66EB050)
#define PROTO_PASSERBYRECVSIGNALRECORD_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x66EA9F0)
#define PROTO_PASSERBYRECVSIGNALRECORD_ONCLONE_OFFSET UNITYSDK_OFFSET(0x66EA670)
#define PROTO_PASSERBYRECVSIGNALRECORD_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x66EAB20)
#define PROTO_PASSERBYRECVSIGNALRECORD_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x66EA7B0)
#define PROTO_PASSERBYRECVSIGNALRECORD_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x66EABE0)
#define PROTO_PASSERBYRECVSIGNALRECORD_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x66EA520)
#define PROTO_PASSERBYRECVSIGNALRECORD_SET_LASTRECVTIME_OFFSET UNITYSDK_OFFSET(0x66EA380)
#define PROTO_PASSERBYRECVSIGNALRECORD_SET_NICKNAME_OFFSET UNITYSDK_OFFSET(0x66EA8C0)
#define PROTO_PASSERBYRECVSIGNALRECORD_SET_TARGETUID_OFFSET UNITYSDK_OFFSET(0x66EABD0)
#define PROTO_PASSERBYRECVSIGNALRECORD_TOSTRING_OFFSET UNITYSDK_OFFSET(0x66EA910)
#define PROTO_PASSERBYRECVSIGNALRECORD_WRITETO_OFFSET UNITYSDK_OFFSET(0x66EA340)
#define PROTO_PASSERBYRECVSIGNALRECORD__CCTOR_OFFSET UNITYSDK_OFFSET(0x66EA940)
#define PROTO_PASSERBYRECVSIGNALRECORD__CTOR_1_OFFSET UNITYSDK_OFFSET(0x66EAB70)
#define PROTO_PASSERBYRECVSIGNALRECORD__CTOR_OFFSET UNITYSDK_OFFSET(0x66EA500)

namespace Proto
{
	inline static constexpr unsigned int PasserByRecvSignalRecord_TypeDefinitionIndex = 31133;

	class PasserByRecvSignalRecord : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PasserByRecvSignalRecord_TypeDefinitionIndex)->GetStaticField(0x12828, 2);
		}
		::System::String* nickname_; // 0x20
		::System::UInt32 targetUid_; // 0x28
		::System::Byte _padding0[0x4];
		::System::Int64 lastRecvTime_; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYRECVSIGNALRECORD__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PASSERBYRECVSIGNALRECORD__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::PasserByRecvSignalRecord* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PasserByRecvSignalRecord*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYRECVSIGNALRECORD__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYRECVSIGNALRECORD_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_LastRecvTime(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_PASSERBYRECVSIGNALRECORD_SET_LASTRECVTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::PasserByRecvSignalRecord* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PasserByRecvSignalRecord*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYRECVSIGNALRECORD_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYRECVSIGNALRECORD_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PASSERBYRECVSIGNALRECORD_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::PasserByRecvSignalRecord*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PasserByRecvSignalRecord*&))((::PBYTE)hIl2Cpp + PROTO_PASSERBYRECVSIGNALRECORD_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int64 get_LastRecvTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYRECVSIGNALRECORD_GET_LASTRECVTIME_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PASSERBYRECVSIGNALRECORD_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYRECVSIGNALRECORD_TOSTRING_OFFSET))(this);
		}

		::System::String* get_Nickname()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYRECVSIGNALRECORD_GET_NICKNAME_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYRECVSIGNALRECORD_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::PasserByRecvSignalRecord*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PasserByRecvSignalRecord*&))((::PBYTE)hIl2Cpp + PROTO_PASSERBYRECVSIGNALRECORD_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_TargetUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PASSERBYRECVSIGNALRECORD_SET_TARGETUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Nickname(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYRECVSIGNALRECORD_SET_NICKNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PASSERBYRECVSIGNALRECORD_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::PasserByRecvSignalRecord* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PasserByRecvSignalRecord*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYRECVSIGNALRECORD_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYRECVSIGNALRECORD_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt32 get_TargetUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYRECVSIGNALRECORD_GET_TARGETUID_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYRECVSIGNALRECORD_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::PasserByRecvSignalRecord* CreateInstance()
		{
			return ((::Proto::PasserByRecvSignalRecord*(*)())((::PBYTE)hIl2Cpp + PROTO_PASSERBYRECVSIGNALRECORD_CREATEINSTANCE_OFFSET))();
		}

		::Proto::PasserByRecvSignalRecord* Clone()
		{
			return ((::Proto::PasserByRecvSignalRecord*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYRECVSIGNALRECORD_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PASSERBYRECVSIGNALRECORD_GET_PARSER_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PASSERBYRECVSIGNALRECORD_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::Proto::PasserByRecvSignalRecord* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PasserByRecvSignalRecord*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYRECVSIGNALRECORD_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
