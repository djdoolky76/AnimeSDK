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

#define PROTO_STORENEWBLUEPRINTRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7EED190)
#define PROTO_STORENEWBLUEPRINTRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7EECF80)
#define PROTO_STORENEWBLUEPRINTRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7EECDC0)
#define PROTO_STORENEWBLUEPRINTRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7EEC820)
#define PROTO_STORENEWBLUEPRINTRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7EECCA0)
#define PROTO_STORENEWBLUEPRINTRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7EECE60)
#define PROTO_STORENEWBLUEPRINTRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7EED1C0)
#define PROTO_STORENEWBLUEPRINTRSP_GET_BPGUID_OFFSET UNITYSDK_OFFSET(0x7EED2A0)
#define PROTO_STORENEWBLUEPRINTRSP_GET_BPSHARECODE_OFFSET UNITYSDK_OFFSET(0x7EED1B0)
#define PROTO_STORENEWBLUEPRINTRSP_GET_CREATETIMESTAMP_OFFSET UNITYSDK_OFFSET(0x7EECDB0)
#define PROTO_STORENEWBLUEPRINTRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7EEC480)
#define PROTO_STORENEWBLUEPRINTRSP_GET_NAME_OFFSET UNITYSDK_OFFSET(0x7EED2C0)
#define PROTO_STORENEWBLUEPRINTRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7EECC20)
#define PROTO_STORENEWBLUEPRINTRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7EEC5A0)
#define PROTO_STORENEWBLUEPRINTRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7EEC710)
#define PROTO_STORENEWBLUEPRINTRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7EEC5B0)
#define PROTO_STORENEWBLUEPRINTRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7EEC8E0)
#define PROTO_STORENEWBLUEPRINTRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7EECD60)
#define PROTO_STORENEWBLUEPRINTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7EECA90)
#define PROTO_STORENEWBLUEPRINTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7EEC0B0)
#define PROTO_STORENEWBLUEPRINTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7EECF40)
#define PROTO_STORENEWBLUEPRINTRSP_SET_BPGUID_OFFSET UNITYSDK_OFFSET(0x7EED1A0)
#define PROTO_STORENEWBLUEPRINTRSP_SET_BPSHARECODE_OFFSET UNITYSDK_OFFSET(0x7EEC780)
#define PROTO_STORENEWBLUEPRINTRSP_SET_CREATETIMESTAMP_OFFSET UNITYSDK_OFFSET(0x7EECC90)
#define PROTO_STORENEWBLUEPRINTRSP_SET_NAME_OFFSET UNITYSDK_OFFSET(0x7EEC7D0)
#define PROTO_STORENEWBLUEPRINTRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7EED2B0)
#define PROTO_STORENEWBLUEPRINTRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7EEC6E0)
#define PROTO_STORENEWBLUEPRINTRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7EED160)
#define PROTO_STORENEWBLUEPRINTRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7EED1D0)
#define PROTO_STORENEWBLUEPRINTRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7EECA20)
#define PROTO_STORENEWBLUEPRINTRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7EECC60)

namespace Proto
{
	inline static constexpr unsigned int StoreNewBlueprintRsp_TypeDefinitionIndex = 39640;

	class StoreNewBlueprintRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StoreNewBlueprintRsp_TypeDefinitionIndex)->GetStaticField(0x1DBD0, 2);
		}
		::System::String* name_; // 0x20
		::System::String* bpShareCode_; // 0x28
		::System::Int32 retcode_; // 0x30
		::System::Byte _padding0[0x4];
		::System::Int64 createTimestamp_; // 0x38
		::System::UInt64 bpGuid_; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STORENEWBLUEPRINTRSP__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STORENEWBLUEPRINTRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::StoreNewBlueprintRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StoreNewBlueprintRsp*))((::PBYTE)hIl2Cpp + PROTO_STORENEWBLUEPRINTRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STORENEWBLUEPRINTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STORENEWBLUEPRINTRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STORENEWBLUEPRINTRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STORENEWBLUEPRINTRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STORENEWBLUEPRINTRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::StoreNewBlueprintRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StoreNewBlueprintRsp*))((::PBYTE)hIl2Cpp + PROTO_STORENEWBLUEPRINTRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::StoreNewBlueprintRsp* Clone()
		{
			return ((::Proto::StoreNewBlueprintRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STORENEWBLUEPRINTRSP_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STORENEWBLUEPRINTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Name(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_STORENEWBLUEPRINTRSP_SET_NAME_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STORENEWBLUEPRINTRSP_GET_PARSER_OFFSET))();
		}

		::System::Void set_CreateTimestamp(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_STORENEWBLUEPRINTRSP_SET_CREATETIMESTAMP_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::StoreNewBlueprintRsp* CreateInstance()
		{
			return ((::Proto::StoreNewBlueprintRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_STORENEWBLUEPRINTRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Int64 get_CreateTimestamp()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STORENEWBLUEPRINTRSP_GET_CREATETIMESTAMP_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STORENEWBLUEPRINTRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void DeepCopyfrom(::Proto::StoreNewBlueprintRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StoreNewBlueprintRsp*))((::PBYTE)hIl2Cpp + PROTO_STORENEWBLUEPRINTRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STORENEWBLUEPRINTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STORENEWBLUEPRINTRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STORENEWBLUEPRINTRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_BpGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_STORENEWBLUEPRINTRSP_SET_BPGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_BpShareCode()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STORENEWBLUEPRINTRSP_GET_BPSHARECODE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::StoreNewBlueprintRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StoreNewBlueprintRsp*&))((::PBYTE)hIl2Cpp + PROTO_STORENEWBLUEPRINTRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::Proto::StoreNewBlueprintRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StoreNewBlueprintRsp*))((::PBYTE)hIl2Cpp + PROTO_STORENEWBLUEPRINTRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STORENEWBLUEPRINTRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_BpShareCode(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_STORENEWBLUEPRINTRSP_SET_BPSHARECODE_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::StoreNewBlueprintRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StoreNewBlueprintRsp*&))((::PBYTE)hIl2Cpp + PROTO_STORENEWBLUEPRINTRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::UInt64 get_BpGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STORENEWBLUEPRINTRSP_GET_BPGUID_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STORENEWBLUEPRINTRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STORENEWBLUEPRINTRSP_GET_NAME_OFFSET))(this);
		}
	};
}
