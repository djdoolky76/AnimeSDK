#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class StellarSeaStarData; }
namespace System { class String; }

#define PROTO_STELLARSEASTARDATANOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6C02120)
#define PROTO_STELLARSEASTARDATANOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6C02830)
#define PROTO_STELLARSEASTARDATANOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6C02530)
#define PROTO_STELLARSEASTARDATANOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6C02360)
#define PROTO_STELLARSEASTARDATANOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C02170)
#define PROTO_STELLARSEASTARDATANOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6C02660)
#define PROTO_STELLARSEASTARDATANOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6C02CB0)
#define PROTO_STELLARSEASTARDATANOTIFY_GET_DATA_OFFSET UNITYSDK_OFFSET(0x6C02CA0)
#define PROTO_STELLARSEASTARDATANOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C028B0)
#define PROTO_STELLARSEASTARDATANOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6C02130)
#define PROTO_STELLARSEASTARDATANOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6C02B00)
#define PROTO_STELLARSEASTARDATANOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C029D0)
#define PROTO_STELLARSEASTARDATANOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6C023F0)
#define PROTO_STELLARSEASTARDATANOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C02220)
#define PROTO_STELLARSEASTARDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C02CC0)
#define PROTO_STELLARSEASTARDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6C02290)
#define PROTO_STELLARSEASTARDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C02870)
#define PROTO_STELLARSEASTARDATANOTIFY_SET_DATA_OFFSET UNITYSDK_OFFSET(0x6C02C60)
#define PROTO_STELLARSEASTARDATANOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6C02C70)
#define PROTO_STELLARSEASTARDATANOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6C020F0)
#define PROTO_STELLARSEASTARDATANOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6C02B90)
#define PROTO_STELLARSEASTARDATANOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6C02460)
#define PROTO_STELLARSEASTARDATANOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6C02270)

namespace Proto
{
	inline static constexpr unsigned int StellarSeaStarDataNotify_TypeDefinitionIndex = 33711;

	class StellarSeaStarDataNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StellarSeaStarDataNotify_TypeDefinitionIndex)->GetStaticField(0x14B10, 2);
		}
		::Proto::StellarSeaStarData* data_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARDATANOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::StellarSeaStarDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaStarDataNotify*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARDATANOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARDATANOTIFY__CCTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARDATANOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARDATANOTIFY_GET_PARSER_OFFSET))();
		}

		static ::Proto::StellarSeaStarDataNotify* CreateInstance()
		{
			return ((::Proto::StellarSeaStarDataNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARDATANOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::StellarSeaStarDataNotify* Clone()
		{
			return ((::Proto::StellarSeaStarDataNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARDATANOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARDATANOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::StellarSeaStarDataNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaStarDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARDATANOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARDATANOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARDATANOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARDATANOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::StellarSeaStarDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaStarDataNotify*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARDATANOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::StellarSeaStarDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaStarDataNotify*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARDATANOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Data(::Proto::StellarSeaStarData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaStarData*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARDATANOTIFY_SET_DATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARDATANOTIFY_TOSTRING_OFFSET))(this);
		}

		::Proto::StellarSeaStarData* get_Data()
		{
			return ((::Proto::StellarSeaStarData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARDATANOTIFY_GET_DATA_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARDATANOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::StellarSeaStarDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StellarSeaStarDataNotify*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARDATANOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::StellarSeaStarDataNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StellarSeaStarDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARDATANOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}
	};
}
