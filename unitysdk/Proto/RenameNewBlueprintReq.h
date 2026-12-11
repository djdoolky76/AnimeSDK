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

#define PROTO_RENAMENEWBLUEPRINTREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x68C7130)
#define PROTO_RENAMENEWBLUEPRINTREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x68C73E0)
#define PROTO_RENAMENEWBLUEPRINTREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x68C7320)
#define PROTO_RENAMENEWBLUEPRINTREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x68C6B00)
#define PROTO_RENAMENEWBLUEPRINTREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x68C7510)
#define PROTO_RENAMENEWBLUEPRINTREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x68C7260)
#define PROTO_RENAMENEWBLUEPRINTREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x68C7140)
#define PROTO_RENAMENEWBLUEPRINTREQ_GET_BPGUID_OFFSET UNITYSDK_OFFSET(0x68C7500)
#define PROTO_RENAMENEWBLUEPRINTREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x68C6FE0)
#define PROTO_RENAMENEWBLUEPRINTREQ_GET_NEWNAME_OFFSET UNITYSDK_OFFSET(0x68C77C0)
#define PROTO_RENAMENEWBLUEPRINTREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x68C7220)
#define PROTO_RENAMENEWBLUEPRINTREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x68C75C0)
#define PROTO_RENAMENEWBLUEPRINTREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x68C7150)
#define PROTO_RENAMENEWBLUEPRINTREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x68C6BA0)
#define PROTO_RENAMENEWBLUEPRINTREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x68C7190)
#define PROTO_RENAMENEWBLUEPRINTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x68C6EC0)
#define PROTO_RENAMENEWBLUEPRINTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x68C6D20)
#define PROTO_RENAMENEWBLUEPRINTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x68C71E0)
#define PROTO_RENAMENEWBLUEPRINTREQ_SET_BPGUID_OFFSET UNITYSDK_OFFSET(0x68C6FD0)
#define PROTO_RENAMENEWBLUEPRINTREQ_SET_NEWNAME_OFFSET UNITYSDK_OFFSET(0x68C6F80)
#define PROTO_RENAMENEWBLUEPRINTREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x68C77D0)
#define PROTO_RENAMENEWBLUEPRINTREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x68C7100)
#define PROTO_RENAMENEWBLUEPRINTREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x68C76F0)
#define PROTO_RENAMENEWBLUEPRINTREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x68C73C0)
#define PROTO_RENAMENEWBLUEPRINTREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x68C6CC0)

namespace Proto
{
	inline static constexpr unsigned int RenameNewBlueprintReq_TypeDefinitionIndex = 31996;

	class RenameNewBlueprintReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(RenameNewBlueprintReq_TypeDefinitionIndex)->GetStaticField(0x17FE8, 2);
		}
		::System::String* newName_; // 0x20
		::System::UInt64 bpGuid_; // 0x28

		::System::Void _ctor(::Proto::RenameNewBlueprintReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RenameNewBlueprintReq*))((::PBYTE)hIl2Cpp + PROTO_RENAMENEWBLUEPRINTREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RENAMENEWBLUEPRINTREQ__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_RENAMENEWBLUEPRINTREQ__CCTOR_OFFSET))();
		}

		::Proto::RenameNewBlueprintReq* Clone()
		{
			return ((::Proto::RenameNewBlueprintReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RENAMENEWBLUEPRINTREQ_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_RENAMENEWBLUEPRINTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_RENAMENEWBLUEPRINTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_BpGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_RENAMENEWBLUEPRINTREQ_SET_BPGUID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_RENAMENEWBLUEPRINTREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_RENAMENEWBLUEPRINTREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::RenameNewBlueprintReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::RenameNewBlueprintReq*))((::PBYTE)hIl2Cpp + PROTO_RENAMENEWBLUEPRINTREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::RenameNewBlueprintReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RenameNewBlueprintReq*))((::PBYTE)hIl2Cpp + PROTO_RENAMENEWBLUEPRINTREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_RENAMENEWBLUEPRINTREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_NewName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_RENAMENEWBLUEPRINTREQ_SET_NEWNAME_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::RenameNewBlueprintReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::RenameNewBlueprintReq*&))((::PBYTE)hIl2Cpp + PROTO_RENAMENEWBLUEPRINTREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RENAMENEWBLUEPRINTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_RENAMENEWBLUEPRINTREQ_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::RenameNewBlueprintReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RenameNewBlueprintReq*))((::PBYTE)hIl2Cpp + PROTO_RENAMENEWBLUEPRINTREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_RENAMENEWBLUEPRINTREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RENAMENEWBLUEPRINTREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt64 get_BpGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RENAMENEWBLUEPRINTREQ_GET_BPGUID_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::RenameNewBlueprintReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RenameNewBlueprintReq*&))((::PBYTE)hIl2Cpp + PROTO_RENAMENEWBLUEPRINTREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::RenameNewBlueprintReq* CreateInstance()
		{
			return ((::Proto::RenameNewBlueprintReq*(*)())((::PBYTE)hIl2Cpp + PROTO_RENAMENEWBLUEPRINTREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_RENAMENEWBLUEPRINTREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* get_NewName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RENAMENEWBLUEPRINTREQ_GET_NEWNAME_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RENAMENEWBLUEPRINTREQ_TOSTRING_OFFSET))(this);
		}
	};
}
