#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class LocationData; }
namespace System { class String; }

#define PROTO_SNOWBALLTARGETHITREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x62730E0)
#define PROTO_SNOWBALLTARGETHITREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6273100)
#define PROTO_SNOWBALLTARGETHITREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6272390)
#define PROTO_SNOWBALLTARGETHITREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x62725B0)
#define PROTO_SNOWBALLTARGETHITREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6272B90)
#define PROTO_SNOWBALLTARGETHITREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6272200)
#define PROTO_SNOWBALLTARGETHITREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x62730F0)
#define PROTO_SNOWBALLTARGETHITREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6272960)
#define PROTO_SNOWBALLTARGETHITREQ_GET_HITLOCATION_OFFSET UNITYSDK_OFFSET(0x6272B80)
#define PROTO_SNOWBALLTARGETHITREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6272CC0)
#define PROTO_SNOWBALLTARGETHITREQ_GET_SNOWBALLGUID_OFFSET UNITYSDK_OFFSET(0x6272A80)
#define PROTO_SNOWBALLTARGETHITREQ_GET_TARGETGUID_OFFSET UNITYSDK_OFFSET(0x6272570)
#define PROTO_SNOWBALLTARGETHITREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6272A90)
#define PROTO_SNOWBALLTARGETHITREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x62720C0)
#define PROTO_SNOWBALLTARGETHITREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x62726A0)
#define PROTO_SNOWBALLTARGETHITREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6272C40)
#define PROTO_SNOWBALLTARGETHITREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6272F50)
#define PROTO_SNOWBALLTARGETHITREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6272D00)
#define PROTO_SNOWBALLTARGETHITREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6272920)
#define PROTO_SNOWBALLTARGETHITREQ_SET_HITLOCATION_OFFSET UNITYSDK_OFFSET(0x62721F0)
#define PROTO_SNOWBALLTARGETHITREQ_SET_SNOWBALLGUID_OFFSET UNITYSDK_OFFSET(0x6272F40)
#define PROTO_SNOWBALLTARGETHITREQ_SET_TARGETGUID_OFFSET UNITYSDK_OFFSET(0x6272CB0)
#define PROTO_SNOWBALLTARGETHITREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6272580)
#define PROTO_SNOWBALLTARGETHITREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x62730B0)
#define PROTO_SNOWBALLTARGETHITREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x62724A0)
#define PROTO_SNOWBALLTARGETHITREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6272890)
#define PROTO_SNOWBALLTARGETHITREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6272C90)

namespace Proto
{
	inline static constexpr unsigned int SnowballTargetHitReq_TypeDefinitionIndex = 26258;

	class SnowballTargetHitReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SnowballTargetHitReq_TypeDefinitionIndex)->GetStaticField(0x12430, 2);
		}
		::Proto::LocationData* hitLocation_; // 0x20
		::System::UInt64 snowballGuid_; // 0x28
		::System::UInt64 targetGuid_; // 0x30

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SNOWBALLTARGETHITREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLTARGETHITREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::SnowballTargetHitReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SnowballTargetHitReq*))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLTARGETHITREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLTARGETHITREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_HitLocation(::Proto::LocationData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LocationData*))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLTARGETHITREQ_SET_HITLOCATION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::SnowballTargetHitReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SnowballTargetHitReq*))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLTARGETHITREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt64 get_TargetGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLTARGETHITREQ_GET_TARGETGUID_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLTARGETHITREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLTARGETHITREQ_TOSTRING_OFFSET))(this);
		}

		::Proto::SnowballTargetHitReq* Clone()
		{
			return ((::Proto::SnowballTargetHitReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLTARGETHITREQ_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLTARGETHITREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::UInt64 get_SnowballGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLTARGETHITREQ_GET_SNOWBALLGUID_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::SnowballTargetHitReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SnowballTargetHitReq*))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLTARGETHITREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::LocationData* get_HitLocation()
		{
			return ((::Proto::LocationData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLTARGETHITREQ_GET_HITLOCATION_OFFSET))(this);
		}

		static ::Proto::SnowballTargetHitReq* CreateInstance()
		{
			return ((::Proto::SnowballTargetHitReq*(*)())((::PBYTE)hIl2Cpp + PROTO_SNOWBALLTARGETHITREQ_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SNOWBALLTARGETHITREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_TargetGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLTARGETHITREQ_SET_TARGETGUID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SNOWBALLTARGETHITREQ_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLTARGETHITREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_SnowballGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLTARGETHITREQ_SET_SNOWBALLGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLTARGETHITREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::SnowballTargetHitReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SnowballTargetHitReq*&))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLTARGETHITREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLTARGETHITREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::SnowballTargetHitReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SnowballTargetHitReq*&))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLTARGETHITREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::Proto::SnowballTargetHitReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SnowballTargetHitReq*))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLTARGETHITREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLTARGETHITREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLTARGETHITREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
