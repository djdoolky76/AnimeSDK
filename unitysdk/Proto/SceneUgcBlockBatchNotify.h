#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Proto/SceneUgcBlockBatchNotify_Types_NotifyReason.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class SceneBlockData; }
namespace Proto { class SceneIndex; }
namespace System { class String; }

#define PROTO_SCENEUGCBLOCKBATCHNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6400B90)
#define PROTO_SCENEUGCBLOCKBATCHNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x64003B0)
#define PROTO_SCENEUGCBLOCKBATCHNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6400FA0)
#define PROTO_SCENEUGCBLOCKBATCHNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x64011A0)
#define PROTO_SCENEUGCBLOCKBATCHNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6400500)
#define PROTO_SCENEUGCBLOCKBATCHNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6400D40)
#define PROTO_SCENEUGCBLOCKBATCHNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6401180)
#define PROTO_SCENEUGCBLOCKBATCHNOTIFY_GET_DATALIST_OFFSET UNITYSDK_OFFSET(0x6401170)
#define PROTO_SCENEUGCBLOCKBATCHNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x64007A0)
#define PROTO_SCENEUGCBLOCKBATCHNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x64012E0)
#define PROTO_SCENEUGCBLOCKBATCHNOTIFY_GET_REASON_OFFSET UNITYSDK_OFFSET(0x64009D0)
#define PROTO_SCENEUGCBLOCKBATCHNOTIFY_GET_SCENEINDEX_OFFSET UNITYSDK_OFFSET(0x6401190)
#define PROTO_SCENEUGCBLOCKBATCHNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6401660)
#define PROTO_SCENEUGCBLOCKBATCHNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x64009F0)
#define PROTO_SCENEUGCBLOCKBATCHNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6401230)
#define PROTO_SCENEUGCBLOCKBATCHNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6400660)
#define PROTO_SCENEUGCBLOCKBATCHNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6401320)
#define PROTO_SCENEUGCBLOCKBATCHNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x64014E0)
#define PROTO_SCENEUGCBLOCKBATCHNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6400760)
#define PROTO_SCENEUGCBLOCKBATCHNOTIFY_SET_REASON_OFFSET UNITYSDK_OFFSET(0x64012A0)
#define PROTO_SCENEUGCBLOCKBATCHNOTIFY_SET_SCENEINDEX_OFFSET UNITYSDK_OFFSET(0x64009E0)
#define PROTO_SCENEUGCBLOCKBATCHNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x64012B0)
#define PROTO_SCENEUGCBLOCKBATCHNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6400BA0)
#define PROTO_SCENEUGCBLOCKBATCHNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x64008C0)
#define PROTO_SCENEUGCBLOCKBATCHNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x64006B0)
#define PROTO_SCENEUGCBLOCKBATCHNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6400BD0)

namespace Proto
{
	inline static constexpr unsigned int SceneUgcBlockBatchNotify_TypeDefinitionIndex = 29534;

	class SceneUgcBlockBatchNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneUgcBlockBatchNotify_TypeDefinitionIndex)->GetStaticField(0x14040, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::SceneBlockData*>** StaticGet__repeated_dataList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::SceneBlockData*>**)Il2CppClass::FromTypeDefinitionIndex(SceneUgcBlockBatchNotify_TypeDefinitionIndex)->GetStaticField(0x14048, 2);
		}
		::Proto::SceneIndex* sceneIndex_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::SceneBlockData*>* dataList_; // 0x28
		::Proto::SceneUgcBlockBatchNotify_Types_NotifyReason reason_; // 0x30

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEUGCBLOCKBATCHNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::SceneUgcBlockBatchNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneUgcBlockBatchNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCBLOCKBATCHNOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCBLOCKBATCHNOTIFY__CTOR_1_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCBLOCKBATCHNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		static ::Proto::SceneUgcBlockBatchNotify* CreateInstance()
		{
			return ((::Proto::SceneUgcBlockBatchNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEUGCBLOCKBATCHNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCBLOCKBATCHNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::SceneUgcBlockBatchNotify_Types_NotifyReason get_Reason()
		{
			return ((::Proto::SceneUgcBlockBatchNotify_Types_NotifyReason(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCBLOCKBATCHNOTIFY_GET_REASON_OFFSET))(this);
		}

		::System::Void set_SceneIndex(::Proto::SceneIndex* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneIndex*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCBLOCKBATCHNOTIFY_SET_SCENEINDEX_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEUGCBLOCKBATCHNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::SceneUgcBlockBatchNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneUgcBlockBatchNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCBLOCKBATCHNOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCBLOCKBATCHNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCBLOCKBATCHNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::SceneUgcBlockBatchNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneUgcBlockBatchNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCBLOCKBATCHNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::SceneUgcBlockBatchNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneUgcBlockBatchNotify*&))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCBLOCKBATCHNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::SceneBlockData*>* get_DataList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::SceneBlockData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCBLOCKBATCHNOTIFY_GET_DATALIST_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::SceneUgcBlockBatchNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneUgcBlockBatchNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCBLOCKBATCHNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::SceneIndex* get_SceneIndex()
		{
			return ((::Proto::SceneIndex*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCBLOCKBATCHNOTIFY_GET_SCENEINDEX_OFFSET))(this);
		}

		::Proto::SceneUgcBlockBatchNotify* Clone()
		{
			return ((::Proto::SceneUgcBlockBatchNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCBLOCKBATCHNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void set_Reason(::Proto::SceneUgcBlockBatchNotify_Types_NotifyReason E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneUgcBlockBatchNotify_Types_NotifyReason))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCBLOCKBATCHNOTIFY_SET_REASON_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCBLOCKBATCHNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCBLOCKBATCHNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::SceneUgcBlockBatchNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneUgcBlockBatchNotify*&))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCBLOCKBATCHNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEUGCBLOCKBATCHNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCBLOCKBATCHNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCBLOCKBATCHNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCBLOCKBATCHNOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
