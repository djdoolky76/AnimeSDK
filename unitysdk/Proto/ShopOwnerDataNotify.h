#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Collections { template <typename T1, typename T2> class MapField_2; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_SHOPOWNERDATANOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6839340)
#define PROTO_SHOPOWNERDATANOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6839690)
#define PROTO_SHOPOWNERDATANOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x68398A0)
#define PROTO_SHOPOWNERDATANOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6839A20)
#define PROTO_SHOPOWNERDATANOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x68396E0)
#define PROTO_SHOPOWNERDATANOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6839B30)
#define PROTO_SHOPOWNERDATANOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6839C00)
#define PROTO_SHOPOWNERDATANOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6839900)
#define PROTO_SHOPOWNERDATANOTIFY_GET_NPCSHOPLASTDAYVISITEDGUESTCOUNT_OFFSET UNITYSDK_OFFSET(0x6839C10)
#define PROTO_SHOPOWNERDATANOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6839CE0)
#define PROTO_SHOPOWNERDATANOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6839C20)
#define PROTO_SHOPOWNERDATANOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6839510)
#define PROTO_SHOPOWNERDATANOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6839A90)
#define PROTO_SHOPOWNERDATANOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6839820)
#define PROTO_SHOPOWNERDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6839C50)
#define PROTO_SHOPOWNERDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6839640)
#define PROTO_SHOPOWNERDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x68398D0)
#define PROTO_SHOPOWNERDATANOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6839B00)
#define PROTO_SHOPOWNERDATANOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6839870)
#define PROTO_SHOPOWNERDATANOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6839D10)
#define PROTO_SHOPOWNERDATANOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6839440)
#define PROTO_SHOPOWNERDATANOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6839350)

namespace Proto
{
	inline static constexpr unsigned int ShopOwnerDataNotify_TypeDefinitionIndex = 31671;

	class ShopOwnerDataNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ShopOwnerDataNotify_TypeDefinitionIndex)->GetStaticField(0x17850, 2);
		}
		static ::System::Object** StaticGet__map_npcshopLastdayVisitedGuestCount_codec()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ShopOwnerDataNotify_TypeDefinitionIndex)->GetStaticField(0x17858, 2);
		}
		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::System::UInt32>* npcshopLastdayVisitedGuestCount_; // 0x20

		::System::Void _ctor(::Proto::ShopOwnerDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ShopOwnerDataNotify*))((::PBYTE)hIl2Cpp + PROTO_SHOPOWNERDATANOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SHOPOWNERDATANOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SHOPOWNERDATANOTIFY__CCTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SHOPOWNERDATANOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SHOPOWNERDATANOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SHOPOWNERDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SHOPOWNERDATANOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		static ::Proto::ShopOwnerDataNotify* CreateInstance()
		{
			return ((::Proto::ShopOwnerDataNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_SHOPOWNERDATANOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SHOPOWNERDATANOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SHOPOWNERDATANOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SHOPOWNERDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::ShopOwnerDataNotify* Clone()
		{
			return ((::Proto::ShopOwnerDataNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SHOPOWNERDATANOTIFY_CLONE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SHOPOWNERDATANOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::ShopOwnerDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ShopOwnerDataNotify*))((::PBYTE)hIl2Cpp + PROTO_SHOPOWNERDATANOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::ShopOwnerDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ShopOwnerDataNotify*))((::PBYTE)hIl2Cpp + PROTO_SHOPOWNERDATANOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::System::UInt32>* get_NpcshopLastdayVisitedGuestCount()
		{
			return ((::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SHOPOWNERDATANOTIFY_GET_NPCSHOPLASTDAYVISITEDGUESTCOUNT_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::ShopOwnerDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ShopOwnerDataNotify*))((::PBYTE)hIl2Cpp + PROTO_SHOPOWNERDATANOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SHOPOWNERDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SHOPOWNERDATANOTIFY_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SHOPOWNERDATANOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::ShopOwnerDataNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ShopOwnerDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_SHOPOWNERDATANOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void OnClone(::Proto::ShopOwnerDataNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ShopOwnerDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_SHOPOWNERDATANOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}
