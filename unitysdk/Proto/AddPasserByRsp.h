#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/AddPasserBySourceType.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_ADDPASSERBYRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x70E3460)
#define PROTO_ADDPASSERBYRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x70E34C0)
#define PROTO_ADDPASSERBYRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x70E2EA0)
#define PROTO_ADDPASSERBYRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x70E2BC0)
#define PROTO_ADDPASSERBYRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x70E3380)
#define PROTO_ADDPASSERBYRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x70E2DE0)
#define PROTO_ADDPASSERBYRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x70E3700)
#define PROTO_ADDPASSERBYRSP_GET_CHECKONLY_OFFSET UNITYSDK_OFFSET(0x70E36B0)
#define PROTO_ADDPASSERBYRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x70E2990)
#define PROTO_ADDPASSERBYRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x70E3480)
#define PROTO_ADDPASSERBYRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x70E36C0)
#define PROTO_ADDPASSERBYRSP_GET_SOURCETYPE_OFFSET UNITYSDK_OFFSET(0x70E36E0)
#define PROTO_ADDPASSERBYRSP_GET_TARGETUID_OFFSET UNITYSDK_OFFSET(0x70E3370)
#define PROTO_ADDPASSERBYRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x70E3040)
#define PROTO_ADDPASSERBYRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x70E2860)
#define PROTO_ADDPASSERBYRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x70E2C60)
#define PROTO_ADDPASSERBYRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x70E2F40)
#define PROTO_ADDPASSERBYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x70E2F90)
#define PROTO_ADDPASSERBYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x70E30A0)
#define PROTO_ADDPASSERBYRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x70E2B80)
#define PROTO_ADDPASSERBYRSP_SET_CHECKONLY_OFFSET UNITYSDK_OFFSET(0x70E36D0)
#define PROTO_ADDPASSERBYRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x70E36A0)
#define PROTO_ADDPASSERBYRSP_SET_SOURCETYPE_OFFSET UNITYSDK_OFFSET(0x70E36F0)
#define PROTO_ADDPASSERBYRSP_SET_TARGETUID_OFFSET UNITYSDK_OFFSET(0x70E3470)
#define PROTO_ADDPASSERBYRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x70E3070)
#define PROTO_ADDPASSERBYRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x70E3430)
#define PROTO_ADDPASSERBYRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x70E2AB0)
#define PROTO_ADDPASSERBYRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x70E2D80)
#define PROTO_ADDPASSERBYRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x70E2840)

namespace Proto
{
	inline static constexpr unsigned int AddPasserByRsp_TypeDefinitionIndex = 35823;

	class AddPasserByRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(AddPasserByRsp_TypeDefinitionIndex)->GetStaticField(0x1C880, 2);
		}
		::System::Boolean checkOnly_; // 0x20
		::System::Byte _padding0[0x3];
		::System::Int32 retcode_; // 0x24
		::Proto::AddPasserBySourceType sourceType_; // 0x28
		::System::UInt32 targetUid_; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ADDPASSERBYRSP__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ADDPASSERBYRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::AddPasserByRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AddPasserByRsp*))((::PBYTE)hIl2Cpp + PROTO_ADDPASSERBYRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ADDPASSERBYRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ADDPASSERBYRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ADDPASSERBYRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::AddPasserByRsp* Clone()
		{
			return ((::Proto::AddPasserByRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ADDPASSERBYRSP_CLONE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::AddPasserByRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AddPasserByRsp*))((::PBYTE)hIl2Cpp + PROTO_ADDPASSERBYRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::AddPasserByRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::AddPasserByRsp*&))((::PBYTE)hIl2Cpp + PROTO_ADDPASSERBYRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ADDPASSERBYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::AddPasserByRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AddPasserByRsp*))((::PBYTE)hIl2Cpp + PROTO_ADDPASSERBYRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ADDPASSERBYRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ADDPASSERBYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_TargetUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ADDPASSERBYRSP_GET_TARGETUID_OFFSET))(this);
		}

		static ::Proto::AddPasserByRsp* CreateInstance()
		{
			return ((::Proto::AddPasserByRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_ADDPASSERBYRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ADDPASSERBYRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_TargetUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ADDPASSERBYRSP_SET_TARGETUID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ADDPASSERBYRSP_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ADDPASSERBYRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ADDPASSERBYRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ADDPASSERBYRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean get_CheckOnly()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ADDPASSERBYRSP_GET_CHECKONLY_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::AddPasserByRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AddPasserByRsp*&))((::PBYTE)hIl2Cpp + PROTO_ADDPASSERBYRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ADDPASSERBYRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void set_CheckOnly(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_ADDPASSERBYRSP_SET_CHECKONLY_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::AddPasserBySourceType get_SourceType()
		{
			return ((::Proto::AddPasserBySourceType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ADDPASSERBYRSP_GET_SOURCETYPE_OFFSET))(this);
		}

		::System::Void set_SourceType(::Proto::AddPasserBySourceType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AddPasserBySourceType))((::PBYTE)hIl2Cpp + PROTO_ADDPASSERBYRSP_SET_SOURCETYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::AddPasserByRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::AddPasserByRsp*))((::PBYTE)hIl2Cpp + PROTO_ADDPASSERBYRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ADDPASSERBYRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}
	};
}
