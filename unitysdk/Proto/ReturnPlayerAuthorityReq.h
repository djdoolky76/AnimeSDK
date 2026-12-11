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

#define PROTO_RETURNPLAYERAUTHORITYREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x70D0F90)
#define PROTO_RETURNPLAYERAUTHORITYREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x70D0D30)
#define PROTO_RETURNPLAYERAUTHORITYREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x70D09A0)
#define PROTO_RETURNPLAYERAUTHORITYREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x70D0A30)
#define PROTO_RETURNPLAYERAUTHORITYREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x70D1120)
#define PROTO_RETURNPLAYERAUTHORITYREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x70D0C90)
#define PROTO_RETURNPLAYERAUTHORITYREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x70D1300)
#define PROTO_RETURNPLAYERAUTHORITYREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x70D0DF0)
#define PROTO_RETURNPLAYERAUTHORITYREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x70D1310)
#define PROTO_RETURNPLAYERAUTHORITYREQ_GET_TARGETPLAYERUID_OFFSET UNITYSDK_OFFSET(0x70D1110)
#define PROTO_RETURNPLAYERAUTHORITYREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x70D1350)
#define PROTO_RETURNPLAYERAUTHORITYREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x70D11D0)
#define PROTO_RETURNPLAYERAUTHORITYREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x70D0B50)
#define PROTO_RETURNPLAYERAUTHORITYREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x70D0F30)
#define PROTO_RETURNPLAYERAUTHORITYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x70D10B0)
#define PROTO_RETURNPLAYERAUTHORITYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x70D0FA0)
#define PROTO_RETURNPLAYERAUTHORITYREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x70D0DB0)
#define PROTO_RETURNPLAYERAUTHORITYREQ_SET_TARGETPLAYERUID_OFFSET UNITYSDK_OFFSET(0x70D0F80)
#define PROTO_RETURNPLAYERAUTHORITYREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x70D1460)
#define PROTO_RETURNPLAYERAUTHORITYREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x70D1430)
#define PROTO_RETURNPLAYERAUTHORITYREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x70D1360)
#define PROTO_RETURNPLAYERAUTHORITYREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x70D0C50)
#define PROTO_RETURNPLAYERAUTHORITYREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x70D0F10)

namespace Proto
{
	inline static constexpr unsigned int ReturnPlayerAuthorityReq_TypeDefinitionIndex = 35782;

	class ReturnPlayerAuthorityReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ReturnPlayerAuthorityReq_TypeDefinitionIndex)->GetStaticField(0x1A930, 2);
		}
		::System::UInt32 targetPlayerUid_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RETURNPLAYERAUTHORITYREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::ReturnPlayerAuthorityReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReturnPlayerAuthorityReq*))((::PBYTE)hIl2Cpp + PROTO_RETURNPLAYERAUTHORITYREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_RETURNPLAYERAUTHORITYREQ__CCTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_RETURNPLAYERAUTHORITYREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::ReturnPlayerAuthorityReq* Clone()
		{
			return ((::Proto::ReturnPlayerAuthorityReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RETURNPLAYERAUTHORITYREQ_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::ReturnPlayerAuthorityReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReturnPlayerAuthorityReq*&))((::PBYTE)hIl2Cpp + PROTO_RETURNPLAYERAUTHORITYREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RETURNPLAYERAUTHORITYREQ_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RETURNPLAYERAUTHORITYREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::ReturnPlayerAuthorityReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ReturnPlayerAuthorityReq*&))((::PBYTE)hIl2Cpp + PROTO_RETURNPLAYERAUTHORITYREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_TargetPlayerUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_RETURNPLAYERAUTHORITYREQ_SET_TARGETPLAYERUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_RETURNPLAYERAUTHORITYREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_RETURNPLAYERAUTHORITYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_RETURNPLAYERAUTHORITYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_TargetPlayerUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RETURNPLAYERAUTHORITYREQ_GET_TARGETPLAYERUID_OFFSET))(this);
		}

		static ::Proto::ReturnPlayerAuthorityReq* CreateInstance()
		{
			return ((::Proto::ReturnPlayerAuthorityReq*(*)())((::PBYTE)hIl2Cpp + PROTO_RETURNPLAYERAUTHORITYREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_RETURNPLAYERAUTHORITYREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::ReturnPlayerAuthorityReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ReturnPlayerAuthorityReq*))((::PBYTE)hIl2Cpp + PROTO_RETURNPLAYERAUTHORITYREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_RETURNPLAYERAUTHORITYREQ_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::ReturnPlayerAuthorityReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReturnPlayerAuthorityReq*))((::PBYTE)hIl2Cpp + PROTO_RETURNPLAYERAUTHORITYREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::ReturnPlayerAuthorityReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReturnPlayerAuthorityReq*))((::PBYTE)hIl2Cpp + PROTO_RETURNPLAYERAUTHORITYREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_RETURNPLAYERAUTHORITYREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_RETURNPLAYERAUTHORITYREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RETURNPLAYERAUTHORITYREQ_TOSTRING_OFFSET))(this);
		}
	};
}
