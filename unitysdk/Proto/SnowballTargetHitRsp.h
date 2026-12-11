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

#define PROTO_SNOWBALLTARGETHITRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6629A30)
#define PROTO_SNOWBALLTARGETHITRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x66294B0)
#define PROTO_SNOWBALLTARGETHITRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6629720)
#define PROTO_SNOWBALLTARGETHITRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x66297C0)
#define PROTO_SNOWBALLTARGETHITRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6629FF0)
#define PROTO_SNOWBALLTARGETHITRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6629A40)
#define PROTO_SNOWBALLTARGETHITRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x662A280)
#define PROTO_SNOWBALLTARGETHITRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6629DD0)
#define PROTO_SNOWBALLTARGETHITRSP_GET_HITCOUNT_OFFSET UNITYSDK_OFFSET(0x66297B0)
#define PROTO_SNOWBALLTARGETHITRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6629470)
#define PROTO_SNOWBALLTARGETHITRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6629700)
#define PROTO_SNOWBALLTARGETHITRSP_GET_TARGETGUID_OFFSET UNITYSDK_OFFSET(0x6629D80)
#define PROTO_SNOWBALLTARGETHITRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x662A0A0)
#define PROTO_SNOWBALLTARGETHITRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x66299B0)
#define PROTO_SNOWBALLTARGETHITRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6629850)
#define PROTO_SNOWBALLTARGETHITRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x66296A0)
#define PROTO_SNOWBALLTARGETHITRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x662A1D0)
#define PROTO_SNOWBALLTARGETHITRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6629AF0)
#define PROTO_SNOWBALLTARGETHITRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6629D90)
#define PROTO_SNOWBALLTARGETHITRSP_SET_HITCOUNT_OFFSET UNITYSDK_OFFSET(0x662A270)
#define PROTO_SNOWBALLTARGETHITRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6629710)
#define PROTO_SNOWBALLTARGETHITRSP_SET_TARGETGUID_OFFSET UNITYSDK_OFFSET(0x66296F0)
#define PROTO_SNOWBALLTARGETHITRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6629EF0)
#define PROTO_SNOWBALLTARGETHITRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6629A00)
#define PROTO_SNOWBALLTARGETHITRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6629F20)
#define PROTO_SNOWBALLTARGETHITRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x66299E0)
#define PROTO_SNOWBALLTARGETHITRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6629960)

namespace Proto
{
	inline static constexpr unsigned int SnowballTargetHitRsp_TypeDefinitionIndex = 30750;

	class SnowballTargetHitRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SnowballTargetHitRsp_TypeDefinitionIndex)->GetStaticField(0x15B98, 2);
		}
		::System::UInt64 targetGuid_; // 0x20
		::System::Int32 retcode_; // 0x28
		::System::UInt32 hitCount_; // 0x2C

		::System::Void _ctor(::Proto::SnowballTargetHitRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SnowballTargetHitRsp*))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLTARGETHITRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLTARGETHITRSP__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SNOWBALLTARGETHITRSP__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SNOWBALLTARGETHITRSP_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLTARGETHITRSP_CALCULATESIZE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::SnowballTargetHitRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SnowballTargetHitRsp*&))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLTARGETHITRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_TargetGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLTARGETHITRSP_SET_TARGETGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLTARGETHITRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLTARGETHITRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLTARGETHITRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::UInt32 get_HitCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLTARGETHITRSP_GET_HITCOUNT_OFFSET))(this);
		}

		::Proto::SnowballTargetHitRsp* Clone()
		{
			return ((::Proto::SnowballTargetHitRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLTARGETHITRSP_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::SnowballTargetHitRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SnowballTargetHitRsp*))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLTARGETHITRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLTARGETHITRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLTARGETHITRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::SnowballTargetHitRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SnowballTargetHitRsp*&))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLTARGETHITRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::Proto::SnowballTargetHitRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SnowballTargetHitRsp*))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLTARGETHITRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLTARGETHITRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt64 get_TargetGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLTARGETHITRSP_GET_TARGETGUID_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLTARGETHITRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SNOWBALLTARGETHITRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLTARGETHITRSP_TOSTRING_OFFSET))(this);
		}

		static ::Proto::SnowballTargetHitRsp* CreateInstance()
		{
			return ((::Proto::SnowballTargetHitRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_SNOWBALLTARGETHITRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLTARGETHITRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLTARGETHITRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_HitCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLTARGETHITRSP_SET_HITCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::SnowballTargetHitRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SnowballTargetHitRsp*))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLTARGETHITRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
