#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class ByteString; }
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_ENTITYSYNCINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x66BE110)
#define PROTO_ENTITYSYNCINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x66BD970)
#define PROTO_ENTITYSYNCINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x66BDE00)
#define PROTO_ENTITYSYNCINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x66BE040)
#define PROTO_ENTITYSYNCINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x66BD3B0)
#define PROTO_ENTITYSYNCINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x66BD880)
#define PROTO_ENTITYSYNCINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x66BE150)
#define PROTO_ENTITYSYNCINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x66BD250)
#define PROTO_ENTITYSYNCINFO_GET_GUID_OFFSET UNITYSDK_OFFSET(0x66BE1A0)
#define PROTO_ENTITYSYNCINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x66BD370)
#define PROTO_ENTITYSYNCINFO_GET_SYNCDATA_OFFSET UNITYSDK_OFFSET(0x66BDDF0)
#define PROTO_ENTITYSYNCINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x66BDF30)
#define PROTO_ENTITYSYNCINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x66BD600)
#define PROTO_ENTITYSYNCINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x66BD730)
#define PROTO_ENTITYSYNCINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x66BD4A0)
#define PROTO_ENTITYSYNCINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x66BDB00)
#define PROTO_ENTITYSYNCINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x66BDC40)
#define PROTO_ENTITYSYNCINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x66BD210)
#define PROTO_ENTITYSYNCINFO_SET_GUID_OFFSET UNITYSDK_OFFSET(0x66BE190)
#define PROTO_ENTITYSYNCINFO_SET_SYNCDATA_OFFSET UNITYSDK_OFFSET(0x66BDBF0)
#define PROTO_ENTITYSYNCINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x66BE120)
#define PROTO_ENTITYSYNCINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x66BE160)
#define PROTO_ENTITYSYNCINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x66BDF70)
#define PROTO_ENTITYSYNCINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x66BD4F0)
#define PROTO_ENTITYSYNCINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x66BD560)

namespace Proto
{
	inline static constexpr unsigned int EntitySyncInfo_TypeDefinitionIndex = 31041;

	class EntitySyncInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(EntitySyncInfo_TypeDefinitionIndex)->GetStaticField(0x16088, 2);
		}
		::Google::Protobuf::ByteString* syncData_; // 0x20
		::System::UInt64 gUID_; // 0x28

		::System::Void _ctor(::Proto::EntitySyncInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntitySyncInfo*))((::PBYTE)hIl2Cpp + PROTO_ENTITYSYNCINFO__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYSYNCINFO__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYSYNCINFO__CCTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYSYNCINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYSYNCINFO_GET_PARSER_OFFSET))();
		}

		static ::Proto::EntitySyncInfo* CreateInstance()
		{
			return ((::Proto::EntitySyncInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYSYNCINFO_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYSYNCINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYSYNCINFO_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::EntitySyncInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntitySyncInfo*&))((::PBYTE)hIl2Cpp + PROTO_ENTITYSYNCINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYSYNCINFO_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ENTITYSYNCINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::EntitySyncInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::EntitySyncInfo*&))((::PBYTE)hIl2Cpp + PROTO_ENTITYSYNCINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ENTITYSYNCINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::ByteString* get_SyncData()
		{
			return ((::Google::Protobuf::ByteString*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYSYNCINFO_GET_SYNCDATA_OFFSET))(this);
		}

		::System::Void set_SyncData(::Google::Protobuf::ByteString* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ByteString*))((::PBYTE)hIl2Cpp + PROTO_ENTITYSYNCINFO_SET_SYNCDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::EntitySyncInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntitySyncInfo*))((::PBYTE)hIl2Cpp + PROTO_ENTITYSYNCINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Proto::EntitySyncInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntitySyncInfo*))((::PBYTE)hIl2Cpp + PROTO_ENTITYSYNCINFO_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::EntitySyncInfo* Clone()
		{
			return ((::Proto::EntitySyncInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYSYNCINFO_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYSYNCINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYSYNCINFO_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::EntitySyncInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::EntitySyncInfo*))((::PBYTE)hIl2Cpp + PROTO_ENTITYSYNCINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ENTITYSYNCINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYSYNCINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_GUID(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_ENTITYSYNCINFO_SET_GUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_GUID()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYSYNCINFO_GET_GUID_OFFSET))(this);
		}
	};
}
