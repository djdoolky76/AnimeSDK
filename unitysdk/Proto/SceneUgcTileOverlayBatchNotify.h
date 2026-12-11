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
namespace Proto { class TileOverlayData; }
namespace System { class String; }

#define PROTO_SCENEUGCTILEOVERLAYBATCHNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6C8B910)
#define PROTO_SCENEUGCTILEOVERLAYBATCHNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6C8BAB0)
#define PROTO_SCENEUGCTILEOVERLAYBATCHNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6C8B340)
#define PROTO_SCENEUGCTILEOVERLAYBATCHNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6C8AE70)
#define PROTO_SCENEUGCTILEOVERLAYBATCHNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C8B540)
#define PROTO_SCENEUGCTILEOVERLAYBATCHNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6C8B100)
#define PROTO_SCENEUGCTILEOVERLAYBATCHNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6C8C100)
#define PROTO_SCENEUGCTILEOVERLAYBATCHNOTIFY_GET_CHANGEDLIST_OFFSET UNITYSDK_OFFSET(0x6C8AE60)
#define PROTO_SCENEUGCTILEOVERLAYBATCHNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C8B7F0)
#define PROTO_SCENEUGCTILEOVERLAYBATCHNOTIFY_GET_INDEX_OFFSET UNITYSDK_OFFSET(0x6C8BE50)
#define PROTO_SCENEUGCTILEOVERLAYBATCHNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6C8C0C0)
#define PROTO_SCENEUGCTILEOVERLAYBATCHNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6C8BE60)
#define PROTO_SCENEUGCTILEOVERLAYBATCHNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C8BBC0)
#define PROTO_SCENEUGCTILEOVERLAYBATCHNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6C8AF00)
#define PROTO_SCENEUGCTILEOVERLAYBATCHNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C8B6D0)
#define PROTO_SCENEUGCTILEOVERLAYBATCHNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C8B920)
#define PROTO_SCENEUGCTILEOVERLAYBATCHNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6C8BD50)
#define PROTO_SCENEUGCTILEOVERLAYBATCHNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C8C110)
#define PROTO_SCENEUGCTILEOVERLAYBATCHNOTIFY_SET_INDEX_OFFSET UNITYSDK_OFFSET(0x6C8BB80)
#define PROTO_SCENEUGCTILEOVERLAYBATCHNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6C8BB50)
#define PROTO_SCENEUGCTILEOVERLAYBATCHNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6C8BB90)
#define PROTO_SCENEUGCTILEOVERLAYBATCHNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6C8BF90)
#define PROTO_SCENEUGCTILEOVERLAYBATCHNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6C8B720)
#define PROTO_SCENEUGCTILEOVERLAYBATCHNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6C8AF70)

namespace Proto
{
	inline static constexpr unsigned int SceneUgcTileOverlayBatchNotify_TypeDefinitionIndex = 34064;

	class SceneUgcTileOverlayBatchNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::TileOverlayData*>** StaticGet__repeated_changedList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::TileOverlayData*>**)Il2CppClass::FromTypeDefinitionIndex(SceneUgcTileOverlayBatchNotify_TypeDefinitionIndex)->GetStaticField(0x1A468, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneUgcTileOverlayBatchNotify_TypeDefinitionIndex)->GetStaticField(0x1A470, 2);
		}
		::Proto::SceneIndex* index_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::TileOverlayData*>* changedList_; // 0x28

		::System::Void _ctor(::Proto::SceneUgcTileOverlayBatchNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneUgcTileOverlayBatchNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEOVERLAYBATCHNOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEOVERLAYBATCHNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEOVERLAYBATCHNOTIFY__CTOR_1_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::TileOverlayData*>* get_ChangedList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::TileOverlayData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEOVERLAYBATCHNOTIFY_GET_CHANGEDLIST_OFFSET))(this);
		}

		::Proto::SceneUgcTileOverlayBatchNotify* Clone()
		{
			return ((::Proto::SceneUgcTileOverlayBatchNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEOVERLAYBATCHNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::SceneUgcTileOverlayBatchNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneUgcTileOverlayBatchNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEOVERLAYBATCHNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::SceneUgcTileOverlayBatchNotify* CreateInstance()
		{
			return ((::Proto::SceneUgcTileOverlayBatchNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEOVERLAYBATCHNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEOVERLAYBATCHNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEOVERLAYBATCHNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEOVERLAYBATCHNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEOVERLAYBATCHNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEOVERLAYBATCHNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::SceneUgcTileOverlayBatchNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneUgcTileOverlayBatchNotify*&))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEOVERLAYBATCHNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_Index(::Proto::SceneIndex* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneIndex*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEOVERLAYBATCHNOTIFY_SET_INDEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEOVERLAYBATCHNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEOVERLAYBATCHNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::SceneUgcTileOverlayBatchNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneUgcTileOverlayBatchNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEOVERLAYBATCHNOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::SceneUgcTileOverlayBatchNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneUgcTileOverlayBatchNotify*&))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEOVERLAYBATCHNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEOVERLAYBATCHNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::SceneIndex* get_Index()
		{
			return ((::Proto::SceneIndex*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEOVERLAYBATCHNOTIFY_GET_INDEX_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEOVERLAYBATCHNOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEOVERLAYBATCHNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Boolean Equals(::Proto::SceneUgcTileOverlayBatchNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneUgcTileOverlayBatchNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEOVERLAYBATCHNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEOVERLAYBATCHNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}
