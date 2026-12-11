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
namespace Proto { class SceneIndex; }
namespace Proto { class StoreData; }
namespace System { class String; }

#define PROTO_ALLSCENESTOREDATANOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x8182CE0)
#define PROTO_ALLSCENESTOREDATANOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x8183420)
#define PROTO_ALLSCENESTOREDATANOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x8183220)
#define PROTO_ALLSCENESTOREDATANOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x81828F0)
#define PROTO_ALLSCENESTOREDATANOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8183790)
#define PROTO_ALLSCENESTOREDATANOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x8182520)
#define PROTO_ALLSCENESTOREDATANOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x81828A0)
#define PROTO_ALLSCENESTOREDATANOTIFY_GET_DATALIST_OFFSET UNITYSDK_OFFSET(0x8182890)
#define PROTO_ALLSCENESTOREDATANOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x81830D0)
#define PROTO_ALLSCENESTOREDATANOTIFY_GET_INDEX_OFFSET UNITYSDK_OFFSET(0x81830C0)
#define PROTO_ALLSCENESTOREDATANOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x81828B0)
#define PROTO_ALLSCENESTOREDATANOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x8182D40)
#define PROTO_ALLSCENESTOREDATANOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x8182BB0)
#define PROTO_ALLSCENESTOREDATANOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x81824B0)
#define PROTO_ALLSCENESTOREDATANOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8182CF0)
#define PROTO_ALLSCENESTOREDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x81834C0)
#define PROTO_ALLSCENESTOREDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x8183650)
#define PROTO_ALLSCENESTOREDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8183750)
#define PROTO_ALLSCENESTOREDATANOTIFY_SET_INDEX_OFFSET UNITYSDK_OFFSET(0x8182BA0)
#define PROTO_ALLSCENESTOREDATANOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8183090)
#define PROTO_ALLSCENESTOREDATANOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x81831F0)
#define PROTO_ALLSCENESTOREDATANOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x8183920)
#define PROTO_ALLSCENESTOREDATANOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8182F70)
#define PROTO_ALLSCENESTOREDATANOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x8182980)

namespace Proto
{
	inline static constexpr unsigned int AllSceneStoreDataNotify_TypeDefinitionIndex = 27984;

	class AllSceneStoreDataNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(AllSceneStoreDataNotify_TypeDefinitionIndex)->GetStaticField(0x1A158, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::StoreData*>** StaticGet__repeated_dataList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::StoreData*>**)Il2CppClass::FromTypeDefinitionIndex(AllSceneStoreDataNotify_TypeDefinitionIndex)->GetStaticField(0x1A160, 2);
		}
		::Proto::SceneIndex* index_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::StoreData*>* dataList_; // 0x28

		::System::Void _ctor(::Proto::AllSceneStoreDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllSceneStoreDataNotify*))((::PBYTE)hIl2Cpp + PROTO_ALLSCENESTOREDATANOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLSCENESTOREDATANOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ALLSCENESTOREDATANOTIFY__CCTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::AllSceneStoreDataNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllSceneStoreDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_ALLSCENESTOREDATANOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::StoreData*>* get_DataList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::StoreData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLSCENESTOREDATANOTIFY_GET_DATALIST_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::AllSceneStoreDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::AllSceneStoreDataNotify*))((::PBYTE)hIl2Cpp + PROTO_ALLSCENESTOREDATANOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ALLSCENESTOREDATANOTIFY_GET_PARSER_OFFSET))();
		}

		::Proto::AllSceneStoreDataNotify* Clone()
		{
			return ((::Proto::AllSceneStoreDataNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLSCENESTOREDATANOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void set_Index(::Proto::SceneIndex* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneIndex*))((::PBYTE)hIl2Cpp + PROTO_ALLSCENESTOREDATANOTIFY_SET_INDEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ALLSCENESTOREDATANOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ALLSCENESTOREDATANOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::AllSceneStoreDataNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::AllSceneStoreDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_ALLSCENESTOREDATANOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::Proto::AllSceneStoreDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllSceneStoreDataNotify*))((::PBYTE)hIl2Cpp + PROTO_ALLSCENESTOREDATANOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLSCENESTOREDATANOTIFY_TOSTRING_OFFSET))(this);
		}

		::Proto::SceneIndex* get_Index()
		{
			return ((::Proto::SceneIndex*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLSCENESTOREDATANOTIFY_GET_INDEX_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ALLSCENESTOREDATANOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ALLSCENESTOREDATANOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::AllSceneStoreDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllSceneStoreDataNotify*))((::PBYTE)hIl2Cpp + PROTO_ALLSCENESTOREDATANOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLSCENESTOREDATANOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ALLSCENESTOREDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ALLSCENESTOREDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLSCENESTOREDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Proto::AllSceneStoreDataNotify* CreateInstance()
		{
			return ((::Proto::AllSceneStoreDataNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_ALLSCENESTOREDATANOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ALLSCENESTOREDATANOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}
	};
}
