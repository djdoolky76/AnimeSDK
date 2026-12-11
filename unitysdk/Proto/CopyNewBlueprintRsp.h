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

#define PROTO_COPYNEWBLUEPRINTRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x694C570)
#define PROTO_COPYNEWBLUEPRINTRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x694C850)
#define PROTO_COPYNEWBLUEPRINTRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x694C7C0)
#define PROTO_COPYNEWBLUEPRINTRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x694D200)
#define PROTO_COPYNEWBLUEPRINTRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x694CA70)
#define PROTO_COPYNEWBLUEPRINTRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x694C700)
#define PROTO_COPYNEWBLUEPRINTRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x694D010)
#define PROTO_COPYNEWBLUEPRINTRSP_GET_BPGUID_OFFSET UNITYSDK_OFFSET(0x694D0F0)
#define PROTO_COPYNEWBLUEPRINTRSP_GET_COPYTIMESTAMP_OFFSET UNITYSDK_OFFSET(0x694C5C0)
#define PROTO_COPYNEWBLUEPRINTRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x694C5D0)
#define PROTO_COPYNEWBLUEPRINTRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x694CFD0)
#define PROTO_COPYNEWBLUEPRINTRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x694D2F0)
#define PROTO_COPYNEWBLUEPRINTRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x694CB20)
#define PROTO_COPYNEWBLUEPRINTRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x694CA20)
#define PROTO_COPYNEWBLUEPRINTRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x694CC60)
#define PROTO_COPYNEWBLUEPRINTRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x694C9D0)
#define PROTO_COPYNEWBLUEPRINTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x694D140)
#define PROTO_COPYNEWBLUEPRINTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x694CD80)
#define PROTO_COPYNEWBLUEPRINTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x694D100)
#define PROTO_COPYNEWBLUEPRINTRSP_SET_BPGUID_OFFSET UNITYSDK_OFFSET(0x694C6F0)
#define PROTO_COPYNEWBLUEPRINTRSP_SET_COPYTIMESTAMP_OFFSET UNITYSDK_OFFSET(0x694CC50)
#define PROTO_COPYNEWBLUEPRINTRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x694C580)
#define PROTO_COPYNEWBLUEPRINTRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x694C590)
#define PROTO_COPYNEWBLUEPRINTRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x694C540)
#define PROTO_COPYNEWBLUEPRINTRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x694D020)
#define PROTO_COPYNEWBLUEPRINTRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x694D2A0)
#define PROTO_COPYNEWBLUEPRINTRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x694CA50)

namespace Proto
{
	inline static constexpr unsigned int CopyNewBlueprintRsp_TypeDefinitionIndex = 32312;

	class CopyNewBlueprintRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CopyNewBlueprintRsp_TypeDefinitionIndex)->GetStaticField(0x182B0, 2);
		}
		::System::Int32 retcode_; // 0x20
		::System::Byte _padding0[0x4];
		::System::Int64 copyTimestamp_; // 0x28
		::System::UInt64 bpGuid_; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COPYNEWBLUEPRINTRSP__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_COPYNEWBLUEPRINTRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::CopyNewBlueprintRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CopyNewBlueprintRsp*))((::PBYTE)hIl2Cpp + PROTO_COPYNEWBLUEPRINTRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COPYNEWBLUEPRINTRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_COPYNEWBLUEPRINTRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COPYNEWBLUEPRINTRSP_TOSTRING_OFFSET))(this);
		}

		::System::Int64 get_CopyTimestamp()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COPYNEWBLUEPRINTRSP_GET_COPYTIMESTAMP_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_COPYNEWBLUEPRINTRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_BpGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_COPYNEWBLUEPRINTRSP_SET_BPGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::CopyNewBlueprintRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CopyNewBlueprintRsp*))((::PBYTE)hIl2Cpp + PROTO_COPYNEWBLUEPRINTRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COPYNEWBLUEPRINTRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_COPYNEWBLUEPRINTRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::Proto::CopyNewBlueprintRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CopyNewBlueprintRsp*&))((::PBYTE)hIl2Cpp + PROTO_COPYNEWBLUEPRINTRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom(::Proto::CopyNewBlueprintRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CopyNewBlueprintRsp*))((::PBYTE)hIl2Cpp + PROTO_COPYNEWBLUEPRINTRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::CopyNewBlueprintRsp* CreateInstance()
		{
			return ((::Proto::CopyNewBlueprintRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_COPYNEWBLUEPRINTRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_COPYNEWBLUEPRINTRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_CopyTimestamp(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_COPYNEWBLUEPRINTRSP_SET_COPYTIMESTAMP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::CopyNewBlueprintRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CopyNewBlueprintRsp*&))((::PBYTE)hIl2Cpp + PROTO_COPYNEWBLUEPRINTRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_COPYNEWBLUEPRINTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_COPYNEWBLUEPRINTRSP_GET_PARSER_OFFSET))();
		}

		::System::Boolean Equals(::Proto::CopyNewBlueprintRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CopyNewBlueprintRsp*))((::PBYTE)hIl2Cpp + PROTO_COPYNEWBLUEPRINTRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt64 get_BpGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COPYNEWBLUEPRINTRSP_GET_BPGUID_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COPYNEWBLUEPRINTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_COPYNEWBLUEPRINTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::CopyNewBlueprintRsp* Clone()
		{
			return ((::Proto::CopyNewBlueprintRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COPYNEWBLUEPRINTRSP_CLONE_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COPYNEWBLUEPRINTRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COPYNEWBLUEPRINTRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
