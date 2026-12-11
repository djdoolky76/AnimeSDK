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

#define PROTO_COPYNEWBLUEPRINTREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6C65BE0)
#define PROTO_COPYNEWBLUEPRINTREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6C663A0)
#define PROTO_COPYNEWBLUEPRINTREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6C65AE0)
#define PROTO_COPYNEWBLUEPRINTREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6C66240)
#define PROTO_COPYNEWBLUEPRINTREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C65900)
#define PROTO_COPYNEWBLUEPRINTREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6C65A20)
#define PROTO_COPYNEWBLUEPRINTREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6C66200)
#define PROTO_COPYNEWBLUEPRINTREQ_GET_BPSHARECODE_OFFSET UNITYSDK_OFFSET(0x6C661F0)
#define PROTO_COPYNEWBLUEPRINTREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C65C80)
#define PROTO_COPYNEWBLUEPRINTREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6C664C0)
#define PROTO_COPYNEWBLUEPRINTREQ_GET_REPLACEBPGUID_OFFSET UNITYSDK_OFFSET(0x6C66500)
#define PROTO_COPYNEWBLUEPRINTREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6C65FA0)
#define PROTO_COPYNEWBLUEPRINTREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C65F50)
#define PROTO_COPYNEWBLUEPRINTREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6C660D0)
#define PROTO_COPYNEWBLUEPRINTREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C659B0)
#define PROTO_COPYNEWBLUEPRINTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C662E0)
#define PROTO_COPYNEWBLUEPRINTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6C65DA0)
#define PROTO_COPYNEWBLUEPRINTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C65C40)
#define PROTO_COPYNEWBLUEPRINTREQ_SET_BPSHARECODE_OFFSET UNITYSDK_OFFSET(0x6C65BF0)
#define PROTO_COPYNEWBLUEPRINTREQ_SET_REPLACEBPGUID_OFFSET UNITYSDK_OFFSET(0x6C65F90)
#define PROTO_COPYNEWBLUEPRINTREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6C65800)
#define PROTO_COPYNEWBLUEPRINTREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6C66210)
#define PROTO_COPYNEWBLUEPRINTREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6C65830)
#define PROTO_COPYNEWBLUEPRINTREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6C65A00)
#define PROTO_COPYNEWBLUEPRINTREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6C65B80)

namespace Proto
{
	inline static constexpr unsigned int CopyNewBlueprintReq_TypeDefinitionIndex = 33955;

	class CopyNewBlueprintReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CopyNewBlueprintReq_TypeDefinitionIndex)->GetStaticField(0x1A0B8, 2);
		}
		::System::String* bpShareCode_; // 0x20
		::System::UInt64 replaceBpGuid_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_COPYNEWBLUEPRINTREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::CopyNewBlueprintReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CopyNewBlueprintReq*))((::PBYTE)hIl2Cpp + PROTO_COPYNEWBLUEPRINTREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COPYNEWBLUEPRINTREQ__CTOR_1_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COPYNEWBLUEPRINTREQ_TOSTRING_OFFSET))(this);
		}

		static ::Proto::CopyNewBlueprintReq* CreateInstance()
		{
			return ((::Proto::CopyNewBlueprintReq*(*)())((::PBYTE)hIl2Cpp + PROTO_COPYNEWBLUEPRINTREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::CopyNewBlueprintReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CopyNewBlueprintReq*))((::PBYTE)hIl2Cpp + PROTO_COPYNEWBLUEPRINTREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_COPYNEWBLUEPRINTREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COPYNEWBLUEPRINTREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_BpShareCode(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_COPYNEWBLUEPRINTREQ_SET_BPSHARECODE_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::CopyNewBlueprintReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CopyNewBlueprintReq*&))((::PBYTE)hIl2Cpp + PROTO_COPYNEWBLUEPRINTREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COPYNEWBLUEPRINTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_COPYNEWBLUEPRINTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::CopyNewBlueprintReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CopyNewBlueprintReq*))((::PBYTE)hIl2Cpp + PROTO_COPYNEWBLUEPRINTREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_ReplaceBpGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_COPYNEWBLUEPRINTREQ_SET_REPLACEBPGUID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_COPYNEWBLUEPRINTREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_COPYNEWBLUEPRINTREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::CopyNewBlueprintReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CopyNewBlueprintReq*&))((::PBYTE)hIl2Cpp + PROTO_COPYNEWBLUEPRINTREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* get_BpShareCode()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COPYNEWBLUEPRINTREQ_GET_BPSHARECODE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::CopyNewBlueprintReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CopyNewBlueprintReq*))((::PBYTE)hIl2Cpp + PROTO_COPYNEWBLUEPRINTREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COPYNEWBLUEPRINTREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::CopyNewBlueprintReq* Clone()
		{
			return ((::Proto::CopyNewBlueprintReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COPYNEWBLUEPRINTREQ_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_COPYNEWBLUEPRINTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COPYNEWBLUEPRINTREQ_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_COPYNEWBLUEPRINTREQ_GET_PARSER_OFFSET))();
		}

		::System::UInt64 get_ReplaceBpGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COPYNEWBLUEPRINTREQ_GET_REPLACEBPGUID_OFFSET))(this);
		}
	};
}
