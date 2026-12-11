#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/GuestRelationStatus.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_GUESTRELATIONDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7E906E0)
#define PROTO_GUESTRELATIONDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7E90980)
#define PROTO_GUESTRELATIONDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x7E907C0)
#define PROTO_GUESTRELATIONDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x7E91020)
#define PROTO_GUESTRELATIONDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E90C80)
#define PROTO_GUESTRELATIONDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7E90700)
#define PROTO_GUESTRELATIONDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x7E90970)
#define PROTO_GUESTRELATIONDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E90590)
#define PROTO_GUESTRELATIONDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7E90210)
#define PROTO_GUESTRELATIONDATA_GET_RELATIONPREFIX_OFFSET UNITYSDK_OFFSET(0x7E90EF0)
#define PROTO_GUESTRELATIONDATA_GET_RELATIONSTATUS_OFFSET UNITYSDK_OFFSET(0x7E90200)
#define PROTO_GUESTRELATIONDATA_GET_RELATIONSUFFIX_OFFSET UNITYSDK_OFFSET(0x7E906F0)
#define PROTO_GUESTRELATIONDATA_GET_RELATIONUPDATETIMESTAMP_OFFSET UNITYSDK_OFFSET(0x7E91010)
#define PROTO_GUESTRELATIONDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7E90F00)
#define PROTO_GUESTRELATIONDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E90D80)
#define PROTO_GUESTRELATIONDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7E90850)
#define PROTO_GUESTRELATIONDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E90D30)
#define PROTO_GUESTRELATIONDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E90F50)
#define PROTO_GUESTRELATIONDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7E90250)
#define PROTO_GUESTRELATIONDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E90550)
#define PROTO_GUESTRELATIONDATA_SET_RELATIONPREFIX_OFFSET UNITYSDK_OFFSET(0x7E91000)
#define PROTO_GUESTRELATIONDATA_SET_RELATIONSTATUS_OFFSET UNITYSDK_OFFSET(0x7E90F40)
#define PROTO_GUESTRELATIONDATA_SET_RELATIONSUFFIX_OFFSET UNITYSDK_OFFSET(0x7E90EB0)
#define PROTO_GUESTRELATIONDATA_SET_RELATIONUPDATETIMESTAMP_OFFSET UNITYSDK_OFFSET(0x7E910C0)
#define PROTO_GUESTRELATIONDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7E90EC0)
#define PROTO_GUESTRELATIONDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x7E906B0)
#define PROTO_GUESTRELATIONDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x7E910D0)
#define PROTO_GUESTRELATIONDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7E90C60)
#define PROTO_GUESTRELATIONDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x7E90C00)

namespace Proto
{
	inline static constexpr unsigned int GuestRelationData_TypeDefinitionIndex = 27545;

	class GuestRelationData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(GuestRelationData_TypeDefinitionIndex)->GetStaticField(0x13540, 2);
		}
		::System::Int64 relationUpdateTimestamp_; // 0x20
		::Proto::GuestRelationStatus relationStatus_; // 0x28
		::System::UInt32 relationPrefix_; // 0x2C
		::System::UInt32 relationSuffix_; // 0x30

		::System::Void _ctor(::Proto::GuestRelationData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GuestRelationData*))((::PBYTE)hIl2Cpp + PROTO_GUESTRELATIONDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GUESTRELATIONDATA__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_GUESTRELATIONDATA__CCTOR_OFFSET))();
		}

		::Proto::GuestRelationStatus get_RelationStatus()
		{
			return ((::Proto::GuestRelationStatus(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GUESTRELATIONDATA_GET_RELATIONSTATUS_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_GUESTRELATIONDATA_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_GUESTRELATIONDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GUESTRELATIONDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GUESTRELATIONDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_RelationSuffix()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GUESTRELATIONDATA_GET_RELATIONSUFFIX_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::GuestRelationData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GuestRelationData*))((::PBYTE)hIl2Cpp + PROTO_GUESTRELATIONDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::GuestRelationData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GuestRelationData*&))((::PBYTE)hIl2Cpp + PROTO_GUESTRELATIONDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::Proto::GuestRelationData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::GuestRelationData*))((::PBYTE)hIl2Cpp + PROTO_GUESTRELATIONDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GUESTRELATIONDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GUESTRELATIONDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::GuestRelationData* CreateInstance()
		{
			return ((::Proto::GuestRelationData*(*)())((::PBYTE)hIl2Cpp + PROTO_GUESTRELATIONDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_GUESTRELATIONDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_RelationSuffix(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_GUESTRELATIONDATA_SET_RELATIONSUFFIX_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GUESTRELATIONDATA_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_GUESTRELATIONDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::UInt32 get_RelationPrefix()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GUESTRELATIONDATA_GET_RELATIONPREFIX_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::GuestRelationData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GuestRelationData*))((::PBYTE)hIl2Cpp + PROTO_GUESTRELATIONDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_RelationStatus(::Proto::GuestRelationStatus E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GuestRelationStatus))((::PBYTE)hIl2Cpp + PROTO_GUESTRELATIONDATA_SET_RELATIONSTATUS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_GUESTRELATIONDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_GUESTRELATIONDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::Proto::GuestRelationData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::GuestRelationData*&))((::PBYTE)hIl2Cpp + PROTO_GUESTRELATIONDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_RelationPrefix(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_GUESTRELATIONDATA_SET_RELATIONPREFIX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int64 get_RelationUpdateTimestamp()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GUESTRELATIONDATA_GET_RELATIONUPDATETIMESTAMP_OFFSET))(this);
		}

		::Proto::GuestRelationData* Clone()
		{
			return ((::Proto::GuestRelationData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GUESTRELATIONDATA_CLONE_OFFSET))(this);
		}

		::System::Void set_RelationUpdateTimestamp(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_GUESTRELATIONDATA_SET_RELATIONUPDATETIMESTAMP_OFFSET))(this, E195662459BB85EA);
		}
	};
}
