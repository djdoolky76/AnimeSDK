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

#define PROTO_BESTIERITUALLEAVEREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6703B70)
#define PROTO_BESTIERITUALLEAVEREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6704370)
#define PROTO_BESTIERITUALLEAVEREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6704210)
#define PROTO_BESTIERITUALLEAVEREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6703EA0)
#define PROTO_BESTIERITUALLEAVEREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6703C00)
#define PROTO_BESTIERITUALLEAVEREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x67042A0)
#define PROTO_BESTIERITUALLEAVEREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x67038C0)
#define PROTO_BESTIERITUALLEAVEREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6703A50)
#define PROTO_BESTIERITUALLEAVEREQ_GET_ENTITYGUID_OFFSET UNITYSDK_OFFSET(0x6703E90)
#define PROTO_BESTIERITUALLEAVEREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x67041A0)
#define PROTO_BESTIERITUALLEAVEREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6704350)
#define PROTO_BESTIERITUALLEAVEREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6703D60)
#define PROTO_BESTIERITUALLEAVEREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6703FC0)
#define PROTO_BESTIERITUALLEAVEREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6703BB0)
#define PROTO_BESTIERITUALLEAVEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6703CB0)
#define PROTO_BESTIERITUALLEAVEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6703900)
#define PROTO_BESTIERITUALLEAVEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6703A10)
#define PROTO_BESTIERITUALLEAVEREQ_SET_ENTITYGUID_OFFSET UNITYSDK_OFFSET(0x6703BA0)
#define PROTO_BESTIERITUALLEAVEREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x67038D0)
#define PROTO_BESTIERITUALLEAVEREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x67041E0)
#define PROTO_BESTIERITUALLEAVEREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x67040D0)
#define PROTO_BESTIERITUALLEAVEREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6703D10)
#define PROTO_BESTIERITUALLEAVEREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6703B80)

namespace Proto
{
	inline static constexpr unsigned int BestieRitualLeaveReq_TypeDefinitionIndex = 31215;

	class BestieRitualLeaveReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(BestieRitualLeaveReq_TypeDefinitionIndex)->GetStaticField(0x168A8, 2);
		}
		::System::UInt64 entityGuid_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALLEAVEREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::BestieRitualLeaveReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BestieRitualLeaveReq*))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALLEAVEREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALLEAVEREQ__CCTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::BestieRitualLeaveReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::BestieRitualLeaveReq*))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALLEAVEREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALLEAVEREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALLEAVEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALLEAVEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALLEAVEREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALLEAVEREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_EntityGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALLEAVEREQ_SET_ENTITYGUID_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::BestieRitualLeaveReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::BestieRitualLeaveReq*&))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALLEAVEREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Proto::BestieRitualLeaveReq* CreateInstance()
		{
			return ((::Proto::BestieRitualLeaveReq*(*)())((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALLEAVEREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALLEAVEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALLEAVEREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt64 get_EntityGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALLEAVEREQ_GET_ENTITYGUID_OFFSET))(this);
		}

		::Proto::BestieRitualLeaveReq* Clone()
		{
			return ((::Proto::BestieRitualLeaveReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALLEAVEREQ_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALLEAVEREQ_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALLEAVEREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALLEAVEREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void DeepCopyfrom(::Proto::BestieRitualLeaveReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BestieRitualLeaveReq*))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALLEAVEREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Proto::BestieRitualLeaveReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BestieRitualLeaveReq*))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALLEAVEREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALLEAVEREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::BestieRitualLeaveReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BestieRitualLeaveReq*&))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALLEAVEREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}
