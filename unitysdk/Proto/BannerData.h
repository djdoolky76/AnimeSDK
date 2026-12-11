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

#define PROTO_BANNERDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x8154570)
#define PROTO_BANNERDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x81542A0)
#define PROTO_BANNERDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x8154200)
#define PROTO_BANNERDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x8154F80)
#define PROTO_BANNERDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8154A00)
#define PROTO_BANNERDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x81546A0)
#define PROTO_BANNERDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x8155020)
#define PROTO_BANNERDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8154BF0)
#define PROTO_BANNERDATA_GET_INTERVAL_OFFSET UNITYSDK_OFFSET(0x8154F70)
#define PROTO_BANNERDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x8154BB0)
#define PROTO_BANNERDATA_GET_TEXT_OFFSET UNITYSDK_OFFSET(0x8154F60)
#define PROTO_BANNERDATA_GET_TIMES_OFFSET UNITYSDK_OFFSET(0x8154530)
#define PROTO_BANNERDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x8154DF0)
#define PROTO_BANNERDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x8154B20)
#define PROTO_BANNERDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x8154580)
#define PROTO_BANNERDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x81544E0)
#define PROTO_BANNERDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x8154D10)
#define PROTO_BANNERDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x8154760)
#define PROTO_BANNERDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8154F20)
#define PROTO_BANNERDATA_SET_INTERVAL_OFFSET UNITYSDK_OFFSET(0x81549D0)
#define PROTO_BANNERDATA_SET_TEXT_OFFSET UNITYSDK_OFFSET(0x8154B60)
#define PROTO_BANNERDATA_SET_TIMES_OFFSET UNITYSDK_OFFSET(0x8154AB0)
#define PROTO_BANNERDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x81543E0)
#define PROTO_BANNERDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x8154540)
#define PROTO_BANNERDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x8154410)
#define PROTO_BANNERDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8154AC0)
#define PROTO_BANNERDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x81549E0)

namespace Proto
{
	inline static constexpr unsigned int BannerData_TypeDefinitionIndex = 27877;

	class BannerData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(BannerData_TypeDefinitionIndex)->GetStaticField(0x153C0, 2);
		}
		::System::String* text_; // 0x20
		::System::UInt32 interval_; // 0x28
		::System::UInt32 times_; // 0x2C

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_BANNERDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BANNERDATA__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::BannerData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BannerData*))((::PBYTE)hIl2Cpp + PROTO_BANNERDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_BANNERDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BANNERDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BANNERDATA_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::BannerData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::BannerData*&))((::PBYTE)hIl2Cpp + PROTO_BANNERDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::UInt32 get_Times()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BANNERDATA_GET_TIMES_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BANNERDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::BannerData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BannerData*&))((::PBYTE)hIl2Cpp + PROTO_BANNERDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_BANNERDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Interval(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_BANNERDATA_SET_INTERVAL_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::BannerData* CreateInstance()
		{
			return ((::Proto::BannerData*(*)())((::PBYTE)hIl2Cpp + PROTO_BANNERDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::BannerData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BannerData*))((::PBYTE)hIl2Cpp + PROTO_BANNERDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Times(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_BANNERDATA_SET_TIMES_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BANNERDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::BannerData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BannerData*))((::PBYTE)hIl2Cpp + PROTO_BANNERDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_BANNERDATA_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_BANNERDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_BANNERDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_BANNERDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BANNERDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* get_Text()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BANNERDATA_GET_TEXT_OFFSET))(this);
		}

		::System::UInt32 get_Interval()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BANNERDATA_GET_INTERVAL_OFFSET))(this);
		}

		::Proto::BannerData* Clone()
		{
			return ((::Proto::BannerData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BANNERDATA_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::BannerData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::BannerData*))((::PBYTE)hIl2Cpp + PROTO_BANNERDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Text(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_BANNERDATA_SET_TEXT_OFFSET))(this, E195662459BB85EA);
		}
	};
}
