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

#define PROTO_FINDFLOATINVOKEENTRY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7F5D890)
#define PROTO_FINDFLOATINVOKEENTRY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7F5D0C0)
#define PROTO_FINDFLOATINVOKEENTRY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7F5D5E0)
#define PROTO_FINDFLOATINVOKEENTRY_CLONE_OFFSET UNITYSDK_OFFSET(0x7F5D710)
#define PROTO_FINDFLOATINVOKEENTRY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F5D900)
#define PROTO_FINDFLOATINVOKEENTRY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7F5D4E0)
#define PROTO_FINDFLOATINVOKEENTRY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7F5D6E0)
#define PROTO_FINDFLOATINVOKEENTRY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F5CED0)
#define PROTO_FINDFLOATINVOKEENTRY_GET_FLOATOWNERGUID_OFFSET UNITYSDK_OFFSET(0x7F5D880)
#define PROTO_FINDFLOATINVOKEENTRY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7F5CE60)
#define PROTO_FINDFLOATINVOKEENTRY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7F5D6F0)
#define PROTO_FINDFLOATINVOKEENTRY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F5D2A0)
#define PROTO_FINDFLOATINVOKEENTRY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7F5D3D0)
#define PROTO_FINDFLOATINVOKEENTRY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F5D590)
#define PROTO_FINDFLOATINVOKEENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F5D8A0)
#define PROTO_FINDFLOATINVOKEENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7F5D190)
#define PROTO_FINDFLOATINVOKEENTRY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F5D6A0)
#define PROTO_FINDFLOATINVOKEENTRY_SET_FLOATOWNERGUID_OFFSET UNITYSDK_OFFSET(0x7F5CEC0)
#define PROTO_FINDFLOATINVOKEENTRY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7F5D670)
#define PROTO_FINDFLOATINVOKEENTRY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7F5D9B0)
#define PROTO_FINDFLOATINVOKEENTRY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7F5CFF0)
#define PROTO_FINDFLOATINVOKEENTRY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7F5D830)
#define PROTO_FINDFLOATINVOKEENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0x7F5CEA0)

namespace Proto
{
	inline static constexpr unsigned int FindFloatInvokeEntry_TypeDefinitionIndex = 39924;

	class FindFloatInvokeEntry : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FindFloatInvokeEntry_TypeDefinitionIndex)->GetStaticField(0x12060, 2);
		}
		::System::UInt64 floatOwnerGUID_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINDFLOATINVOKEENTRY__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FINDFLOATINVOKEENTRY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::FindFloatInvokeEntry* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FindFloatInvokeEntry*))((::PBYTE)hIl2Cpp + PROTO_FINDFLOATINVOKEENTRY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_FINDFLOATINVOKEENTRY_GET_PARSER_OFFSET))();
		}

		::System::Void set_FloatOwnerGUID(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_FINDFLOATINVOKEENTRY_SET_FLOATOWNERGUID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_FINDFLOATINVOKEENTRY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINDFLOATINVOKEENTRY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_FINDFLOATINVOKEENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_FINDFLOATINVOKEENTRY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::FindFloatInvokeEntry*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FindFloatInvokeEntry*&))((::PBYTE)hIl2Cpp + PROTO_FINDFLOATINVOKEENTRY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::System::Void OnCreateInstance(::Proto::FindFloatInvokeEntry*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::FindFloatInvokeEntry*&))((::PBYTE)hIl2Cpp + PROTO_FINDFLOATINVOKEENTRY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void DeepCopyfrom(::Proto::FindFloatInvokeEntry* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FindFloatInvokeEntry*))((::PBYTE)hIl2Cpp + PROTO_FINDFLOATINVOKEENTRY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINDFLOATINVOKEENTRY_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINDFLOATINVOKEENTRY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FINDFLOATINVOKEENTRY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean Equals(::Proto::FindFloatInvokeEntry* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::FindFloatInvokeEntry*))((::PBYTE)hIl2Cpp + PROTO_FINDFLOATINVOKEENTRY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Proto::FindFloatInvokeEntry* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FindFloatInvokeEntry*))((::PBYTE)hIl2Cpp + PROTO_FINDFLOATINVOKEENTRY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::FindFloatInvokeEntry* Clone()
		{
			return ((::Proto::FindFloatInvokeEntry*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINDFLOATINVOKEENTRY_CLONE_OFFSET))(this);
		}

		::System::UInt64 get_FloatOwnerGUID()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINDFLOATINVOKEENTRY_GET_FLOATOWNERGUID_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FINDFLOATINVOKEENTRY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_FINDFLOATINVOKEENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::FindFloatInvokeEntry* CreateInstance()
		{
			return ((::Proto::FindFloatInvokeEntry*(*)())((::PBYTE)hIl2Cpp + PROTO_FINDFLOATINVOKEENTRY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FINDFLOATINVOKEENTRY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
