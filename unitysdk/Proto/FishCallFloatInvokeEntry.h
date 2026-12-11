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

#define PROTO_FISHCALLFLOATINVOKEENTRY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x64D7EE0)
#define PROTO_FISHCALLFLOATINVOKEENTRY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x64D8680)
#define PROTO_FISHCALLFLOATINVOKEENTRY_CLEAR_OFFSET UNITYSDK_OFFSET(0x64D81B0)
#define PROTO_FISHCALLFLOATINVOKEENTRY_CLONE_OFFSET UNITYSDK_OFFSET(0x64D88E0)
#define PROTO_FISHCALLFLOATINVOKEENTRY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x64D8780)
#define PROTO_FISHCALLFLOATINVOKEENTRY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x64D8100)
#define PROTO_FISHCALLFLOATINVOKEENTRY_EQUALS_OFFSET UNITYSDK_OFFSET(0x64D88D0)
#define PROTO_FISHCALLFLOATINVOKEENTRY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x64D7DC0)
#define PROTO_FISHCALLFLOATINVOKEENTRY_GET_NIBBLEACTION_OFFSET UNITYSDK_OFFSET(0x64D8970)
#define PROTO_FISHCALLFLOATINVOKEENTRY_GET_OUTCONFIGID_OFFSET UNITYSDK_OFFSET(0x64D8240)
#define PROTO_FISHCALLFLOATINVOKEENTRY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x64D8250)
#define PROTO_FISHCALLFLOATINVOKEENTRY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x64D8360)
#define PROTO_FISHCALLFLOATINVOKEENTRY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x64D7EF0)
#define PROTO_FISHCALLFLOATINVOKEENTRY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x64D7FF0)
#define PROTO_FISHCALLFLOATINVOKEENTRY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x64D8830)
#define PROTO_FISHCALLFLOATINVOKEENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x64D7F10)
#define PROTO_FISHCALLFLOATINVOKEENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x64D84D0)
#define PROTO_FISHCALLFLOATINVOKEENTRY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x64D7D80)
#define PROTO_FISHCALLFLOATINVOKEENTRY_SET_NIBBLEACTION_OFFSET UNITYSDK_OFFSET(0x64D84C0)
#define PROTO_FISHCALLFLOATINVOKEENTRY_SET_OUTCONFIGID_OFFSET UNITYSDK_OFFSET(0x64D7FE0)
#define PROTO_FISHCALLFLOATINVOKEENTRY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x64D7FB0)
#define PROTO_FISHCALLFLOATINVOKEENTRY_WRITETO_OFFSET UNITYSDK_OFFSET(0x64D8490)
#define PROTO_FISHCALLFLOATINVOKEENTRY__CCTOR_OFFSET UNITYSDK_OFFSET(0x64D8290)
#define PROTO_FISHCALLFLOATINVOKEENTRY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x64D8880)
#define PROTO_FISHCALLFLOATINVOKEENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0x64D7F90)

namespace Proto
{
	inline static constexpr unsigned int FishCallFloatInvokeEntry_TypeDefinitionIndex = 29895;

	class FishCallFloatInvokeEntry : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FishCallFloatInvokeEntry_TypeDefinitionIndex)->GetStaticField(0x12068, 2);
		}
		::System::UInt32 nibbleAction_; // 0x20
		::System::UInt32 outConfigId_; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FISHCALLFLOATINVOKEENTRY__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FISHCALLFLOATINVOKEENTRY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::FishCallFloatInvokeEntry* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FishCallFloatInvokeEntry*))((::PBYTE)hIl2Cpp + PROTO_FISHCALLFLOATINVOKEENTRY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FISHCALLFLOATINVOKEENTRY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FISHCALLFLOATINVOKEENTRY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::FishCallFloatInvokeEntry* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FishCallFloatInvokeEntry*))((::PBYTE)hIl2Cpp + PROTO_FISHCALLFLOATINVOKEENTRY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_FISHCALLFLOATINVOKEENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FISHCALLFLOATINVOKEENTRY_TOSTRING_OFFSET))(this);
		}

		::System::Void set_OutConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_FISHCALLFLOATINVOKEENTRY_SET_OUTCONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::FishCallFloatInvokeEntry*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FishCallFloatInvokeEntry*&))((::PBYTE)hIl2Cpp + PROTO_FISHCALLFLOATINVOKEENTRY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FISHCALLFLOATINVOKEENTRY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::UInt32 get_OutConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FISHCALLFLOATINVOKEENTRY_GET_OUTCONFIGID_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_FISHCALLFLOATINVOKEENTRY_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_FISHCALLFLOATINVOKEENTRY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FISHCALLFLOATINVOKEENTRY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_NibbleAction(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_FISHCALLFLOATINVOKEENTRY_SET_NIBBLEACTION_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_FISHCALLFLOATINVOKEENTRY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_FISHCALLFLOATINVOKEENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::FishCallFloatInvokeEntry* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FishCallFloatInvokeEntry*))((::PBYTE)hIl2Cpp + PROTO_FISHCALLFLOATINVOKEENTRY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FISHCALLFLOATINVOKEENTRY_CALCULATESIZE_OFFSET))(this);
		}

		static ::Proto::FishCallFloatInvokeEntry* CreateInstance()
		{
			return ((::Proto::FishCallFloatInvokeEntry*(*)())((::PBYTE)hIl2Cpp + PROTO_FISHCALLFLOATINVOKEENTRY_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::FishCallFloatInvokeEntry*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::FishCallFloatInvokeEntry*&))((::PBYTE)hIl2Cpp + PROTO_FISHCALLFLOATINVOKEENTRY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::Proto::FishCallFloatInvokeEntry* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::FishCallFloatInvokeEntry*))((::PBYTE)hIl2Cpp + PROTO_FISHCALLFLOATINVOKEENTRY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::FishCallFloatInvokeEntry* Clone()
		{
			return ((::Proto::FishCallFloatInvokeEntry*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FISHCALLFLOATINVOKEENTRY_CLONE_OFFSET))(this);
		}

		::System::UInt32 get_NibbleAction()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FISHCALLFLOATINVOKEENTRY_GET_NIBBLEACTION_OFFSET))(this);
		}
	};
}
