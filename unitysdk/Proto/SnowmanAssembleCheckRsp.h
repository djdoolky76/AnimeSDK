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

#define PROTO_SNOWMANASSEMBLECHECKRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x744AA80)
#define PROTO_SNOWMANASSEMBLECHECKRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x744A3B0)
#define PROTO_SNOWMANASSEMBLECHECKRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x744A040)
#define PROTO_SNOWMANASSEMBLECHECKRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x744A4A0)
#define PROTO_SNOWMANASSEMBLECHECKRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x744A270)
#define PROTO_SNOWMANASSEMBLECHECKRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x744A820)
#define PROTO_SNOWMANASSEMBLECHECKRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x744AA40)
#define PROTO_SNOWMANASSEMBLECHECKRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x744A700)
#define PROTO_SNOWMANASSEMBLECHECKRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x744A370)
#define PROTO_SNOWMANASSEMBLECHECKRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x744AA90)
#define PROTO_SNOWMANASSEMBLECHECKRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x744A260)
#define PROTO_SNOWMANASSEMBLECHECKRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x744A130)
#define PROTO_SNOWMANASSEMBLECHECKRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x744A5C0)
#define PROTO_SNOWMANASSEMBLECHECKRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x744A320)
#define PROTO_SNOWMANASSEMBLECHECKRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x744A440)
#define PROTO_SNOWMANASSEMBLECHECKRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x744A8F0)
#define PROTO_SNOWMANASSEMBLECHECKRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x744A6C0)
#define PROTO_SNOWMANASSEMBLECHECKRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x744A430)
#define PROTO_SNOWMANASSEMBLECHECKRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x744A8C0)
#define PROTO_SNOWMANASSEMBLECHECKRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x744AA50)
#define PROTO_SNOWMANASSEMBLECHECKRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7449F70)
#define PROTO_SNOWMANASSEMBLECHECKRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x744A0F0)
#define PROTO_SNOWMANASSEMBLECHECKRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x744A0D0)

namespace Proto
{
	inline static constexpr unsigned int SnowmanAssembleCheckRsp_TypeDefinitionIndex = 37474;

	class SnowmanAssembleCheckRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SnowmanAssembleCheckRsp_TypeDefinitionIndex)->GetStaticField(0x1E210, 2);
		}
		::System::Int32 retcode_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SNOWMANASSEMBLECHECKRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SNOWMANASSEMBLECHECKRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::SnowmanAssembleCheckRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SnowmanAssembleCheckRsp*))((::PBYTE)hIl2Cpp + PROTO_SNOWMANASSEMBLECHECKRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SNOWMANASSEMBLECHECKRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SNOWMANASSEMBLECHECKRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::SnowmanAssembleCheckRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SnowmanAssembleCheckRsp*))((::PBYTE)hIl2Cpp + PROTO_SNOWMANASSEMBLECHECKRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::SnowmanAssembleCheckRsp* CreateInstance()
		{
			return ((::Proto::SnowmanAssembleCheckRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_SNOWMANASSEMBLECHECKRSP_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SNOWMANASSEMBLECHECKRSP_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SNOWMANASSEMBLECHECKRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SNOWMANASSEMBLECHECKRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SNOWMANASSEMBLECHECKRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::SnowmanAssembleCheckRsp* Clone()
		{
			return ((::Proto::SnowmanAssembleCheckRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SNOWMANASSEMBLECHECKRSP_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SNOWMANASSEMBLECHECKRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::SnowmanAssembleCheckRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SnowmanAssembleCheckRsp*))((::PBYTE)hIl2Cpp + PROTO_SNOWMANASSEMBLECHECKRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SNOWMANASSEMBLECHECKRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SNOWMANASSEMBLECHECKRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SNOWMANASSEMBLECHECKRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::SnowmanAssembleCheckRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SnowmanAssembleCheckRsp*))((::PBYTE)hIl2Cpp + PROTO_SNOWMANASSEMBLECHECKRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::SnowmanAssembleCheckRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SnowmanAssembleCheckRsp*&))((::PBYTE)hIl2Cpp + PROTO_SNOWMANASSEMBLECHECKRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::System::Void OnCreateInstance(::Proto::SnowmanAssembleCheckRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SnowmanAssembleCheckRsp*&))((::PBYTE)hIl2Cpp + PROTO_SNOWMANASSEMBLECHECKRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SNOWMANASSEMBLECHECKRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SNOWMANASSEMBLECHECKRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SNOWMANASSEMBLECHECKRSP_GET_RETCODE_OFFSET))(this);
		}
	};
}
