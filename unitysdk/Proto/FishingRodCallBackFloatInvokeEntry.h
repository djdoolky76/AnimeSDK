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

#define PROTO_FISHINGRODCALLBACKFLOATINVOKEENTRY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7DE7C50)
#define PROTO_FISHINGRODCALLBACKFLOATINVOKEENTRY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7DE7E10)
#define PROTO_FISHINGRODCALLBACKFLOATINVOKEENTRY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7DE7C60)
#define PROTO_FISHINGRODCALLBACKFLOATINVOKEENTRY_CLONE_OFFSET UNITYSDK_OFFSET(0x7DE8440)
#define PROTO_FISHINGRODCALLBACKFLOATINVOKEENTRY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7DE7CF0)
#define PROTO_FISHINGRODCALLBACKFLOATINVOKEENTRY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7DE8280)
#define PROTO_FISHINGRODCALLBACKFLOATINVOKEENTRY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7DE7C40)
#define PROTO_FISHINGRODCALLBACKFLOATINVOKEENTRY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7DE7B20)
#define PROTO_FISHINGRODCALLBACKFLOATINVOKEENTRY_GET_FISHCFGID_OFFSET UNITYSDK_OFFSET(0x7DE8170)
#define PROTO_FISHINGRODCALLBACKFLOATINVOKEENTRY_GET_FISHERACTION_OFFSET UNITYSDK_OFFSET(0x7DE8180)
#define PROTO_FISHINGRODCALLBACKFLOATINVOKEENTRY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7DE86A0)
#define PROTO_FISHINGRODCALLBACKFLOATINVOKEENTRY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7DE8260)
#define PROTO_FISHINGRODCALLBACKFLOATINVOKEENTRY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7DE7F40)
#define PROTO_FISHINGRODCALLBACKFLOATINVOKEENTRY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7DE8330)
#define PROTO_FISHINGRODCALLBACKFLOATINVOKEENTRY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7DE7DA0)
#define PROTO_FISHINGRODCALLBACKFLOATINVOKEENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7DE8070)
#define PROTO_FISHINGRODCALLBACKFLOATINVOKEENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7DE84F0)
#define PROTO_FISHINGRODCALLBACKFLOATINVOKEENTRY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7DE7AE0)
#define PROTO_FISHINGRODCALLBACKFLOATINVOKEENTRY_SET_FISHCFGID_OFFSET UNITYSDK_OFFSET(0x7DE84D0)
#define PROTO_FISHINGRODCALLBACKFLOATINVOKEENTRY_SET_FISHERACTION_OFFSET UNITYSDK_OFFSET(0x7DE84E0)
#define PROTO_FISHINGRODCALLBACKFLOATINVOKEENTRY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7DE7F10)
#define PROTO_FISHINGRODCALLBACKFLOATINVOKEENTRY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7DE8140)
#define PROTO_FISHINGRODCALLBACKFLOATINVOKEENTRY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7DE8190)
#define PROTO_FISHINGRODCALLBACKFLOATINVOKEENTRY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7DE7DF0)
#define PROTO_FISHINGRODCALLBACKFLOATINVOKEENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0x7DE80F0)

namespace Proto
{
	inline static constexpr unsigned int FishingRodCallBackFloatInvokeEntry_TypeDefinitionIndex = 39353;

	class FishingRodCallBackFloatInvokeEntry : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FishingRodCallBackFloatInvokeEntry_TypeDefinitionIndex)->GetStaticField(0x12078, 2);
		}
		::System::UInt32 fishCfgId_; // 0x20
		::System::UInt32 fisherAction_; // 0x24

		::System::Void _ctor(::Proto::FishingRodCallBackFloatInvokeEntry* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FishingRodCallBackFloatInvokeEntry*))((::PBYTE)hIl2Cpp + PROTO_FISHINGRODCALLBACKFLOATINVOKEENTRY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FISHINGRODCALLBACKFLOATINVOKEENTRY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FISHINGRODCALLBACKFLOATINVOKEENTRY__CTOR_1_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FISHINGRODCALLBACKFLOATINVOKEENTRY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::FishingRodCallBackFloatInvokeEntry* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::FishingRodCallBackFloatInvokeEntry*))((::PBYTE)hIl2Cpp + PROTO_FISHINGRODCALLBACKFLOATINVOKEENTRY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FISHINGRODCALLBACKFLOATINVOKEENTRY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FISHINGRODCALLBACKFLOATINVOKEENTRY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_FISHINGRODCALLBACKFLOATINVOKEENTRY_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Proto::FishingRodCallBackFloatInvokeEntry* CreateInstance()
		{
			return ((::Proto::FishingRodCallBackFloatInvokeEntry*(*)())((::PBYTE)hIl2Cpp + PROTO_FISHINGRODCALLBACKFLOATINVOKEENTRY_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FISHINGRODCALLBACKFLOATINVOKEENTRY_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FISHINGRODCALLBACKFLOATINVOKEENTRY_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_FISHINGRODCALLBACKFLOATINVOKEENTRY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_FISHINGRODCALLBACKFLOATINVOKEENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FISHINGRODCALLBACKFLOATINVOKEENTRY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_FishCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FISHINGRODCALLBACKFLOATINVOKEENTRY_GET_FISHCFGID_OFFSET))(this);
		}

		::System::UInt32 get_FisherAction()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FISHINGRODCALLBACKFLOATINVOKEENTRY_GET_FISHERACTION_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::FishingRodCallBackFloatInvokeEntry*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::FishingRodCallBackFloatInvokeEntry*&))((::PBYTE)hIl2Cpp + PROTO_FISHINGRODCALLBACKFLOATINVOKEENTRY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::Proto::FishingRodCallBackFloatInvokeEntry* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FishingRodCallBackFloatInvokeEntry*))((::PBYTE)hIl2Cpp + PROTO_FISHINGRODCALLBACKFLOATINVOKEENTRY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::FishingRodCallBackFloatInvokeEntry* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FishingRodCallBackFloatInvokeEntry*))((::PBYTE)hIl2Cpp + PROTO_FISHINGRODCALLBACKFLOATINVOKEENTRY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::FishingRodCallBackFloatInvokeEntry*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FishingRodCallBackFloatInvokeEntry*&))((::PBYTE)hIl2Cpp + PROTO_FISHINGRODCALLBACKFLOATINVOKEENTRY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::FishingRodCallBackFloatInvokeEntry* Clone()
		{
			return ((::Proto::FishingRodCallBackFloatInvokeEntry*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FISHINGRODCALLBACKFLOATINVOKEENTRY_CLONE_OFFSET))(this);
		}

		::System::Void set_FishCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_FISHINGRODCALLBACKFLOATINVOKEENTRY_SET_FISHCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_FisherAction(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_FISHINGRODCALLBACKFLOATINVOKEENTRY_SET_FISHERACTION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_FISHINGRODCALLBACKFLOATINVOKEENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_FISHINGRODCALLBACKFLOATINVOKEENTRY_GET_PARSER_OFFSET))();
		}
	};
}
