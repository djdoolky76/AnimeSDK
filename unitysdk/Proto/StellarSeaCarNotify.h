#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class StellarSeaCar; }
namespace System { class String; }

#define PROTO_STELLARSEACARNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6BEEDD0)
#define PROTO_STELLARSEACARNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6BEEF80)
#define PROTO_STELLARSEACARNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6BEEE20)
#define PROTO_STELLARSEACARNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6BEEA90)
#define PROTO_STELLARSEACARNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6BEEFC0)
#define PROTO_STELLARSEACARNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6BEE780)
#define PROTO_STELLARSEACARNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6BEF0C0)
#define PROTO_STELLARSEACARNOTIFY_GET_DATA_OFFSET UNITYSDK_OFFSET(0x6BEF070)
#define PROTO_STELLARSEACARNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6BEE970)
#define PROTO_STELLARSEACARNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6BEF080)
#define PROTO_STELLARSEACARNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6BEF240)
#define PROTO_STELLARSEACARNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6BEEC00)
#define PROTO_STELLARSEACARNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6BEE5A0)
#define PROTO_STELLARSEACARNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6BEE920)
#define PROTO_STELLARSEACARNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6BEF1A0)
#define PROTO_STELLARSEACARNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6BEF0D0)
#define PROTO_STELLARSEACARNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6BEEDE0)
#define PROTO_STELLARSEACARNOTIFY_SET_DATA_OFFSET UNITYSDK_OFFSET(0x6BEE590)
#define PROTO_STELLARSEACARNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6BEE8F0)
#define PROTO_STELLARSEACARNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6BEEF50)
#define PROTO_STELLARSEACARNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6BEED30)
#define PROTO_STELLARSEACARNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6BEEB70)
#define PROTO_STELLARSEACARNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6BEEF30)

namespace Proto
{
	inline static constexpr unsigned int StellarSeaCarNotify_TypeDefinitionIndex = 33656;

	class StellarSeaCarNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StellarSeaCarNotify_TypeDefinitionIndex)->GetStaticField(0x14900, 2);
		}
		::Proto::StellarSeaCar* data_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEACARNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACARNOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::StellarSeaCarNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaCarNotify*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACARNOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Data(::Proto::StellarSeaCar* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaCar*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACARNOTIFY_SET_DATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::StellarSeaCarNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaCarNotify*&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACARNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACARNOTIFY_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::StellarSeaCarNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StellarSeaCarNotify*&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACARNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEACARNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::StellarSeaCarNotify* Clone()
		{
			return ((::Proto::StellarSeaCarNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACARNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACARNOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACARNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACARNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::StellarSeaCarNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaCarNotify*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACARNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACARNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACARNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACARNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::StellarSeaCarNotify* CreateInstance()
		{
			return ((::Proto::StellarSeaCarNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEACARNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::Proto::StellarSeaCar* get_Data()
		{
			return ((::Proto::StellarSeaCar*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACARNOTIFY_GET_DATA_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEACARNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Boolean Equals(::Proto::StellarSeaCarNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StellarSeaCarNotify*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACARNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACARNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACARNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::StellarSeaCarNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaCarNotify*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACARNOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
