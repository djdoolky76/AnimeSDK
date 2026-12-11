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

#define PROTO_TUTUCARDCHOOSECOLORRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x67DBC80)
#define PROTO_TUTUCARDCHOOSECOLORRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x67DB980)
#define PROTO_TUTUCARDCHOOSECOLORRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x67DBEE0)
#define PROTO_TUTUCARDCHOOSECOLORRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x67DBC90)
#define PROTO_TUTUCARDCHOOSECOLORRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x67DC340)
#define PROTO_TUTUCARDCHOOSECOLORRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x67DBE30)
#define PROTO_TUTUCARDCHOOSECOLORRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x67DC400)
#define PROTO_TUTUCARDCHOOSECOLORRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x67DBFD0)
#define PROTO_TUTUCARDCHOOSECOLORRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x67DC300)
#define PROTO_TUTUCARDCHOOSECOLORRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x67DC3F0)
#define PROTO_TUTUCARDCHOOSECOLORRSP_GET_TABLEGUID_OFFSET UNITYSDK_OFFSET(0x67DBF80)
#define PROTO_TUTUCARDCHOOSECOLORRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x67DBC60)
#define PROTO_TUTUCARDCHOOSECOLORRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x67DBAE0)
#define PROTO_TUTUCARDCHOOSECOLORRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x67DBD20)
#define PROTO_TUTUCARDCHOOSECOLORRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x67DC120)
#define PROTO_TUTUCARDCHOOSECOLORRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x67DC1A0)
#define PROTO_TUTUCARDCHOOSECOLORRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x67DC410)
#define PROTO_TUTUCARDCHOOSECOLORRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x67DBF90)
#define PROTO_TUTUCARDCHOOSECOLORRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x67DB950)
#define PROTO_TUTUCARDCHOOSECOLORRSP_SET_TABLEGUID_OFFSET UNITYSDK_OFFSET(0x67DC2F0)
#define PROTO_TUTUCARDCHOOSECOLORRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x67DC170)
#define PROTO_TUTUCARDCHOOSECOLORRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x67DC0F0)
#define PROTO_TUTUCARDCHOOSECOLORRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x67DC220)
#define PROTO_TUTUCARDCHOOSECOLORRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x67DBC10)
#define PROTO_TUTUCARDCHOOSECOLORRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x67DB960)

namespace Proto
{
	inline static constexpr unsigned int TutuCardChooseColorRsp_TypeDefinitionIndex = 26586;

	class TutuCardChooseColorRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TutuCardChooseColorRsp_TypeDefinitionIndex)->GetStaticField(0x17340, 2);
		}
		::System::Int32 retcode_; // 0x20
		::System::Byte _padding0[0x4];
		::System::UInt64 tableGuid_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDCHOOSECOLORRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::TutuCardChooseColorRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TutuCardChooseColorRsp*))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDCHOOSECOLORRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TUTUCARDCHOOSECOLORRSP__CCTOR_OFFSET))();
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDCHOOSECOLORRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDCHOOSECOLORRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDCHOOSECOLORRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::TutuCardChooseColorRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TutuCardChooseColorRsp*))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDCHOOSECOLORRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDCHOOSECOLORRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::TutuCardChooseColorRsp* Clone()
		{
			return ((::Proto::TutuCardChooseColorRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDCHOOSECOLORRSP_CLONE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::TutuCardChooseColorRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TutuCardChooseColorRsp*))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDCHOOSECOLORRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt64 get_TableGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDCHOOSECOLORRSP_GET_TABLEGUID_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::TutuCardChooseColorRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TutuCardChooseColorRsp*&))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDCHOOSECOLORRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDCHOOSECOLORRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDCHOOSECOLORRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::TutuCardChooseColorRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TutuCardChooseColorRsp*&))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDCHOOSECOLORRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TUTUCARDCHOOSECOLORRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDCHOOSECOLORRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDCHOOSECOLORRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_TableGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDCHOOSECOLORRSP_SET_TABLEGUID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TUTUCARDCHOOSECOLORRSP_GET_PARSER_OFFSET))();
		}

		static ::Proto::TutuCardChooseColorRsp* CreateInstance()
		{
			return ((::Proto::TutuCardChooseColorRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_TUTUCARDCHOOSECOLORRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDCHOOSECOLORRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::TutuCardChooseColorRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TutuCardChooseColorRsp*))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDCHOOSECOLORRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDCHOOSECOLORRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDCHOOSECOLORRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}
	};
}
