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

#define PROTO_DELETENEWBLUEPRINTREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7DB6200)
#define PROTO_DELETENEWBLUEPRINTREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7DB6290)
#define PROTO_DELETENEWBLUEPRINTREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7DB5DB0)
#define PROTO_DELETENEWBLUEPRINTREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7DB6480)
#define PROTO_DELETENEWBLUEPRINTREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7DB65D0)
#define PROTO_DELETENEWBLUEPRINTREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7DB5E90)
#define PROTO_DELETENEWBLUEPRINTREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7DB6280)
#define PROTO_DELETENEWBLUEPRINTREQ_GET_BPGUID_OFFSET UNITYSDK_OFFSET(0x7DB5E80)
#define PROTO_DELETENEWBLUEPRINTREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7DB6680)
#define PROTO_DELETENEWBLUEPRINTREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7DB5E40)
#define PROTO_DELETENEWBLUEPRINTREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7DB6910)
#define PROTO_DELETENEWBLUEPRINTREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7DB60A0)
#define PROTO_DELETENEWBLUEPRINTREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7DB6360)
#define PROTO_DELETENEWBLUEPRINTREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7DB5F40)
#define PROTO_DELETENEWBLUEPRINTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7DB6870)
#define PROTO_DELETENEWBLUEPRINTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7DB5F90)
#define PROTO_DELETENEWBLUEPRINTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7DB68D0)
#define PROTO_DELETENEWBLUEPRINTREQ_SET_BPGUID_OFFSET UNITYSDK_OFFSET(0x7DB6470)
#define PROTO_DELETENEWBLUEPRINTREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7DB65A0)
#define PROTO_DELETENEWBLUEPRINTREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7DB61D0)
#define PROTO_DELETENEWBLUEPRINTREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7DB67A0)
#define PROTO_DELETENEWBLUEPRINTREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7DB6260)
#define PROTO_DELETENEWBLUEPRINTREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7DB6210)

namespace Proto
{
	inline static constexpr unsigned int DeleteNewBlueprintReq_TypeDefinitionIndex = 39249;

	class DeleteNewBlueprintReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(DeleteNewBlueprintReq_TypeDefinitionIndex)->GetStaticField(0x1D8E8, 2);
		}
		::System::UInt64 bpGuid_; // 0x20

		::System::Void _ctor(::Proto::DeleteNewBlueprintReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DeleteNewBlueprintReq*))((::PBYTE)hIl2Cpp + PROTO_DELETENEWBLUEPRINTREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELETENEWBLUEPRINTREQ__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_DELETENEWBLUEPRINTREQ__CCTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_DELETENEWBLUEPRINTREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_DELETENEWBLUEPRINTREQ_GET_PARSER_OFFSET))();
		}

		::System::UInt64 get_BpGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELETENEWBLUEPRINTREQ_GET_BPGUID_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::DeleteNewBlueprintReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DeleteNewBlueprintReq*))((::PBYTE)hIl2Cpp + PROTO_DELETENEWBLUEPRINTREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::DeleteNewBlueprintReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::DeleteNewBlueprintReq*&))((::PBYTE)hIl2Cpp + PROTO_DELETENEWBLUEPRINTREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_DELETENEWBLUEPRINTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_DELETENEWBLUEPRINTREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_DELETENEWBLUEPRINTREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::DeleteNewBlueprintReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::DeleteNewBlueprintReq*))((::PBYTE)hIl2Cpp + PROTO_DELETENEWBLUEPRINTREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELETENEWBLUEPRINTREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::DeleteNewBlueprintReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DeleteNewBlueprintReq*&))((::PBYTE)hIl2Cpp + PROTO_DELETENEWBLUEPRINTREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_BpGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_DELETENEWBLUEPRINTREQ_SET_BPGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_DELETENEWBLUEPRINTREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::DeleteNewBlueprintReq* Clone()
		{
			return ((::Proto::DeleteNewBlueprintReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELETENEWBLUEPRINTREQ_CLONE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELETENEWBLUEPRINTREQ_TOSTRING_OFFSET))(this);
		}

		static ::Proto::DeleteNewBlueprintReq* CreateInstance()
		{
			return ((::Proto::DeleteNewBlueprintReq*(*)())((::PBYTE)hIl2Cpp + PROTO_DELETENEWBLUEPRINTREQ_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_DELETENEWBLUEPRINTREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_DELETENEWBLUEPRINTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELETENEWBLUEPRINTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::DeleteNewBlueprintReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DeleteNewBlueprintReq*))((::PBYTE)hIl2Cpp + PROTO_DELETENEWBLUEPRINTREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
