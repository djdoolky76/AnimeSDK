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

#define PROTO_AVATARTALKTONPCINVOKEENTRY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x61DAED0)
#define PROTO_AVATARTALKTONPCINVOKEENTRY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x61DB490)
#define PROTO_AVATARTALKTONPCINVOKEENTRY_CLEAR_OFFSET UNITYSDK_OFFSET(0x61DBC50)
#define PROTO_AVATARTALKTONPCINVOKEENTRY_CLONE_OFFSET UNITYSDK_OFFSET(0x61DB800)
#define PROTO_AVATARTALKTONPCINVOKEENTRY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x61DAD80)
#define PROTO_AVATARTALKTONPCINVOKEENTRY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x61DBD20)
#define PROTO_AVATARTALKTONPCINVOKEENTRY_EQUALS_OFFSET UNITYSDK_OFFSET(0x61DBB10)
#define PROTO_AVATARTALKTONPCINVOKEENTRY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x61DB360)
#define PROTO_AVATARTALKTONPCINVOKEENTRY_GET_IGNORECLOSETO_OFFSET UNITYSDK_OFFSET(0x61DB300)
#define PROTO_AVATARTALKTONPCINVOKEENTRY_GET_ISFINISH_OFFSET UNITYSDK_OFFSET(0x61DAD70)
#define PROTO_AVATARTALKTONPCINVOKEENTRY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x61DB7B0)
#define PROTO_AVATARTALKTONPCINVOKEENTRY_GET_PERFORMID_OFFSET UNITYSDK_OFFSET(0x61DB310)
#define PROTO_AVATARTALKTONPCINVOKEENTRY_GET_PERFORMSOURCE_OFFSET UNITYSDK_OFFSET(0x61DBB30)
#define PROTO_AVATARTALKTONPCINVOKEENTRY_GET_TARGETGUID_OFFSET UNITYSDK_OFFSET(0x61DBB20)
#define PROTO_AVATARTALKTONPCINVOKEENTRY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x61DBB40)
#define PROTO_AVATARTALKTONPCINVOKEENTRY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x61DB9D0)
#define PROTO_AVATARTALKTONPCINVOKEENTRY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x61DB8A0)
#define PROTO_AVATARTALKTONPCINVOKEENTRY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x61DAE30)
#define PROTO_AVATARTALKTONPCINVOKEENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x61DB6E0)
#define PROTO_AVATARTALKTONPCINVOKEENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x61DAEE0)
#define PROTO_AVATARTALKTONPCINVOKEENTRY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x61DB320)
#define PROTO_AVATARTALKTONPCINVOKEENTRY_SET_IGNORECLOSETO_OFFSET UNITYSDK_OFFSET(0x61DB480)
#define PROTO_AVATARTALKTONPCINVOKEENTRY_SET_ISFINISH_OFFSET UNITYSDK_OFFSET(0x61DBB00)
#define PROTO_AVATARTALKTONPCINVOKEENTRY_SET_PERFORMID_OFFSET UNITYSDK_OFFSET(0x61DB7F0)
#define PROTO_AVATARTALKTONPCINVOKEENTRY_SET_PERFORMSOURCE_OFFSET UNITYSDK_OFFSET(0x61DB290)
#define PROTO_AVATARTALKTONPCINVOKEENTRY_SET_TARGETGUID_OFFSET UNITYSDK_OFFSET(0x61DAD60)
#define PROTO_AVATARTALKTONPCINVOKEENTRY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x61DBCF0)
#define PROTO_AVATARTALKTONPCINVOKEENTRY_WRITETO_OFFSET UNITYSDK_OFFSET(0x61DAEA0)
#define PROTO_AVATARTALKTONPCINVOKEENTRY__CCTOR_OFFSET UNITYSDK_OFFSET(0x61DBB80)
#define PROTO_AVATARTALKTONPCINVOKEENTRY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x61DAE80)
#define PROTO_AVATARTALKTONPCINVOKEENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0x61DB2A0)

namespace Proto
{
	inline static constexpr unsigned int AvatarTalkToNPCInvokeEntry_TypeDefinitionIndex = 25951;

