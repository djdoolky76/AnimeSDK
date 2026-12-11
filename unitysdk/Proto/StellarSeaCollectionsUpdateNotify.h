#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class StellarSeaStarCollections; }
namespace System { class String; }

#define PROTO_STELLARSEACOLLECTIONSUPDATENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6C5EFF0)
#define PROTO_STELLARSEACOLLECTIONSUPDATENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6C5F030)
#define PROTO_STELLARSEACOLLECTIONSUPDATENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6C5E9A0)
#define PROTO_STELLARSEACOLLECTIONSUPDATENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6C5EAD0)
#define PROTO_STELLARSEACOLLECTIONSUPDATENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C5EC30)
#define PROTO_STELLARSEACOLLECTIONSUPDATENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6C5E490)
#define PROTO_STELLARSEACOLLECTIONSUPDATENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6C5E8E0)
#define PROTO_STELLARSEACOLLECTIONSUPDATENOTIFY_GET_COLLECTIONS_OFFSET UNITYSDK_OFFSET(0x6C5EEE0)
#define PROTO_STELLARSEACOLLECTIONSUPDATENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C5E6E0)
#define PROTO_STELLARSEACOLLECTIONSUPDATENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6C5E660)
#define PROTO_STELLARSEACOLLECTIONSUPDATENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6C5ECE0)
#define PROTO_STELLARSEACOLLECTIONSUPDATENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C5E910)
#define PROTO_STELLARSEACOLLECTIONSUPDATENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6C5E420)
#define PROTO_STELLARSEACOLLECTIONSUPDATENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C5E3D0)
#define PROTO_STELLARSEACOLLECTIONSUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C5E800)
#define PROTO_STELLARSEACOLLECTIONSUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6C5EE10)
#define PROTO_STELLARSEACOLLECTIONSUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C5E6A0)
#define PROTO_STELLARSEACOLLECTIONSUPDATENOTIFY_SET_COLLECTIONS_OFFSET UNITYSDK_OFFSET(0x6C5E8D0)
#define PROTO_STELLARSEACOLLECTIONSUPDATENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6C5EEF0)
#define PROTO_STELLARSEACOLLECTIONSUPDATENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6C5F000)
#define PROTO_STELLARSEACOLLECTIONSUPDATENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6C5EF20)
#define PROTO_STELLARSEACOLLECTIONSUPDATENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6C5EB60)
#define PROTO_STELLARSEACOLLECTIONSUPDATENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6C5E8F0)

namespace Proto
{
	inline static constexpr unsigned int StellarSeaCollectionsUpdateNotify_TypeDefinitionIndex = 33934;

	class StellarSeaCollectionsUpdateNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StellarSeaCollectionsUpdateNotify_TypeDefinitionIndex)->GetStaticField(0x14918, 2);
		}
		::Proto::StellarSeaStarCollections* collections_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACOLLECTIONSUPDATENOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::StellarSeaCollectionsUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaCollectionsUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACOLLECTIONSUPDATENOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEACOLLECTIONSUPDATENOTIFY__CCTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::StellarSeaCollectionsUpdateNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StellarSeaCollectionsUpdateNotify*&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACOLLECTIONSUPDATENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void OnClone(::Proto::StellarSeaCollectionsUpdateNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaCollectionsUpdateNotify*&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACOLLECTIONSUPDATENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEACOLLECTIONSUPDATENOTIFY_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACOLLECTIONSUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACOLLECTIONSUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Collections(::Proto::StellarSeaStarCollections* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaStarCollections*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACOLLECTIONSUPDATENOTIFY_SET_COLLECTIONS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::StellarSeaCollectionsUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StellarSeaCollectionsUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACOLLECTIONSUPDATENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::StellarSeaCollectionsUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaCollectionsUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACOLLECTIONSUPDATENOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::StellarSeaCollectionsUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaCollectionsUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACOLLECTIONSUPDATENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::StellarSeaCollectionsUpdateNotify* Clone()
		{
			return ((::Proto::StellarSeaCollectionsUpdateNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACOLLECTIONSUPDATENOTIFY_CLONE_OFFSET))(this);
		}

		static ::Proto::StellarSeaCollectionsUpdateNotify* CreateInstance()
		{
			return ((::Proto::StellarSeaCollectionsUpdateNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEACOLLECTIONSUPDATENOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACOLLECTIONSUPDATENOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACOLLECTIONSUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::StellarSeaStarCollections* get_Collections()
		{
			return ((::Proto::StellarSeaStarCollections*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACOLLECTIONSUPDATENOTIFY_GET_COLLECTIONS_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACOLLECTIONSUPDATENOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACOLLECTIONSUPDATENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACOLLECTIONSUPDATENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEACOLLECTIONSUPDATENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACOLLECTIONSUPDATENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACOLLECTIONSUPDATENOTIFY_CALCULATESIZE_OFFSET))(this);
		}
	};
}
