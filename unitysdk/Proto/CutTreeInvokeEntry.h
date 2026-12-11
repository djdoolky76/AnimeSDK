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

#define PROTO_CUTTREEINVOKEENTRY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6258D20)
#define PROTO_CUTTREEINVOKEENTRY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6258BF0)
#define PROTO_CUTTREEINVOKEENTRY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6258B20)
#define PROTO_CUTTREEINVOKEENTRY_CLONE_OFFSET UNITYSDK_OFFSET(0x6258F00)
#define PROTO_CUTTREEINVOKEENTRY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62588D0)
#define PROTO_CUTTREEINVOKEENTRY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x62586E0)
#define PROTO_CUTTREEINVOKEENTRY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6258D70)
#define PROTO_CUTTREEINVOKEENTRY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x62584A0)
#define PROTO_CUTTREEINVOKEENTRY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6258D30)
#define PROTO_CUTTREEINVOKEENTRY_GET_TARGETGUID_OFFSET UNITYSDK_OFFSET(0x62588C0)
#define PROTO_CUTTREEINVOKEENTRY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6258B00)
#define PROTO_CUTTREEINVOKEENTRY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6258790)
#define PROTO_CUTTREEINVOKEENTRY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x62585D0)
#define PROTO_CUTTREEINVOKEENTRY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6258980)
#define PROTO_CUTTREEINVOKEENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6258CC0)
#define PROTO_CUTTREEINVOKEENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x62589F0)
#define PROTO_CUTTREEINVOKEENTRY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6258BB0)
#define PROTO_CUTTREEINVOKEENTRY_SET_TARGETGUID_OFFSET UNITYSDK_OFFSET(0x62585C0)
#define PROTO_CUTTREEINVOKEENTRY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6258E80)
#define PROTO_CUTTREEINVOKEENTRY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6258E50)
#define PROTO_CUTTREEINVOKEENTRY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6258D80)
#define PROTO_CUTTREEINVOKEENTRY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6258EB0)
#define PROTO_CUTTREEINVOKEENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0x62589D0)

namespace Proto
{
	inline static constexpr unsigned int CutTreeInvokeEntry_TypeDefinitionIndex = 26183;

	class CutTreeInvokeEntry : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CutTreeInvokeEntry_TypeDefinitionIndex)->GetStaticField(0x12010, 2);
		}
		::System::UInt64 targetGUID_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CUTTREEINVOKEENTRY__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CUTTREEINVOKEENTRY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::CutTreeInvokeEntry* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CutTreeInvokeEntry*))((::PBYTE)hIl2Cpp + PROTO_CUTTREEINVOKEENTRY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CUTTREEINVOKEENTRY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_TargetGUID(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_CUTTREEINVOKEENTRY_SET_TARGETGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::CutTreeInvokeEntry*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CutTreeInvokeEntry*&))((::PBYTE)hIl2Cpp + PROTO_CUTTREEINVOKEENTRY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CUTTREEINVOKEENTRY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt64 get_TargetGUID()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CUTTREEINVOKEENTRY_GET_TARGETGUID_OFFSET))(this);
		}

		static ::Proto::CutTreeInvokeEntry* CreateInstance()
		{
			return ((::Proto::CutTreeInvokeEntry*(*)())((::PBYTE)hIl2Cpp + PROTO_CUTTREEINVOKEENTRY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CUTTREEINVOKEENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::CutTreeInvokeEntry* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CutTreeInvokeEntry*))((::PBYTE)hIl2Cpp + PROTO_CUTTREEINVOKEENTRY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CUTTREEINVOKEENTRY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CUTTREEINVOKEENTRY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CUTTREEINVOKEENTRY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CUTTREEINVOKEENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::CutTreeInvokeEntry*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CutTreeInvokeEntry*&))((::PBYTE)hIl2Cpp + PROTO_CUTTREEINVOKEENTRY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CUTTREEINVOKEENTRY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CUTTREEINVOKEENTRY_GET_PARSER_OFFSET))();
		}

		::System::Boolean Equals(::Proto::CutTreeInvokeEntry* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CutTreeInvokeEntry*))((::PBYTE)hIl2Cpp + PROTO_CUTTREEINVOKEENTRY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CUTTREEINVOKEENTRY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CUTTREEINVOKEENTRY_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::CutTreeInvokeEntry* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CutTreeInvokeEntry*))((::PBYTE)hIl2Cpp + PROTO_CUTTREEINVOKEENTRY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::CutTreeInvokeEntry* Clone()
		{
			return ((::Proto::CutTreeInvokeEntry*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CUTTREEINVOKEENTRY_CLONE_OFFSET))(this);
		}
	};
}
