#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class NpcHangoutTreasureCreateReq; }
namespace System { class String; }

#define PROTO_NPCHANGOUTTREASURECREATERSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7380BC0)
#define PROTO_NPCHANGOUTTREASURECREATERSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7381060)
#define PROTO_NPCHANGOUTTREASURECREATERSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x73805B0)
#define PROTO_NPCHANGOUTTREASURECREATERSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7380EE0)
#define PROTO_NPCHANGOUTTREASURECREATERSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7380720)
#define PROTO_NPCHANGOUTTREASURECREATERSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x73803B0)
#define PROTO_NPCHANGOUTTREASURECREATERSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7380B80)
#define PROTO_NPCHANGOUTTREASURECREATERSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7380C10)
#define PROTO_NPCHANGOUTTREASURECREATERSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7380DB0)
#define PROTO_NPCHANGOUTTREASURECREATERSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x73811F0)
#define PROTO_NPCHANGOUTTREASURECREATERSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7380A90)
#define PROTO_NPCHANGOUTTREASURECREATERSP_GET_TREASUREENTITYGUID_OFFSET UNITYSDK_OFFSET(0x7381050)
#define PROTO_NPCHANGOUTTREASURECREATERSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7380DF0)
#define PROTO_NPCHANGOUTTREASURECREATERSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7380170)
#define PROTO_NPCHANGOUTTREASURECREATERSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7380D40)
#define PROTO_NPCHANGOUTTREASURECREATERSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x73807D0)
#define PROTO_NPCHANGOUTTREASURECREATERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x73802A0)
#define PROTO_NPCHANGOUTTREASURECREATERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7380840)
#define PROTO_NPCHANGOUTTREASURECREATERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7380BD0)
#define PROTO_NPCHANGOUTTREASURECREATERSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x7380D30)
#define PROTO_NPCHANGOUTTREASURECREATERSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x73803A0)
#define PROTO_NPCHANGOUTTREASURECREATERSP_SET_TREASUREENTITYGUID_OFFSET UNITYSDK_OFFSET(0x7380B70)
#define PROTO_NPCHANGOUTTREASURECREATERSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x73806F0)
#define PROTO_NPCHANGOUTTREASURECREATERSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7380B90)
#define PROTO_NPCHANGOUTTREASURECREATERSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7380AA0)
#define PROTO_NPCHANGOUTTREASURECREATERSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7380F70)
#define PROTO_NPCHANGOUTTREASURECREATERSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7380820)

namespace Proto
{
	inline static constexpr unsigned int NpcHangoutTreasureCreateRsp_TypeDefinitionIndex = 37059;

	class NpcHangoutTreasureCreateRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcHangoutTreasureCreateRsp_TypeDefinitionIndex)->GetStaticField(0x13A20, 2);
		}
		::Proto::NpcHangoutTreasureCreateReq* req_; // 0x20
		::System::Int32 retcode_; // 0x28
		::System::Byte _padding0[0x4];
		::System::UInt64 treasureEntityGuid_; // 0x30

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTTREASURECREATERSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTTREASURECREATERSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::NpcHangoutTreasureCreateRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcHangoutTreasureCreateRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTTREASURECREATERSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTTREASURECREATERSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTTREASURECREATERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTTREASURECREATERSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::NpcHangoutTreasureCreateRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcHangoutTreasureCreateRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTTREASURECREATERSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTTREASURECREATERSP_TOSTRING_OFFSET))(this);
		}

		static ::Proto::NpcHangoutTreasureCreateRsp* CreateInstance()
		{
			return ((::Proto::NpcHangoutTreasureCreateRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTTREASURECREATERSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTTREASURECREATERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTTREASURECREATERSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void set_TreasureEntityGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTTREASURECREATERSP_SET_TREASUREENTITYGUID_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcHangoutTreasureCreateRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcHangoutTreasureCreateRsp*&))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTTREASURECREATERSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::Proto::NpcHangoutTreasureCreateRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcHangoutTreasureCreateRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTTREASURECREATERSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTTREASURECREATERSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTTREASURECREATERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_Req(::Proto::NpcHangoutTreasureCreateReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcHangoutTreasureCreateReq*))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTTREASURECREATERSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTTREASURECREATERSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::NpcHangoutTreasureCreateRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcHangoutTreasureCreateRsp*&))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTTREASURECREATERSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTTREASURECREATERSP_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::NpcHangoutTreasureCreateRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcHangoutTreasureCreateRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTTREASURECREATERSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::NpcHangoutTreasureCreateRsp* Clone()
		{
			return ((::Proto::NpcHangoutTreasureCreateRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTTREASURECREATERSP_CLONE_OFFSET))(this);
		}

		::System::UInt64 get_TreasureEntityGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTTREASURECREATERSP_GET_TREASUREENTITYGUID_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTTREASURECREATERSP_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::NpcHangoutTreasureCreateReq* get_Req()
		{
			return ((::Proto::NpcHangoutTreasureCreateReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTTREASURECREATERSP_GET_REQ_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTTREASURECREATERSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTTREASURECREATERSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
