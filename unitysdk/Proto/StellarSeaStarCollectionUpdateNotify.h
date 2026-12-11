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

#define PROTO_STELLARSEASTARCOLLECTIONUPDATENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x82CF0A0)
#define PROTO_STELLARSEASTARCOLLECTIONUPDATENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x82CE8A0)
#define PROTO_STELLARSEASTARCOLLECTIONUPDATENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x82CE6E0)
#define PROTO_STELLARSEASTARCOLLECTIONUPDATENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x82CE8E0)
#define PROTO_STELLARSEASTARCOLLECTIONUPDATENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x82CED90)
#define PROTO_STELLARSEASTARCOLLECTIONUPDATENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x82CE510)
#define PROTO_STELLARSEASTARCOLLECTIONUPDATENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x82CED80)
#define PROTO_STELLARSEASTARCOLLECTIONUPDATENOTIFY_GET_COLLECTIONS_OFFSET UNITYSDK_OFFSET(0x82CEE60)
#define PROTO_STELLARSEASTARCOLLECTIONUPDATENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x82CEF80)
#define PROTO_STELLARSEASTARCOLLECTIONUPDATENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x82CE860)
#define PROTO_STELLARSEASTARCOLLECTIONUPDATENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x82CECF0)
#define PROTO_STELLARSEASTARCOLLECTIONUPDATENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x82CEBB0)
#define PROTO_STELLARSEASTARCOLLECTIONUPDATENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x82CE970)
#define PROTO_STELLARSEASTARCOLLECTIONUPDATENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x82CE810)
#define PROTO_STELLARSEASTARCOLLECTIONUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x82CEE70)
#define PROTO_STELLARSEASTARCOLLECTIONUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x82CE440)
#define PROTO_STELLARSEASTARCOLLECTIONUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x82CEF40)
#define PROTO_STELLARSEASTARCOLLECTIONUPDATENOTIFY_SET_COLLECTIONS_OFFSET UNITYSDK_OFFSET(0x82CECE0)
#define PROTO_STELLARSEASTARCOLLECTIONUPDATENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x82CEB80)
#define PROTO_STELLARSEASTARCOLLECTIONUPDATENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x82CF0B0)
#define PROTO_STELLARSEASTARCOLLECTIONUPDATENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x82CEAB0)
#define PROTO_STELLARSEASTARCOLLECTIONUPDATENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x82CE9E0)
#define PROTO_STELLARSEASTARCOLLECTIONUPDATENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x82CEE40)

namespace Proto
{
	inline static constexpr unsigned int StellarSeaStarCollectionUpdateNotify_TypeDefinitionIndex = 28710;

	class StellarSeaStarCollectionUpdateNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StellarSeaStarCollectionUpdateNotify_TypeDefinitionIndex)->GetStaticField(0x14AE8, 2);
		}
		::Proto::StellarSeaStarCollections* collections_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARCOLLECTIONUPDATENOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARCOLLECTIONUPDATENOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::StellarSeaStarCollectionUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaStarCollectionUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARCOLLECTIONUPDATENOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARCOLLECTIONUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::StellarSeaStarCollectionUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaStarCollectionUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARCOLLECTIONUPDATENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::StellarSeaStarCollectionUpdateNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StellarSeaStarCollectionUpdateNotify*&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARCOLLECTIONUPDATENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARCOLLECTIONUPDATENOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARCOLLECTIONUPDATENOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::StellarSeaStarCollectionUpdateNotify* Clone()
		{
			return ((::Proto::StellarSeaStarCollectionUpdateNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARCOLLECTIONUPDATENOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARCOLLECTIONUPDATENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARCOLLECTIONUPDATENOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARCOLLECTIONUPDATENOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Collections(::Proto::StellarSeaStarCollections* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaStarCollections*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARCOLLECTIONUPDATENOTIFY_SET_COLLECTIONS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Proto::StellarSeaStarCollectionUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaStarCollectionUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARCOLLECTIONUPDATENOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::StellarSeaStarCollectionUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StellarSeaStarCollectionUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARCOLLECTIONUPDATENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::StellarSeaStarCollectionUpdateNotify* CreateInstance()
		{
			return ((::Proto::StellarSeaStarCollectionUpdateNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARCOLLECTIONUPDATENOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::Proto::StellarSeaStarCollections* get_Collections()
		{
			return ((::Proto::StellarSeaStarCollections*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARCOLLECTIONUPDATENOTIFY_GET_COLLECTIONS_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARCOLLECTIONUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARCOLLECTIONUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARCOLLECTIONUPDATENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::StellarSeaStarCollectionUpdateNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaStarCollectionUpdateNotify*&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARCOLLECTIONUPDATENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARCOLLECTIONUPDATENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARCOLLECTIONUPDATENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
