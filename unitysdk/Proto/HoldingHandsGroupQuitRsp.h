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

#define PROTO_HOLDINGHANDSGROUPQUITRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x62E3200)
#define PROTO_HOLDINGHANDSGROUPQUITRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x62E3220)
#define PROTO_HOLDINGHANDSGROUPQUITRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x62E3130)
#define PROTO_HOLDINGHANDSGROUPQUITRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x62E2D70)
#define PROTO_HOLDINGHANDSGROUPQUITRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62E2A10)
#define PROTO_HOLDINGHANDSGROUPQUITRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x62E2F60)
#define PROTO_HOLDINGHANDSGROUPQUITRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x62E3410)
#define PROTO_HOLDINGHANDSGROUPQUITRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x62E3010)
#define PROTO_HOLDINGHANDSGROUPQUITRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x62E2F20)
#define PROTO_HOLDINGHANDSGROUPQUITRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x62E2D10)
#define PROTO_HOLDINGHANDSGROUPQUITRSP_GET_SELFGUID_OFFSET UNITYSDK_OFFSET(0x62E2F10)
#define PROTO_HOLDINGHANDSGROUPQUITRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x62E3580)
#define PROTO_HOLDINGHANDSGROUPQUITRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x62E3380)
#define PROTO_HOLDINGHANDSGROUPQUITRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x62E2E00)
#define PROTO_HOLDINGHANDSGROUPQUITRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62E2AC0)
#define PROTO_HOLDINGHANDSGROUPQUITRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x62E34F0)
#define PROTO_HOLDINGHANDSGROUPQUITRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x62E2B30)
#define PROTO_HOLDINGHANDSGROUPQUITRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x62E33A0)
#define PROTO_HOLDINGHANDSGROUPQUITRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x62E3570)
#define PROTO_HOLDINGHANDSGROUPQUITRSP_SET_SELFGUID_OFFSET UNITYSDK_OFFSET(0x62E3210)
#define PROTO_HOLDINGHANDSGROUPQUITRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x62E33E0)
#define PROTO_HOLDINGHANDSGROUPQUITRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x62E31D0)
#define PROTO_HOLDINGHANDSGROUPQUITRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x62E3420)
#define PROTO_HOLDINGHANDSGROUPQUITRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x62E2B10)
#define PROTO_HOLDINGHANDSGROUPQUITRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x62E2D20)

namespace Proto
{
	inline static constexpr unsigned int HoldingHandsGroupQuitRsp_TypeDefinitionIndex = 28825;

	class HoldingHandsGroupQuitRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(HoldingHandsGroupQuitRsp_TypeDefinitionIndex)->GetStaticField(0x12718, 2);
		}
		::System::Int32 retcode_; // 0x20
		::System::Byte _padding0[0x4];
		::System::UInt64 selfGuid_; // 0x28

		::System::Void _ctor(::Proto::HoldingHandsGroupQuitRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HoldingHandsGroupQuitRsp*))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSGROUPQUITRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSGROUPQUITRSP__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSGROUPQUITRSP__CCTOR_OFFSET))();
		}

		static ::Proto::HoldingHandsGroupQuitRsp* CreateInstance()
		{
			return ((::Proto::HoldingHandsGroupQuitRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSGROUPQUITRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSGROUPQUITRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSGROUPQUITRSP_GET_RETCODE_OFFSET))(this);
		}

		::Proto::HoldingHandsGroupQuitRsp* Clone()
		{
			return ((::Proto::HoldingHandsGroupQuitRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSGROUPQUITRSP_CLONE_OFFSET))(this);
		}

		::System::UInt64 get_SelfGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSGROUPQUITRSP_GET_SELFGUID_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSGROUPQUITRSP_GET_PARSER_OFFSET))();
		}

		::System::Void OnClone(::Proto::HoldingHandsGroupQuitRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HoldingHandsGroupQuitRsp*&))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSGROUPQUITRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSGROUPQUITRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSGROUPQUITRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void DeepCopyfrom(::Proto::HoldingHandsGroupQuitRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HoldingHandsGroupQuitRsp*))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSGROUPQUITRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSGROUPQUITRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_SelfGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSGROUPQUITRSP_SET_SELFGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSGROUPQUITRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::HoldingHandsGroupQuitRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HoldingHandsGroupQuitRsp*))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSGROUPQUITRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSGROUPQUITRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::HoldingHandsGroupQuitRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::HoldingHandsGroupQuitRsp*&))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSGROUPQUITRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSGROUPQUITRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSGROUPQUITRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::HoldingHandsGroupQuitRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::HoldingHandsGroupQuitRsp*))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSGROUPQUITRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSGROUPQUITRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSGROUPQUITRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSGROUPQUITRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
