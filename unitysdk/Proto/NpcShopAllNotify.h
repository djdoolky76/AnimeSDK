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
namespace Proto { class NpcShopData; }
namespace System { class String; }

#define PROTO_NPCSHOPALLNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7F43A80)
#define PROTO_NPCSHOPALLNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7F438A0)
#define PROTO_NPCSHOPALLNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7F43100)
#define PROTO_NPCSHOPALLNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x7F43910)
#define PROTO_NPCSHOPALLNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F435D0)
#define PROTO_NPCSHOPALLNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7F42DB0)
#define PROTO_NPCSHOPALLNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7F43700)
#define PROTO_NPCSHOPALLNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F433D0)
#define PROTO_NPCSHOPALLNOTIFY_GET_NPCSHOPDATALIST_OFFSET UNITYSDK_OFFSET(0x7F432A0)
#define PROTO_NPCSHOPALLNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7F433A0)
#define PROTO_NPCSHOPALLNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7F43AF0)
#define PROTO_NPCSHOPALLNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F43790)
#define PROTO_NPCSHOPALLNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7F43230)
#define PROTO_NPCSHOPALLNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F42D60)
#define PROTO_NPCSHOPALLNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F43800)
#define PROTO_NPCSHOPALLNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7F43710)
#define PROTO_NPCSHOPALLNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F43A90)
#define PROTO_NPCSHOPALLNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7F434F0)
#define PROTO_NPCSHOPALLNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7F43AC0)
#define PROTO_NPCSHOPALLNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7F432B0)
#define PROTO_NPCSHOPALLNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7F43980)
#define PROTO_NPCSHOPALLNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x7F43520)

namespace Proto
{
	inline static constexpr unsigned int NpcShopAllNotify_TypeDefinitionIndex = 39847;

	class NpcShopAllNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcShopAllNotify_TypeDefinitionIndex)->GetStaticField(0x1EE70, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::NpcShopData*>** StaticGet__repeated_npcShopDataList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::NpcShopData*>**)Il2CppClass::FromTypeDefinitionIndex(NpcShopAllNotify_TypeDefinitionIndex)->GetStaticField(0x1EE78, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcShopData*>* npcShopDataList_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSHOPALLNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPALLNOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::NpcShopAllNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcShopAllNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPALLNOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcShopAllNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcShopAllNotify*&))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPALLNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void DeepCopyfrom(::Proto::NpcShopAllNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcShopAllNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPALLNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::NpcShopAllNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcShopAllNotify*&))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPALLNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcShopData*>* get_NpcShopDataList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcShopData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPALLNOTIFY_GET_NPCSHOPDATALIST_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPALLNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSHOPALLNOTIFY_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSHOPALLNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPALLNOTIFY_TOSTRING_OFFSET))(this);
		}

		static ::Proto::NpcShopAllNotify* CreateInstance()
		{
			return ((::Proto::NpcShopAllNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSHOPALLNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean Equals(::Proto::NpcShopAllNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcShopAllNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPALLNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPALLNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::NpcShopAllNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcShopAllNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPALLNOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPALLNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPALLNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::NpcShopAllNotify* Clone()
		{
			return ((::Proto::NpcShopAllNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPALLNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPALLNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPALLNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPALLNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPALLNOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
