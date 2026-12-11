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

#define PROTO_SYNCITEMSHOWOFFRECORDNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x63220D0)
#define PROTO_SYNCITEMSHOWOFFRECORDNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6322280)
#define PROTO_SYNCITEMSHOWOFFRECORDNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6321C10)
#define PROTO_SYNCITEMSHOWOFFRECORDNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6322840)
#define PROTO_SYNCITEMSHOWOFFRECORDNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x63224C0)
#define PROTO_SYNCITEMSHOWOFFRECORDNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6321F80)
#define PROTO_SYNCITEMSHOWOFFRECORDNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x63222F0)
#define PROTO_SYNCITEMSHOWOFFRECORDNOTIFY_GET_COLORVARIANTSHOWOFFCOUNTMAP_OFFSET UNITYSDK_OFFSET(0x6321AE0)
#define PROTO_SYNCITEMSHOWOFFRECORDNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6321AF0)
#define PROTO_SYNCITEMSHOWOFFRECORDNOTIFY_GET_ITEMCFGIDCOUNTMAP_OFFSET UNITYSDK_OFFSET(0x6322380)
#define PROTO_SYNCITEMSHOWOFFRECORDNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6321EE0)
#define PROTO_SYNCITEMSHOWOFFRECORDNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x63228B0)
#define PROTO_SYNCITEMSHOWOFFRECORDNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6321DB0)
#define PROTO_SYNCITEMSHOWOFFRECORDNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6321F10)
#define PROTO_SYNCITEMSHOWOFFRECORDNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6322330)
#define PROTO_SYNCITEMSHOWOFFRECORDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x63223F0)
#define PROTO_SYNCITEMSHOWOFFRECORDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x63226A0)
#define PROTO_SYNCITEMSHOWOFFRECORDNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6322300)
#define PROTO_SYNCITEMSHOWOFFRECORDNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6322390)
#define PROTO_SYNCITEMSHOWOFFRECORDNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x63223C0)
#define PROTO_SYNCITEMSHOWOFFRECORDNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6322710)
#define PROTO_SYNCITEMSHOWOFFRECORDNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x63220E0)
#define PROTO_SYNCITEMSHOWOFFRECORDNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6321C50)

namespace Proto
{
	inline static constexpr unsigned int SyncItemShowoffRecordNotify_TypeDefinitionIndex = 28988;

	class SyncItemShowoffRecordNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SyncItemShowoffRecordNotify_TypeDefinitionIndex)->GetStaticField(0x129A0, 2);
		}
		static ::System::Object** StaticGet__map_itemCfgIdCountMap_codec()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SyncItemShowoffRecordNotify_TypeDefinitionIndex)->GetStaticField(0x129A8, 2);
		}
		static ::System::Object** StaticGet__map_colorVariantShowOffCountMap_codec()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SyncItemShowoffRecordNotify_TypeDefinitionIndex)->GetStaticField(0x129B0, 2);
		}
		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::System::UInt32>* itemCfgIdCountMap_; // 0x20
		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::System::UInt32>* colorVariantShowOffCountMap_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCITEMSHOWOFFRECORDNOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::SyncItemShowoffRecordNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncItemShowoffRecordNotify*))((::PBYTE)hIl2Cpp + PROTO_SYNCITEMSHOWOFFRECORDNOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCITEMSHOWOFFRECORDNOTIFY__CCTOR_OFFSET))();
		}

		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::System::UInt32>* get_ColorVariantShowOffCountMap()
		{
			return ((::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCITEMSHOWOFFRECORDNOTIFY_GET_COLORVARIANTSHOWOFFCOUNTMAP_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCITEMSHOWOFFRECORDNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SYNCITEMSHOWOFFRECORDNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SYNCITEMSHOWOFFRECORDNOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCITEMSHOWOFFRECORDNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void OnClone(::Proto::SyncItemShowoffRecordNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncItemShowoffRecordNotify*&))((::PBYTE)hIl2Cpp + PROTO_SYNCITEMSHOWOFFRECORDNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SYNCITEMSHOWOFFRECORDNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCITEMSHOWOFFRECORDNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::SyncItemShowoffRecordNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SyncItemShowoffRecordNotify*))((::PBYTE)hIl2Cpp + PROTO_SYNCITEMSHOWOFFRECORDNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCITEMSHOWOFFRECORDNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::SyncItemShowoffRecordNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SyncItemShowoffRecordNotify*&))((::PBYTE)hIl2Cpp + PROTO_SYNCITEMSHOWOFFRECORDNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::System::UInt32>* get_ItemCfgIdCountMap()
		{
			return ((::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCITEMSHOWOFFRECORDNOTIFY_GET_ITEMCFGIDCOUNTMAP_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCITEMSHOWOFFRECORDNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SYNCITEMSHOWOFFRECORDNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SYNCITEMSHOWOFFRECORDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::SyncItemShowoffRecordNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncItemShowoffRecordNotify*))((::PBYTE)hIl2Cpp + PROTO_SYNCITEMSHOWOFFRECORDNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::SyncItemShowoffRecordNotify* CreateInstance()
		{
			return ((::Proto::SyncItemShowoffRecordNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCITEMSHOWOFFRECORDNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SYNCITEMSHOWOFFRECORDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::SyncItemShowoffRecordNotify* Clone()
		{
			return ((::Proto::SyncItemShowoffRecordNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCITEMSHOWOFFRECORDNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::SyncItemShowoffRecordNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncItemShowoffRecordNotify*))((::PBYTE)hIl2Cpp + PROTO_SYNCITEMSHOWOFFRECORDNOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
