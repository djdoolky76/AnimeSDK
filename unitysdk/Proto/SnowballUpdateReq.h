#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Proto/SnowballOpType.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class LocationData; }
namespace System { class String; }

#define PROTO_SNOWBALLUPDATEREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x8251A80)
#define PROTO_SNOWBALLUPDATEREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x8251C80)
#define PROTO_SNOWBALLUPDATEREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x8251420)
#define PROTO_SNOWBALLUPDATEREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x8252520)
#define PROTO_SNOWBALLUPDATEREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8251550)
#define PROTO_SNOWBALLUPDATEREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x82516E0)
#define PROTO_SNOWBALLUPDATEREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x82525E0)
#define PROTO_SNOWBALLUPDATEREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8251B60)
#define PROTO_SNOWBALLUPDATEREQ_GET_DIAMETER_OFFSET UNITYSDK_OFFSET(0x8251890)
#define PROTO_SNOWBALLUPDATEREQ_GET_ISLARGESNOWBALL_OFFSET UNITYSDK_OFFSET(0x8251A70)
#define PROTO_SNOWBALLUPDATEREQ_GET_LOCATION_OFFSET UNITYSDK_OFFSET(0x8251C70)
#define PROTO_SNOWBALLUPDATEREQ_GET_OP_OFFSET UNITYSDK_OFFSET(0x8251880)
#define PROTO_SNOWBALLUPDATEREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x82521C0)
#define PROTO_SNOWBALLUPDATEREQ_GET_SNOWBALLGUID_OFFSET UNITYSDK_OFFSET(0x8251F50)
#define PROTO_SNOWBALLUPDATEREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x8252090)
#define PROTO_SNOWBALLUPDATEREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x8251F70)
#define PROTO_SNOWBALLUPDATEREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x8251670)
#define PROTO_SNOWBALLUPDATEREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8251600)
#define PROTO_SNOWBALLUPDATEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x82518A0)
#define PROTO_SNOWBALLUPDATEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x8252200)
#define PROTO_SNOWBALLUPDATEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8251E40)
#define PROTO_SNOWBALLUPDATEREQ_SET_DIAMETER_OFFSET UNITYSDK_OFFSET(0x8251A60)
#define PROTO_SNOWBALLUPDATEREQ_SET_ISLARGESNOWBALL_OFFSET UNITYSDK_OFFSET(0x8251540)
#define PROTO_SNOWBALLUPDATEREQ_SET_LOCATION_OFFSET UNITYSDK_OFFSET(0x8251F60)
#define PROTO_SNOWBALLUPDATEREQ_SET_OP_OFFSET UNITYSDK_OFFSET(0x8252510)
#define PROTO_SNOWBALLUPDATEREQ_SET_SNOWBALLGUID_OFFSET UNITYSDK_OFFSET(0x8252080)
#define PROTO_SNOWBALLUPDATEREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x82525B0)
#define PROTO_SNOWBALLUPDATEREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x8251B30)
#define PROTO_SNOWBALLUPDATEREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x8251E80)
#define PROTO_SNOWBALLUPDATEREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8251650)
#define PROTO_SNOWBALLUPDATEREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x8251A90)

namespace Proto
{
	inline static constexpr unsigned int SnowballUpdateReq_TypeDefinitionIndex = 28469;

	class SnowballUpdateReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SnowballUpdateReq_TypeDefinitionIndex)->GetStaticField(0x171A8, 2);
		}
		::Proto::LocationData* location_; // 0x20
		::System::UInt64 snowballGuid_; // 0x28
		::Proto::SnowballOpType op_; // 0x30
		::System::Boolean isLargeSnowball_; // 0x34
		::System::Byte _padding0[0x3];
		::System::Double diameter_; // 0x38

		::System::Void _ctor(::Proto::SnowballUpdateReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SnowballUpdateReq*))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLUPDATEREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SNOWBALLUPDATEREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLUPDATEREQ__CTOR_1_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLUPDATEREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_IsLargeSnowball(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLUPDATEREQ_SET_ISLARGESNOWBALL_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::SnowballUpdateReq* CreateInstance()
		{
			return ((::Proto::SnowballUpdateReq*(*)())((::PBYTE)hIl2Cpp + PROTO_SNOWBALLUPDATEREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void OnClone(::Proto::SnowballUpdateReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SnowballUpdateReq*&))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLUPDATEREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::SnowballOpType get_Op()
		{
			return ((::Proto::SnowballOpType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLUPDATEREQ_GET_OP_OFFSET))(this);
		}

		::System::Double get_Diameter()
		{
			return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLUPDATEREQ_GET_DIAMETER_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLUPDATEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Diameter(::System::Double E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLUPDATEREQ_SET_DIAMETER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsLargeSnowball()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLUPDATEREQ_GET_ISLARGESNOWBALL_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLUPDATEREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLUPDATEREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SNOWBALLUPDATEREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::SnowballUpdateReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SnowballUpdateReq*))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLUPDATEREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::LocationData* get_Location()
		{
			return ((::Proto::LocationData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLUPDATEREQ_GET_LOCATION_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLUPDATEREQ_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLUPDATEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::UInt64 get_SnowballGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLUPDATEREQ_GET_SNOWBALLGUID_OFFSET))(this);
		}

		::System::Void set_Location(::Proto::LocationData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LocationData*))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLUPDATEREQ_SET_LOCATION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Proto::SnowballUpdateReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SnowballUpdateReq*))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLUPDATEREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_SnowballGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLUPDATEREQ_SET_SNOWBALLGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLUPDATEREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SNOWBALLUPDATEREQ_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLUPDATEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Op(::Proto::SnowballOpType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SnowballOpType))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLUPDATEREQ_SET_OP_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::SnowballUpdateReq* Clone()
		{
			return ((::Proto::SnowballUpdateReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLUPDATEREQ_CLONE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLUPDATEREQ_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::SnowballUpdateReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SnowballUpdateReq*&))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLUPDATEREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::Proto::SnowballUpdateReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SnowballUpdateReq*))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLUPDATEREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