	class AvatarTalkToNPCInvokeEntry : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(AvatarTalkToNPCInvokeEntry_TypeDefinitionIndex)->GetStaticField(0x11278, 2);
		}
		::System::Int32 performSource_; // 0x20
		::System::Boolean isFinish_; // 0x24
		::System::Boolean ignoreCloseTo_; // 0x25
		::System::Byte _padding0[0x2];
		::System::UInt64 performId_; // 0x28
		::System::UInt64 targetGUID_; // 0x30

		::System::Void _ctor(::Proto::AvatarTalkToNPCInvokeEntry* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AvatarTalkToNPCInvokeEntry*))((::PBYTE)hIl2Cpp + PROTO_AVATARTALKTONPCINVOKEENTRY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AVATARTALKTONPCINVOKEENTRY__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_AVATARTALKTONPCINVOKEENTRY__CCTOR_OFFSET))();
		}

		::System::Void set_TargetGUID(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_AVATARTALKTONPCINVOKEENTRY_SET_TARGETGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsFinish()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AVATARTALKTONPCINVOKEENTRY_GET_ISFINISH_OFFSET))(this);
		}

		static ::Proto::AvatarTalkToNPCInvokeEntry* CreateInstance()
		{
			return ((::Proto::AvatarTalkToNPCInvokeEntry*(*)())((::PBYTE)hIl2Cpp + PROTO_AVATARTALKTONPCINVOKEENTRY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_AVATARTALKTONPCINVOKEENTRY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_AVATARTALKTONPCINVOKEENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_PerformSource(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_AVATARTALKTONPCINVOKEENTRY_SET_PERFORMSOURCE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IgnoreCloseTo()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AVATARTALKTONPCINVOKEENTRY_GET_IGNORECLOSETO_OFFSET))(this);
		}

		::System::UInt64 get_PerformId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AVATARTALKTONPCINVOKEENTRY_GET_PERFORMID_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AVATARTALKTONPCINVOKEENTRY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_IgnoreCloseTo(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_AVATARTALKTONPCINVOKEENTRY_SET_IGNORECLOSETO_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AVATARTALKTONPCINVOKEENTRY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_AVATARTALKTONPCINVOKEENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::AvatarTalkToNPCInvokeEntry*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::AvatarTalkToNPCInvokeEntry*&))((::PBYTE)hIl2Cpp + PROTO_AVATARTALKTONPCINVOKEENTRY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_AVATARTALKTONPCINVOKEENTRY_GET_PARSER_OFFSET))();
		}

		::System::Void set_PerformId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_AVATARTALKTONPCINVOKEENTRY_SET_PERFORMID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::AvatarTalkToNPCInvokeEntry* Clone()
		{
			return ((::Proto::AvatarTalkToNPCInvokeEntry*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AVATARTALKTONPCINVOKEENTRY_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_AVATARTALKTONPCINVOKEENTRY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_AVATARTALKTONPCINVOKEENTRY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_IsFinish(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_AVATARTALKTONPCINVOKEENTRY_SET_ISFINISH_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::AvatarTalkToNPCInvokeEntry* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::AvatarTalkToNPCInvokeEntry*))((::PBYTE)hIl2Cpp + PROTO_AVATARTALKTONPCINVOKEENTRY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt64 get_TargetGUID()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AVATARTALKTONPCINVOKEENTRY_GET_TARGETGUID_OFFSET))(this);
		}

		::System::Int32 get_PerformSource()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AVATARTALKTONPCINVOKEENTRY_GET_PERFORMSOURCE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::AvatarTalkToNPCInvokeEntry* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AvatarTalkToNPCInvokeEntry*))((::PBYTE)hIl2Cpp + PROTO_AVATARTALKTONPCINVOKEENTRY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_AVATARTALKTONPCINVOKEENTRY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_AVATARTALKTONPCINVOKEENTRY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AVATARTALKTONPCINVOKEENTRY_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::AvatarTalkToNPCInvokeEntry* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AvatarTalkToNPCInvokeEntry*))((::PBYTE)hIl2Cpp + PROTO_AVATARTALKTONPCINVOKEENTRY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::AvatarTalkToNPCInvokeEntry*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AvatarTalkToNPCInvokeEntry*&))((::PBYTE)hIl2Cpp + PROTO_AVATARTALKTONPCINVOKEENTRY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}
