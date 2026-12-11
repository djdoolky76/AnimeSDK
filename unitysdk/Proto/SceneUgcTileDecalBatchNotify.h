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
namespace Proto { class SceneUgcTileDecalData; }
namespace System { class String; }

#define PROTO_SCENEUGCTILEDECALBATCHNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7063270)
#define PROTO_SCENEUGCTILEDECALBATCHNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x70631D0)
#define PROTO_SCENEUGCTILEDECALBATCHNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7062FC0)
#define PROTO_SCENEUGCTILEDECALBATCHNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x70633B0)
#define PROTO_SCENEUGCTILEDECALBATCHNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7064040)
#define PROTO_SCENEUGCTILEDECALBATCHNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x70639A0)
#define PROTO_SCENEUGCTILEDECALBATCHNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x70631C0)
#define PROTO_SCENEUGCTILEDECALBATCHNOTIFY_GET_CHANGEDLIST_OFFSET UNITYSDK_OFFSET(0x7064030)
#define PROTO_SCENEUGCTILEDECALBATCHNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7062EA0)
#define PROTO_SCENEUGCTILEDECALBATCHNOTIFY_GET_INDEX_OFFSET UNITYSDK_OFFSET(0x7064210)
#define PROTO_SCENEUGCTILEDECALBATCHNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7063790)
#define PROTO_SCENEUGCTILEDECALBATCHNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x70637D0)
#define PROTO_SCENEUGCTILEDECALBATCHNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7063280)
#define PROTO_SCENEUGCTILEDECALBATCHNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7063440)
#define PROTO_SCENEUGCTILEDECALBATCHNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7063640)
#define PROTO_SCENEUGCTILEDECALBATCHNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7063DA0)
#define PROTO_SCENEUGCTILEDECALBATCHNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7063F30)
#define PROTO_SCENEUGCTILEDECALBATCHNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7063960)
#define PROTO_SCENEUGCTILEDECALBATCHNOTIFY_SET_INDEX_OFFSET UNITYSDK_OFFSET(0x7064200)
#define PROTO_SCENEUGCTILEDECALBATCHNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7063690)
#define PROTO_SCENEUGCTILEDECALBATCHNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x70641D0)
#define PROTO_SCENEUGCTILEDECALBATCHNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7063C70)
#define PROTO_SCENEUGCTILEDECALBATCHNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x70636C0)
#define PROTO_SCENEUGCTILEDECALBATCHNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x70634B0)

namespace Proto
{
	inline static constexpr unsigned int SceneUgcTileDecalBatchNotify_TypeDefinitionIndex = 35573;

	class SceneUgcTileDecalBatchNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::SceneUgcTileDecalData*>** StaticGet__repeated_changedList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::SceneUgcTileDecalData*>**)Il2CppClass::FromTypeDefinitionIndex(SceneUgcTileDecalBatchNotify_TypeDefinitionIndex)->GetStaticField(0x1C248, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneUgcTileDecalBatchNotify_TypeDefinitionIndex)->GetStaticField(0x1C250, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::SceneUgcTileDecalData*>* changedList_; // 0x20
		::Proto::SceneIndex* index_; // 0x28

		::System::Void _ctor(::Proto::SceneUgcTileDecalBatchNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneUgcTileDecalBatchNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEDECALBATCHNOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEDECALBATCHNOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEDECALBATCHNOTIFY__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEDECALBATCHNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEDECALBATCHNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean Equals(::Proto::SceneUgcTileDecalBatchNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneUgcTileDecalBatchNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEDECALBATCHNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEDECALBATCHNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEDECALBATCHNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEDECALBATCHNOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::SceneUgcTileDecalBatchNotify* Clone()
		{
			return ((::Proto::SceneUgcTileDecalBatchNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEDECALBATCHNOTIFY_CLONE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::SceneUgcTileDecalBatchNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneUgcTileDecalBatchNotify*&))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEDECALBATCHNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEDECALBATCHNOTIFY_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEDECALBATCHNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::SceneUgcTileDecalBatchNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneUgcTileDecalBatchNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEDECALBATCHNOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEDECALBATCHNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::SceneUgcTileDecalBatchNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneUgcTileDecalBatchNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEDECALBATCHNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEDECALBATCHNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEDECALBATCHNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::SceneUgcTileDecalData*>* get_ChangedList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::SceneUgcTileDecalData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEDECALBATCHNOTIFY_GET_CHANGEDLIST_OFFSET))(this);
		}

		static ::Proto::SceneUgcTileDecalBatchNotify* CreateInstance()
		{
			return ((::Proto::SceneUgcTileDecalBatchNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEDECALBATCHNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEDECALBATCHNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Index(::Proto::SceneIndex* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneIndex*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEDECALBATCHNOTIFY_SET_INDEX_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::SceneIndex* get_Index()
		{
			return ((::Proto::SceneIndex*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEDECALBATCHNOTIFY_GET_INDEX_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::SceneUgcTileDecalBatchNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneUgcTileDecalBatchNotify*&))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEDECALBATCHNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}
