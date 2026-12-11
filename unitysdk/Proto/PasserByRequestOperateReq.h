#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/PasserByRequestOperateType.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_PASSERBYREQUESTOPERATEREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6A94030)
#define PROTO_PASSERBYREQUESTOPERATEREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6A940D0)
#define PROTO_PASSERBYREQUESTOPERATEREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6A94200)
#define PROTO_PASSERBYREQUESTOPERATEREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6A94420)
#define PROTO_PASSERBYREQUESTOPERATEREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A93DC0)
#define PROTO_PASSERBYREQUESTOPERATEREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6A945C0)
#define PROTO_PASSERBYREQUESTOPERATEREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6A93EC0)
#define PROTO_PASSERBYREQUESTOPERATEREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A93ED0)
#define PROTO_PASSERBYREQUESTOPERATEREQ_GET_OPERATETYPE_OFFSET UNITYSDK_OFFSET(0x6A940C0)
#define PROTO_PASSERBYREQUESTOPERATEREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6A94930)
#define PROTO_PASSERBYREQUESTOPERATEREQ_GET_TARGETUID_OFFSET UNITYSDK_OFFSET(0x6A94020)
#define PROTO_PASSERBYREQUESTOPERATEREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6A94290)
#define PROTO_PASSERBYREQUESTOPERATEREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A93DA0)
#define PROTO_PASSERBYREQUESTOPERATEREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6A944B0)
#define PROTO_PASSERBYREQUESTOPERATEREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A93E70)
#define PROTO_PASSERBYREQUESTOPERATEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A94040)
#define PROTO_PASSERBYREQUESTOPERATEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6A947C0)
#define PROTO_PASSERBYREQUESTOPERATEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A946B0)
#define PROTO_PASSERBYREQUESTOPERATEREQ_SET_OPERATETYPE_OFFSET UNITYSDK_OFFSET(0x6A946A0)
#define PROTO_PASSERBYREQUESTOPERATEREQ_SET_TARGETUID_OFFSET UNITYSDK_OFFSET(0x6A943C0)
#define PROTO_PASSERBYREQUESTOPERATEREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6A93FF0)
#define PROTO_PASSERBYREQUESTOPERATEREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6A94670)
#define PROTO_PASSERBYREQUESTOPERATEREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6A946F0)
#define PROTO_PASSERBYREQUESTOPERATEREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6A943D0)
#define PROTO_PASSERBYREQUESTOPERATEREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6A93D80)

namespace Proto
{
	inline static constexpr unsigned int PasserByRequestOperateReq_TypeDefinitionIndex = 33170;

	class PasserByRequestOperateReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PasserByRequestOperateReq_TypeDefinitionIndex)->GetStaticField(0x194C0, 2);
		}
		::System::UInt32 targetUid_; // 0x20
		::Proto::PasserByRequestOperateType operateType_; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTOPERATEREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::PasserByRequestOperateReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PasserByRequestOperateReq*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTOPERATEREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTOPERATEREQ__CCTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::PasserByRequestOperateReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PasserByRequestOperateReq*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTOPERATEREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::PasserByRequestOperateReq* CreateInstance()
		{
			return ((::Proto::PasserByRequestOperateReq*(*)())((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTOPERATEREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean Equals(::Proto::PasserByRequestOperateReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PasserByRequestOperateReq*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTOPERATEREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTOPERATEREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTOPERATEREQ_TOSTRING_OFFSET))(this);
		}

		::System::UInt32 get_TargetUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTOPERATEREQ_GET_TARGETUID_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTOPERATEREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTOPERATEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::PasserByRequestOperateType get_OperateType()
		{
			return ((::Proto::PasserByRequestOperateType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTOPERATEREQ_GET_OPERATETYPE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTOPERATEREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTOPERATEREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTOPERATEREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_TargetUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTOPERATEREQ_SET_TARGETUID_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::PasserByRequestOperateReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PasserByRequestOperateReq*&))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTOPERATEREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::PasserByRequestOperateReq* Clone()
		{
			return ((::Proto::PasserByRequestOperateReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTOPERATEREQ_CLONE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::PasserByRequestOperateReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PasserByRequestOperateReq*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTOPERATEREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTOPERATEREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_OperateType(::Proto::PasserByRequestOperateType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PasserByRequestOperateType))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTOPERATEREQ_SET_OPERATETYPE_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTOPERATEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::PasserByRequestOperateReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PasserByRequestOperateReq*&))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTOPERATEREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTOPERATEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTOPERATEREQ_GET_PARSER_OFFSET))();
		}
	};
}
