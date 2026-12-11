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

#define PROTO_BESTIERITUALFINISHNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6503420)
#define PROTO_BESTIERITUALFINISHNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x65036A0)
#define PROTO_BESTIERITUALFINISHNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x65035B0)
#define PROTO_BESTIERITUALFINISHNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6503C70)
#define PROTO_BESTIERITUALFINISHNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x65032F0)
#define PROTO_BESTIERITUALFINISHNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6503230)
#define PROTO_BESTIERITUALFINISHNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6503410)
#define PROTO_BESTIERITUALFINISHNOTIFY_GET_CONSTELLATIONID_OFFSET UNITYSDK_OFFSET(0x6503C20)
#define PROTO_BESTIERITUALFINISHNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6503490)
#define PROTO_BESTIERITUALFINISHNOTIFY_GET_MYIMPRESSIONID_OFFSET UNITYSDK_OFFSET(0x6503C40)
#define PROTO_BESTIERITUALFINISHNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6503D70)
#define PROTO_BESTIERITUALFINISHNOTIFY_GET_PARTNERIMPRESSIONID_OFFSET UNITYSDK_OFFSET(0x6503C60)
#define PROTO_BESTIERITUALFINISHNOTIFY_GET_PARTNERUID_OFFSET UNITYSDK_OFFSET(0x6503650)
#define PROTO_BESTIERITUALFINISHNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6503430)
#define PROTO_BESTIERITUALFINISHNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6502F40)
#define PROTO_BESTIERITUALFINISHNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6503120)
#define PROTO_BESTIERITUALFINISHNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x65033A0)
#define PROTO_BESTIERITUALFINISHNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6503070)
#define PROTO_BESTIERITUALFINISHNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x65038F0)
#define PROTO_BESTIERITUALFINISHNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6503660)
#define PROTO_BESTIERITUALFINISHNOTIFY_SET_CONSTELLATIONID_OFFSET UNITYSDK_OFFSET(0x65038E0)
#define PROTO_BESTIERITUALFINISHNOTIFY_SET_MYIMPRESSIONID_OFFSET UNITYSDK_OFFSET(0x6503C30)
#define PROTO_BESTIERITUALFINISHNOTIFY_SET_PARTNERIMPRESSIONID_OFFSET UNITYSDK_OFFSET(0x6503C50)
#define PROTO_BESTIERITUALFINISHNOTIFY_SET_PARTNERUID_OFFSET UNITYSDK_OFFSET(0x6503640)
#define PROTO_BESTIERITUALFINISHNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x65038B0)
#define PROTO_BESTIERITUALFINISHNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6503460)
#define PROTO_BESTIERITUALFINISHNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6503DB0)
#define PROTO_BESTIERITUALFINISHNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6503D10)
#define PROTO_BESTIERITUALFINISHNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x65033F0)

namespace Proto
{
	inline static constexpr unsigned int BestieRitualFinishNotify_TypeDefinitionIndex = 30000;

	class BestieRitualFinishNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(BestieRitualFinishNotify_TypeDefinitionIndex)->GetStaticField(0x14E20, 2);
		}
		::System::UInt32 constellationId_; // 0x20
		::System::UInt32 myImpressionId_; // 0x24
		::System::UInt32 partnerImpressionId_; // 0x28
		::System::UInt32 partnerUid_; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALFINISHNOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::BestieRitualFinishNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BestieRitualFinishNotify*))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALFINISHNOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALFINISHNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALFINISHNOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALFINISHNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::BestieRitualFinishNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BestieRitualFinishNotify*&))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALFINISHNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::BestieRitualFinishNotify* CreateInstance()
		{
			return ((::Proto::BestieRitualFinishNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALFINISHNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean Equals(::Proto::BestieRitualFinishNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::BestieRitualFinishNotify*))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALFINISHNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALFINISHNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::BestieRitualFinishNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::BestieRitualFinishNotify*&))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALFINISHNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::Proto::BestieRitualFinishNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BestieRitualFinishNotify*))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALFINISHNOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALFINISHNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALFINISHNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALFINISHNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_PartnerUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALFINISHNOTIFY_SET_PARTNERUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_PartnerUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALFINISHNOTIFY_GET_PARTNERUID_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALFINISHNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALFINISHNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALFINISHNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void set_ConstellationId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALFINISHNOTIFY_SET_CONSTELLATIONID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALFINISHNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_ConstellationId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALFINISHNOTIFY_GET_CONSTELLATIONID_OFFSET))(this);
		}

		::System::Void set_MyImpressionId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALFINISHNOTIFY_SET_MYIMPRESSIONID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_MyImpressionId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALFINISHNOTIFY_GET_MYIMPRESSIONID_OFFSET))(this);
		}

		::System::Void set_PartnerImpressionId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALFINISHNOTIFY_SET_PARTNERIMPRESSIONID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_PartnerImpressionId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALFINISHNOTIFY_GET_PARTNERIMPRESSIONID_OFFSET))(this);
		}

		::Proto::BestieRitualFinishNotify* Clone()
		{
			return ((::Proto::BestieRitualFinishNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALFINISHNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::BestieRitualFinishNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BestieRitualFinishNotify*))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALFINISHNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALFINISHNOTIFY_GET_PARSER_OFFSET))();
		}
	};
}
