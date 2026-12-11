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

#define PROTO_ADDBUFFREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x62F1E90)
#define PROTO_ADDBUFFREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x62F15F0)
#define PROTO_ADDBUFFREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x62F1250)
#define PROTO_ADDBUFFREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x62F1DC0)
#define PROTO_ADDBUFFREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62F1420)
#define PROTO_ADDBUFFREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x62F1D00)
#define PROTO_ADDBUFFREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x62F1EF0)
#define PROTO_ADDBUFFREQ_GET_ADDSTACK_OFFSET UNITYSDK_OFFSET(0x62F1540)
#define PROTO_ADDBUFFREQ_GET_BUFFID_OFFSET UNITYSDK_OFFSET(0x62F1EA0)
#define PROTO_ADDBUFFREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x62F1100)
#define PROTO_ADDBUFFREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x62F1F10)
#define PROTO_ADDBUFFREQ_GET_SOURCEGUID_OFFSET UNITYSDK_OFFSET(0x62F1F00)
#define PROTO_ADDBUFFREQ_GET_TARGETOWNERGUID_OFFSET UNITYSDK_OFFSET(0x62F1BD0)
#define PROTO_ADDBUFFREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x62F1EB0)
#define PROTO_ADDBUFFREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x62F12F0)
#define PROTO_ADDBUFFREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x62F1BE0)
#define PROTO_ADDBUFFREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62F14D0)
#define PROTO_ADDBUFFREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x62F1010)
#define PROTO_ADDBUFFREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x62F1890)
#define PROTO_ADDBUFFREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x62F10C0)
#define PROTO_ADDBUFFREQ_SET_ADDSTACK_OFFSET UNITYSDK_OFFSET(0x62F1580)
#define PROTO_ADDBUFFREQ_SET_BUFFID_OFFSET UNITYSDK_OFFSET(0x62F1230)
#define PROTO_ADDBUFFREQ_SET_SOURCEGUID_OFFSET UNITYSDK_OFFSET(0x62F1220)
#define PROTO_ADDBUFFREQ_SET_TARGETOWNERGUID_OFFSET UNITYSDK_OFFSET(0x62F1240)
#define PROTO_ADDBUFFREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x62F1550)
#define PROTO_ADDBUFFREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x62F1E60)
#define PROTO_ADDBUFFREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x62F1F50)
#define PROTO_ADDBUFFREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x62F1520)
#define PROTO_ADDBUFFREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x62F1590)

namespace Proto
{
	inline static constexpr unsigned int AddBuffReq_TypeDefinitionIndex = 28871;

	class AddBuffReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(AddBuffReq_TypeDefinitionIndex)->GetStaticField(0x124F8, 2);
		}
		::System::UInt32 addStack_; // 0x20
		::System::UInt32 buffId_; // 0x24
		::System::UInt64 sourceGuid_; // 0x28
		::System::UInt64 targetOwnerGuid_; // 0x30

		::System::Void _ctor(::Proto::AddBuffReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AddBuffReq*))((::PBYTE)hIl2Cpp + PROTO_ADDBUFFREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ADDBUFFREQ__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ADDBUFFREQ__CCTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ADDBUFFREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ADDBUFFREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_SourceGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_ADDBUFFREQ_SET_SOURCEGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_BuffId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ADDBUFFREQ_SET_BUFFID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_TargetOwnerGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_ADDBUFFREQ_SET_TARGETOWNERGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ADDBUFFREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ADDBUFFREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::AddBuffReq* CreateInstance()
		{
			return ((::Proto::AddBuffReq*(*)())((::PBYTE)hIl2Cpp + PROTO_ADDBUFFREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::UInt32 get_AddStack()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ADDBUFFREQ_GET_ADDSTACK_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ADDBUFFREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ADDBUFFREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void set_AddStack(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ADDBUFFREQ_SET_ADDSTACK_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ADDBUFFREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ADDBUFFREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt64 get_TargetOwnerGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ADDBUFFREQ_GET_TARGETOWNERGUID_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::AddBuffReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AddBuffReq*&))((::PBYTE)hIl2Cpp + PROTO_ADDBUFFREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::Proto::AddBuffReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AddBuffReq*))((::PBYTE)hIl2Cpp + PROTO_ADDBUFFREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::AddBuffReq* Clone()
		{
			return ((::Proto::AddBuffReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ADDBUFFREQ_CLONE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ADDBUFFREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_BuffId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ADDBUFFREQ_GET_BUFFID_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::AddBuffReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AddBuffReq*))((::PBYTE)hIl2Cpp + PROTO_ADDBUFFREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ADDBUFFREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::AddBuffReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::AddBuffReq*))((::PBYTE)hIl2Cpp + PROTO_ADDBUFFREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt64 get_SourceGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ADDBUFFREQ_GET_SOURCEGUID_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ADDBUFFREQ_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::AddBuffReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::AddBuffReq*&))((::PBYTE)hIl2Cpp + PROTO_ADDBUFFREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}
	};
}
