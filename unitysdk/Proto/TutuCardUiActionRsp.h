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

#define PROTO_TUTUCARDUIACTIONRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6980950)
#define PROTO_TUTUCARDUIACTIONRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x69806E0)
#define PROTO_TUTUCARDUIACTIONRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6980840)
#define PROTO_TUTUCARDUIACTIONRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x69804D0)
#define PROTO_TUTUCARDUIACTIONRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6980010)
#define PROTO_TUTUCARDUIACTIONRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6980240)
#define PROTO_TUTUCARDUIACTIONRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6980B60)
#define PROTO_TUTUCARDUIACTIONRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6980370)
#define PROTO_TUTUCARDUIACTIONRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6980490)
#define PROTO_TUTUCARDUIACTIONRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x69808E0)
#define PROTO_TUTUCARDUIACTIONRSP_GET_TABLEGUID_OFFSET UNITYSDK_OFFSET(0x6980C40)
#define PROTO_TUTUCARDUIACTIONRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6980900)
#define PROTO_TUTUCARDUIACTIONRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x69805B0)
#define PROTO_TUTUCARDUIACTIONRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6980130)
#define PROTO_TUTUCARDUIACTIONRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69800C0)
#define PROTO_TUTUCARDUIACTIONRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x69802F0)
#define PROTO_TUTUCARDUIACTIONRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x69809A0)
#define PROTO_TUTUCARDUIACTIONRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6980960)
#define PROTO_TUTUCARDUIACTIONRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6980C80)
#define PROTO_TUTUCARDUIACTIONRSP_SET_TABLEGUID_OFFSET UNITYSDK_OFFSET(0x69808F0)
#define PROTO_TUTUCARDUIACTIONRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6980C50)
#define PROTO_TUTUCARDUIACTIONRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6980920)
#define PROTO_TUTUCARDUIACTIONRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6980B70)
#define PROTO_TUTUCARDUIACTIONRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6980110)
#define PROTO_TUTUCARDUIACTIONRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6980560)

namespace Proto
{
	inline static constexpr unsigned int TutuCardUiActionRsp_TypeDefinitionIndex = 32446;

	class TutuCardUiActionRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TutuCardUiActionRsp_TypeDefinitionIndex)->GetStaticField(0x18508, 2);
		}
		::System::Int32 retcode_; // 0x20
		::System::Byte _padding0[0x4];
		::System::UInt64 tableGuid_; // 0x28

		::System::Void _ctor(::Proto::TutuCardUiActionRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TutuCardUiActionRsp*))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDUIACTIONRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TUTUCARDUIACTIONRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDUIACTIONRSP__CTOR_1_OFFSET))(this);
		}

		static ::Proto::TutuCardUiActionRsp* CreateInstance()
		{
			return ((::Proto::TutuCardUiActionRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_TUTUCARDUIACTIONRSP_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::TutuCardUiActionRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TutuCardUiActionRsp*&))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDUIACTIONRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void OnClone(::Proto::TutuCardUiActionRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TutuCardUiActionRsp*&))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDUIACTIONRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDUIACTIONRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TUTUCARDUIACTIONRSP_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TUTUCARDUIACTIONRSP_GET_PARSER_OFFSET))();
		}

		::Proto::TutuCardUiActionRsp* Clone()
		{
			return ((::Proto::TutuCardUiActionRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDUIACTIONRSP_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDUIACTIONRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDUIACTIONRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDUIACTIONRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDUIACTIONRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void set_TableGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDUIACTIONRSP_SET_TABLEGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Proto::TutuCardUiActionRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TutuCardUiActionRsp*))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDUIACTIONRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDUIACTIONRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDUIACTIONRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDUIACTIONRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDUIACTIONRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::TutuCardUiActionRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TutuCardUiActionRsp*))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDUIACTIONRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt64 get_TableGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDUIACTIONRSP_GET_TABLEGUID_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::TutuCardUiActionRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TutuCardUiActionRsp*))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDUIACTIONRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDUIACTIONRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDUIACTIONRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
