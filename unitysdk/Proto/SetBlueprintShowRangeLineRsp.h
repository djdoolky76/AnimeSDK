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

#define PROTO_SETBLUEPRINTSHOWRANGELINERSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7D406D0)
#define PROTO_SETBLUEPRINTSHOWRANGELINERSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7D40530)
#define PROTO_SETBLUEPRINTSHOWRANGELINERSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7D40E80)
#define PROTO_SETBLUEPRINTSHOWRANGELINERSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7D40340)
#define PROTO_SETBLUEPRINTSHOWRANGELINERSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D409E0)
#define PROTO_SETBLUEPRINTSHOWRANGELINERSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7D40AE0)
#define PROTO_SETBLUEPRINTSHOWRANGELINERSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7D406E0)
#define PROTO_SETBLUEPRINTSHOWRANGELINERSP_GET_BPENTITYGUID_OFFSET UNITYSDK_OFFSET(0x7D40F20)
#define PROTO_SETBLUEPRINTSHOWRANGELINERSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D40860)
#define PROTO_SETBLUEPRINTSHOWRANGELINERSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7D40690)
#define PROTO_SETBLUEPRINTSHOWRANGELINERSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7D40F30)
#define PROTO_SETBLUEPRINTSHOWRANGELINERSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7D40AC0)
#define PROTO_SETBLUEPRINTSHOWRANGELINERSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D406F0)
#define PROTO_SETBLUEPRINTSHOWRANGELINERSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7D403D0)
#define PROTO_SETBLUEPRINTSHOWRANGELINERSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D40980)
#define PROTO_SETBLUEPRINTSHOWRANGELINERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D40F40)
#define PROTO_SETBLUEPRINTSHOWRANGELINERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7D40B90)
#define PROTO_SETBLUEPRINTSHOWRANGELINERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D40820)
#define PROTO_SETBLUEPRINTSHOWRANGELINERSP_SET_BPENTITYGUID_OFFSET UNITYSDK_OFFSET(0x7D40AB0)
#define PROTO_SETBLUEPRINTSHOWRANGELINERSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7D409D0)
#define PROTO_SETBLUEPRINTSHOWRANGELINERSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7D40E20)
#define PROTO_SETBLUEPRINTSHOWRANGELINERSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7D40E50)
#define PROTO_SETBLUEPRINTSHOWRANGELINERSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D40D50)
#define PROTO_SETBLUEPRINTSHOWRANGELINERSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7D40A90)
#define PROTO_SETBLUEPRINTSHOWRANGELINERSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7D404E0)

namespace Proto
{
	inline static constexpr unsigned int SetBlueprintShowRangeLineRsp_TypeDefinitionIndex = 38948;

	class SetBlueprintShowRangeLineRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SetBlueprintShowRangeLineRsp_TypeDefinitionIndex)->GetStaticField(0x1DB68, 2);
		}
		::System::UInt64 bpEntityGuid_; // 0x20
		::System::Int32 retcode_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SETBLUEPRINTSHOWRANGELINERSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::SetBlueprintShowRangeLineRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetBlueprintShowRangeLineRsp*))((::PBYTE)hIl2Cpp + PROTO_SETBLUEPRINTSHOWRANGELINERSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETBLUEPRINTSHOWRANGELINERSP__CTOR_1_OFFSET))(this);
		}

		::Proto::SetBlueprintShowRangeLineRsp* Clone()
		{
			return ((::Proto::SetBlueprintShowRangeLineRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETBLUEPRINTSHOWRANGELINERSP_CLONE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETBLUEPRINTSHOWRANGELINERSP_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SETBLUEPRINTSHOWRANGELINERSP_GET_PARSER_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SETBLUEPRINTSHOWRANGELINERSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::SetBlueprintShowRangeLineRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SetBlueprintShowRangeLineRsp*))((::PBYTE)hIl2Cpp + PROTO_SETBLUEPRINTSHOWRANGELINERSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SETBLUEPRINTSHOWRANGELINERSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETBLUEPRINTSHOWRANGELINERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::SetBlueprintShowRangeLineRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SetBlueprintShowRangeLineRsp*&))((::PBYTE)hIl2Cpp + PROTO_SETBLUEPRINTSHOWRANGELINERSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SETBLUEPRINTSHOWRANGELINERSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::SetBlueprintShowRangeLineRsp* CreateInstance()
		{
			return ((::Proto::SetBlueprintShowRangeLineRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_SETBLUEPRINTSHOWRANGELINERSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_BpEntityGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_SETBLUEPRINTSHOWRANGELINERSP_SET_BPENTITYGUID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SETBLUEPRINTSHOWRANGELINERSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::SetBlueprintShowRangeLineRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetBlueprintShowRangeLineRsp*))((::PBYTE)hIl2Cpp + PROTO_SETBLUEPRINTSHOWRANGELINERSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::SetBlueprintShowRangeLineRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetBlueprintShowRangeLineRsp*&))((::PBYTE)hIl2Cpp + PROTO_SETBLUEPRINTSHOWRANGELINERSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SETBLUEPRINTSHOWRANGELINERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETBLUEPRINTSHOWRANGELINERSP_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SETBLUEPRINTSHOWRANGELINERSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::SetBlueprintShowRangeLineRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetBlueprintShowRangeLineRsp*))((::PBYTE)hIl2Cpp + PROTO_SETBLUEPRINTSHOWRANGELINERSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SETBLUEPRINTSHOWRANGELINERSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::UInt64 get_BpEntityGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETBLUEPRINTSHOWRANGELINERSP_GET_BPENTITYGUID_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETBLUEPRINTSHOWRANGELINERSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SETBLUEPRINTSHOWRANGELINERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
