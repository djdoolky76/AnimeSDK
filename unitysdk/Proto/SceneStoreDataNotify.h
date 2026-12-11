#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class SceneIndex; }
namespace Proto { class StoreData; }
namespace System { class String; }

#define PROTO_SCENESTOREDATANOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6D53FD0)
#define PROTO_SCENESTOREDATANOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6D53A00)
#define PROTO_SCENESTOREDATANOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6D53DE0)
#define PROTO_SCENESTOREDATANOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6D54870)
#define PROTO_SCENESTOREDATANOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D53A80)
#define PROTO_SCENESTOREDATANOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6D53CD0)
#define PROTO_SCENESTOREDATANOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6D53FE0)
#define PROTO_SCENESTOREDATANOTIFY_GET_DATA_OFFSET UNITYSDK_OFFSET(0x6D53FF0)
#define PROTO_SCENESTOREDATANOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D53BA0)
#define PROTO_SCENESTOREDATANOTIFY_GET_INDEX_OFFSET UNITYSDK_OFFSET(0x6D53CC0)
#define PROTO_SCENESTOREDATANOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6D54B40)
#define PROTO_SCENESTOREDATANOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6D544F0)
#define PROTO_SCENESTOREDATANOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D54160)
#define PROTO_SCENESTOREDATANOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6D546F0)
#define PROTO_SCENESTOREDATANOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D53B30)
#define PROTO_SCENESTOREDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D54290)
#define PROTO_SCENESTOREDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6D54000)
#define PROTO_SCENESTOREDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D546B0)
#define PROTO_SCENESTOREDATANOTIFY_SET_DATA_OFFSET UNITYSDK_OFFSET(0x6D54410)
#define PROTO_SCENESTOREDATANOTIFY_SET_INDEX_OFFSET UNITYSDK_OFFSET(0x6D54120)
#define PROTO_SCENESTOREDATANOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6D54130)
#define PROTO_SCENESTOREDATANOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6D53FA0)
#define PROTO_SCENESTOREDATANOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6D54420)
#define PROTO_SCENESTOREDATANOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6D54A10)
#define PROTO_SCENESTOREDATANOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6D53B80)

namespace Proto
{
	inline static constexpr unsigned int SceneStoreDataNotify_TypeDefinitionIndex = 34508;

	class SceneStoreDataNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneStoreDataNotify_TypeDefinitionIndex)->GetStaticField(0x1A448, 2);
		}
		::Proto::SceneIndex* index_; // 0x20
		::Proto::StoreData* data_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENESTOREDATANOTIFY__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENESTOREDATANOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::SceneStoreDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneStoreDataNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENESTOREDATANOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENESTOREDATANOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		static ::Proto::SceneStoreDataNotify* CreateInstance()
		{
			return ((::Proto::SceneStoreDataNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENESTOREDATANOTIFY_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENESTOREDATANOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::SceneIndex* get_Index()
		{
			return ((::Proto::SceneIndex*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENESTOREDATANOTIFY_GET_INDEX_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::SceneStoreDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneStoreDataNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENESTOREDATANOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENESTOREDATANOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::SceneStoreDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneStoreDataNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENESTOREDATANOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::StoreData* get_Data()
		{
			return ((::Proto::StoreData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENESTOREDATANOTIFY_GET_DATA_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENESTOREDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Index(::Proto::SceneIndex* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneIndex*))((::PBYTE)hIl2Cpp + PROTO_SCENESTOREDATANOTIFY_SET_INDEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENESTOREDATANOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENESTOREDATANOTIFY_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::SceneStoreDataNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneStoreDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_SCENESTOREDATANOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENESTOREDATANOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENESTOREDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Data(::Proto::StoreData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StoreData*))((::PBYTE)hIl2Cpp + PROTO_SCENESTOREDATANOTIFY_SET_DATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENESTOREDATANOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::Proto::SceneStoreDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneStoreDataNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENESTOREDATANOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENESTOREDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::SceneStoreDataNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneStoreDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_SCENESTOREDATANOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::SceneStoreDataNotify* Clone()
		{
			return ((::Proto::SceneStoreDataNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENESTOREDATANOTIFY_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENESTOREDATANOTIFY_GET_PARSER_OFFSET))();
		}
	};
}
