#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class NpcEntityData; }
namespace System { class String; }

#define PROTO_NPCENTITYDATANOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6FBC650)
#define PROTO_NPCENTITYDATANOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6FBBD60)
#define PROTO_NPCENTITYDATANOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6FBBFB0)
#define PROTO_NPCENTITYDATANOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6FBC660)
#define PROTO_NPCENTITYDATANOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6FBCA10)
#define PROTO_NPCENTITYDATANOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6FBBE70)
#define PROTO_NPCENTITYDATANOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6FBC460)
#define PROTO_NPCENTITYDATANOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6FBBBD0)
#define PROTO_NPCENTITYDATANOTIFY_GET_GUID_OFFSET UNITYSDK_OFFSET(0x6FBC640)
#define PROTO_NPCENTITYDATANOTIFY_GET_NPCENTITYDATA_OFFSET UNITYSDK_OFFSET(0x6FBCAC0)
#define PROTO_NPCENTITYDATANOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6FBC210)
#define PROTO_NPCENTITYDATANOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6FBC330)
#define PROTO_NPCENTITYDATANOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6FBC250)
#define PROTO_NPCENTITYDATANOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6FBC710)
#define PROTO_NPCENTITYDATANOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6FBC5F0)
#define PROTO_NPCENTITYDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6FBC8C0)
#define PROTO_NPCENTITYDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6FBC470)
#define PROTO_NPCENTITYDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6FBBCF0)
#define PROTO_NPCENTITYDATANOTIFY_SET_GUID_OFFSET UNITYSDK_OFFSET(0x6FBCA00)
#define PROTO_NPCENTITYDATANOTIFY_SET_NPCENTITYDATA_OFFSET UNITYSDK_OFFSET(0x6FBC5E0)
#define PROTO_NPCENTITYDATANOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6FBBD30)
#define PROTO_NPCENTITYDATANOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6FBCAD0)
#define PROTO_NPCENTITYDATANOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6FBC0C0)
#define PROTO_NPCENTITYDATANOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6FBC1F0)
#define PROTO_NPCENTITYDATANOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6FBC190)

namespace Proto
{
	inline static constexpr unsigned int NpcEntityDataNotify_TypeDefinitionIndex = 35187;

	class NpcEntityDataNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcEntityDataNotify_TypeDefinitionIndex)->GetStaticField(0x138C0, 2);
		}
		::Proto::NpcEntityData* npcEntityData_; // 0x20
		::System::UInt64 guid_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCENTITYDATANOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::NpcEntityDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcEntityDataNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCENTITYDATANOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCENTITYDATANOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCENTITYDATANOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCENTITYDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCENTITYDATANOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCENTITYDATANOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::NpcEntityDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcEntityDataNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCENTITYDATANOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCENTITYDATANOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::NpcEntityDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcEntityDataNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCENTITYDATANOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCENTITYDATANOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::NpcEntityDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcEntityDataNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCENTITYDATANOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCENTITYDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_NpcEntityData(::Proto::NpcEntityData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcEntityData*))((::PBYTE)hIl2Cpp + PROTO_NPCENTITYDATANOTIFY_SET_NPCENTITYDATA_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcEntityDataNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcEntityDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_NPCENTITYDATANOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::UInt64 get_Guid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCENTITYDATANOTIFY_GET_GUID_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCENTITYDATANOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::NpcEntityDataNotify* Clone()
		{
			return ((::Proto::NpcEntityDataNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCENTITYDATANOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCENTITYDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Guid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_NPCENTITYDATANOTIFY_SET_GUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::NpcEntityDataNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcEntityDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_NPCENTITYDATANOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::NpcEntityDataNotify* CreateInstance()
		{
			return ((::Proto::NpcEntityDataNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCENTITYDATANOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCENTITYDATANOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::NpcEntityData* get_NpcEntityData()
		{
			return ((::Proto::NpcEntityData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCENTITYDATANOTIFY_GET_NPCENTITYDATA_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCENTITYDATANOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
