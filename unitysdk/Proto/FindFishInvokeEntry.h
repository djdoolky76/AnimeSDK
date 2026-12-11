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

#define PROTO_FINDFISHINVOKEENTRY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x82E00D0)
#define PROTO_FINDFISHINVOKEENTRY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x82DFBD0)
#define PROTO_FINDFISHINVOKEENTRY_CLEAR_OFFSET UNITYSDK_OFFSET(0x82E0340)
#define PROTO_FINDFISHINVOKEENTRY_CLONE_OFFSET UNITYSDK_OFFSET(0x82E0590)
#define PROTO_FINDFISHINVOKEENTRY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x82E04A0)
#define PROTO_FINDFISHINVOKEENTRY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x82DFFE0)
#define PROTO_FINDFISHINVOKEENTRY_EQUALS_OFFSET UNITYSDK_OFFSET(0x82E0330)
#define PROTO_FINDFISHINVOKEENTRY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x82DFDB0)
#define PROTO_FINDFISHINVOKEENTRY_GET_FISHGUID_OFFSET UNITYSDK_OFFSET(0x82E0740)
#define PROTO_FINDFISHINVOKEENTRY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x82E0700)
#define PROTO_FINDFISHINVOKEENTRY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x82E06E0)
#define PROTO_FINDFISHINVOKEENTRY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x82E0140)
#define PROTO_FINDFISHINVOKEENTRY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x82DFED0)
#define PROTO_FINDFISHINVOKEENTRY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x82E0270)
#define PROTO_FINDFISHINVOKEENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x82E00E0)
#define PROTO_FINDFISHINVOKEENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x82DFCA0)
#define PROTO_FINDFISHINVOKEENTRY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x82E0550)
#define PROTO_FINDFISHINVOKEENTRY_SET_FISHGUID_OFFSET UNITYSDK_OFFSET(0x82E0090)
#define PROTO_FINDFISHINVOKEENTRY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x82E06B0)
#define PROTO_FINDFISHINVOKEENTRY_WRITETO_OFFSET UNITYSDK_OFFSET(0x82E00A0)
#define PROTO_FINDFISHINVOKEENTRY__CCTOR_OFFSET UNITYSDK_OFFSET(0x82E03D0)
#define PROTO_FINDFISHINVOKEENTRY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x82E0310)
#define PROTO_FINDFISHINVOKEENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0x82E02C0)

namespace Proto
{
	inline static constexpr unsigned int FindFishInvokeEntry_TypeDefinitionIndex = 28763;

	class FindFishInvokeEntry : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FindFishInvokeEntry_TypeDefinitionIndex)->GetStaticField(0x12058, 2);
		}
		::System::UInt64 fishGUID_; // 0x20

		::System::Void _ctor(::Proto::FindFishInvokeEntry* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FindFishInvokeEntry*))((::PBYTE)hIl2Cpp + PROTO_FINDFISHINVOKEENTRY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINDFISHINVOKEENTRY__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FINDFISHINVOKEENTRY__CCTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINDFISHINVOKEENTRY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_FINDFISHINVOKEENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_FINDFISHINVOKEENTRY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::FindFishInvokeEntry*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FindFishInvokeEntry*&))((::PBYTE)hIl2Cpp + PROTO_FINDFISHINVOKEENTRY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_FishGUID(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_FINDFISHINVOKEENTRY_SET_FISHGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FINDFISHINVOKEENTRY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_FINDFISHINVOKEENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_FINDFISHINVOKEENTRY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::FindFishInvokeEntry*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::FindFishInvokeEntry*&))((::PBYTE)hIl2Cpp + PROTO_FINDFISHINVOKEENTRY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FINDFISHINVOKEENTRY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::FindFishInvokeEntry* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::FindFishInvokeEntry*))((::PBYTE)hIl2Cpp + PROTO_FINDFISHINVOKEENTRY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FINDFISHINVOKEENTRY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::FindFishInvokeEntry* CreateInstance()
		{
			return ((::Proto::FindFishInvokeEntry*(*)())((::PBYTE)hIl2Cpp + PROTO_FINDFISHINVOKEENTRY_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINDFISHINVOKEENTRY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::FindFishInvokeEntry* Clone()
		{
			return ((::Proto::FindFishInvokeEntry*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINDFISHINVOKEENTRY_CLONE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::FindFishInvokeEntry* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FindFishInvokeEntry*))((::PBYTE)hIl2Cpp + PROTO_FINDFISHINVOKEENTRY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINDFISHINVOKEENTRY_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::FindFishInvokeEntry* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FindFishInvokeEntry*))((::PBYTE)hIl2Cpp + PROTO_FINDFISHINVOKEENTRY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_FINDFISHINVOKEENTRY_GET_PARSER_OFFSET))();
		}

		::System::UInt64 get_FishGUID()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINDFISHINVOKEENTRY_GET_FISHGUID_OFFSET))(this);
		}
	};
}
