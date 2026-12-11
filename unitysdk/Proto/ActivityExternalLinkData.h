#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class ExternalLinkSlotData; }
namespace System { class String; }

#define PROTO_ACTIVITYEXTERNALLINKDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x705D280)
#define PROTO_ACTIVITYEXTERNALLINKDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x705D6E0)
#define PROTO_ACTIVITYEXTERNALLINKDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x705D340)
#define PROTO_ACTIVITYEXTERNALLINKDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x705CA90)
#define PROTO_ACTIVITYEXTERNALLINKDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x705D4D0)
#define PROTO_ACTIVITYEXTERNALLINKDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x705CCD0)
#define PROTO_ACTIVITYEXTERNALLINKDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x705CA80)
#define PROTO_ACTIVITYEXTERNALLINKDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x705C8F0)
#define PROTO_ACTIVITYEXTERNALLINKDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x705D950)
#define PROTO_ACTIVITYEXTERNALLINKDATA_GET_SLOTS_OFFSET UNITYSDK_OFFSET(0x705D880)
#define PROTO_ACTIVITYEXTERNALLINKDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x705D750)
#define PROTO_ACTIVITYEXTERNALLINKDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x705CA10)
#define PROTO_ACTIVITYEXTERNALLINKDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x705CB20)
#define PROTO_ACTIVITYEXTERNALLINKDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x705D290)
#define PROTO_ACTIVITYEXTERNALLINKDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x705D890)
#define PROTO_ACTIVITYEXTERNALLINKDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x705D660)
#define PROTO_ACTIVITYEXTERNALLINKDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x705D490)
#define PROTO_ACTIVITYEXTERNALLINKDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x705D310)
#define PROTO_ACTIVITYEXTERNALLINKDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x705D2E0)
#define PROTO_ACTIVITYEXTERNALLINKDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x705D150)
#define PROTO_ACTIVITYEXTERNALLINKDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x705CB90)
#define PROTO_ACTIVITYEXTERNALLINKDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x705D080)

namespace Proto
{
	inline static constexpr unsigned int ActivityExternalLinkData_TypeDefinitionIndex = 35561;

	class ActivityExternalLinkData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ActivityExternalLinkData_TypeDefinitionIndex)->GetStaticField(0x1C390, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::ExternalLinkSlotData*>** StaticGet__repeated_slots_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::ExternalLinkSlotData*>**)Il2CppClass::FromTypeDefinitionIndex(ActivityExternalLinkData_TypeDefinitionIndex)->GetStaticField(0x1C398, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::ExternalLinkSlotData*>* slots_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYEXTERNALLINKDATA__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYEXTERNALLINKDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::ActivityExternalLinkData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityExternalLinkData*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYEXTERNALLINKDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYEXTERNALLINKDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::ActivityExternalLinkData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityExternalLinkData*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYEXTERNALLINKDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::ActivityExternalLinkData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ActivityExternalLinkData*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYEXTERNALLINKDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::ActivityExternalLinkData* Clone()
		{
			return ((::Proto::ActivityExternalLinkData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYEXTERNALLINKDATA_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::ActivityExternalLinkData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityExternalLinkData*&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYEXTERNALLINKDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYEXTERNALLINKDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::ActivityExternalLinkData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ActivityExternalLinkData*&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYEXTERNALLINKDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYEXTERNALLINKDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYEXTERNALLINKDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYEXTERNALLINKDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYEXTERNALLINKDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Proto::ActivityExternalLinkData* CreateInstance()
		{
			return ((::Proto::ActivityExternalLinkData*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYEXTERNALLINKDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYEXTERNALLINKDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYEXTERNALLINKDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYEXTERNALLINKDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::ExternalLinkSlotData*>* get_Slots()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::ExternalLinkSlotData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYEXTERNALLINKDATA_GET_SLOTS_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::ActivityExternalLinkData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityExternalLinkData*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYEXTERNALLINKDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYEXTERNALLINKDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYEXTERNALLINKDATA_GET_PARSER_OFFSET))();
		}
	};
}
