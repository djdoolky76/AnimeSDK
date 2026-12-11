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

#define PROTO_CROPTAGPERIODSOLDGOLDINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6606960)
#define PROTO_CROPTAGPERIODSOLDGOLDINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x66069C0)
#define PROTO_CROPTAGPERIODSOLDGOLDINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x6606C50)
#define PROTO_CROPTAGPERIODSOLDGOLDINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x6606320)
#define PROTO_CROPTAGPERIODSOLDGOLDINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6606AF0)
#define PROTO_CROPTAGPERIODSOLDGOLDINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6606B90)
#define PROTO_CROPTAGPERIODSOLDGOLDINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x6606E10)
#define PROTO_CROPTAGPERIODSOLDGOLDINFO_GET_CROPTAG_OFFSET UNITYSDK_OFFSET(0x6606550)
#define PROTO_CROPTAGPERIODSOLDGOLDINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6606CF0)
#define PROTO_CROPTAGPERIODSOLDGOLDINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x66061C0)
#define PROTO_CROPTAGPERIODSOLDGOLDINFO_GET_SOLDGOLD_OFFSET UNITYSDK_OFFSET(0x6606580)
#define PROTO_CROPTAGPERIODSOLDGOLDINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6606590)
#define PROTO_CROPTAGPERIODSOLDGOLDINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x66061F0)
#define PROTO_CROPTAGPERIODSOLDGOLDINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x66063A0)
#define PROTO_CROPTAGPERIODSOLDGOLDINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6606970)
#define PROTO_CROPTAGPERIODSOLDGOLDINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6606870)
#define PROTO_CROPTAGPERIODSOLDGOLDINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6606620)
#define PROTO_CROPTAGPERIODSOLDGOLDINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6606E20)
#define PROTO_CROPTAGPERIODSOLDGOLDINFO_SET_CROPTAG_OFFSET UNITYSDK_OFFSET(0x66065D0)
#define PROTO_CROPTAGPERIODSOLDGOLDINFO_SET_SOLDGOLD_OFFSET UNITYSDK_OFFSET(0x6606AE0)
#define PROTO_CROPTAGPERIODSOLDGOLDINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6606520)
#define PROTO_CROPTAGPERIODSOLDGOLDINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x6606930)
#define PROTO_CROPTAGPERIODSOLDGOLDINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x66067D0)
#define PROTO_CROPTAGPERIODSOLDGOLDINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x66064C0)
#define PROTO_CROPTAGPERIODSOLDGOLDINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x6606560)

namespace Proto
{
	inline static constexpr unsigned int CropTagPeriodSoldGoldInfo_TypeDefinitionIndex = 30658;

	class CropTagPeriodSoldGoldInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CropTagPeriodSoldGoldInfo_TypeDefinitionIndex)->GetStaticField(0x15968, 2);
		}
		::System::String* cropTag_; // 0x20
		::System::UInt64 soldGold_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPTAGPERIODSOLDGOLDINFO__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CROPTAGPERIODSOLDGOLDINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::CropTagPeriodSoldGoldInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CropTagPeriodSoldGoldInfo*))((::PBYTE)hIl2Cpp + PROTO_CROPTAGPERIODSOLDGOLDINFO__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CROPTAGPERIODSOLDGOLDINFO_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CROPTAGPERIODSOLDGOLDINFO_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::CropTagPeriodSoldGoldInfo* Clone()
		{
			return ((::Proto::CropTagPeriodSoldGoldInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPTAGPERIODSOLDGOLDINFO_CLONE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPTAGPERIODSOLDGOLDINFO_TOSTRING_OFFSET))(this);
		}

		::System::String* get_CropTag()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPTAGPERIODSOLDGOLDINFO_GET_CROPTAG_OFFSET))(this);
		}

		::System::UInt64 get_SoldGold()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPTAGPERIODSOLDGOLDINFO_GET_SOLDGOLD_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::CropTagPeriodSoldGoldInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CropTagPeriodSoldGoldInfo*))((::PBYTE)hIl2Cpp + PROTO_CROPTAGPERIODSOLDGOLDINFO_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CROPTAGPERIODSOLDGOLDINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CROPTAGPERIODSOLDGOLDINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_CropTag(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_CROPTAGPERIODSOLDGOLDINFO_SET_CROPTAG_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CROPTAGPERIODSOLDGOLDINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::CropTagPeriodSoldGoldInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CropTagPeriodSoldGoldInfo*&))((::PBYTE)hIl2Cpp + PROTO_CROPTAGPERIODSOLDGOLDINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPTAGPERIODSOLDGOLDINFO_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_SoldGold(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_CROPTAGPERIODSOLDGOLDINFO_SET_SOLDGOLD_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::CropTagPeriodSoldGoldInfo* CreateInstance()
		{
			return ((::Proto::CropTagPeriodSoldGoldInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_CROPTAGPERIODSOLDGOLDINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::CropTagPeriodSoldGoldInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CropTagPeriodSoldGoldInfo*))((::PBYTE)hIl2Cpp + PROTO_CROPTAGPERIODSOLDGOLDINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::CropTagPeriodSoldGoldInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CropTagPeriodSoldGoldInfo*&))((::PBYTE)hIl2Cpp + PROTO_CROPTAGPERIODSOLDGOLDINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CROPTAGPERIODSOLDGOLDINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::CropTagPeriodSoldGoldInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CropTagPeriodSoldGoldInfo*))((::PBYTE)hIl2Cpp + PROTO_CROPTAGPERIODSOLDGOLDINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPTAGPERIODSOLDGOLDINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CROPTAGPERIODSOLDGOLDINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CROPTAGPERIODSOLDGOLDINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
