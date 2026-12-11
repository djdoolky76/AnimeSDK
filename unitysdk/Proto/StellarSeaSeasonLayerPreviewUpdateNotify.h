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
namespace Proto { class StellarSeaLayerEntityData; }
namespace System { class String; }

#define PROTO_STELLARSEASEASONLAYERPREVIEWUPDATENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6BCA1E0)
#define PROTO_STELLARSEASEASONLAYERPREVIEWUPDATENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6BCB050)
#define PROTO_STELLARSEASEASONLAYERPREVIEWUPDATENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6BCA370)
#define PROTO_STELLARSEASEASONLAYERPREVIEWUPDATENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6BCA890)
#define PROTO_STELLARSEASEASONLAYERPREVIEWUPDATENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6BCAF30)
#define PROTO_STELLARSEASEASONLAYERPREVIEWUPDATENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6BCAAA0)
#define PROTO_STELLARSEASEASONLAYERPREVIEWUPDATENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6BCA320)
#define PROTO_STELLARSEASEASONLAYERPREVIEWUPDATENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6BCADC0)
#define PROTO_STELLARSEASEASONLAYERPREVIEWUPDATENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6BCAD40)
#define PROTO_STELLARSEASEASONLAYERPREVIEWUPDATENOTIFY_GET_REMOVEDLAYERIDLIST_OFFSET UNITYSDK_OFFSET(0x6BCAD30)
#define PROTO_STELLARSEASEASONLAYERPREVIEWUPDATENOTIFY_GET_UPSERTEDLAYERLIST_OFFSET UNITYSDK_OFFSET(0x6BCA360)
#define PROTO_STELLARSEASEASONLAYERPREVIEWUPDATENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6BCAFD0)
#define PROTO_STELLARSEASEASONLAYERPREVIEWUPDATENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6BCA1F0)
#define PROTO_STELLARSEASEASONLAYERPREVIEWUPDATENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6BCA920)
#define PROTO_STELLARSEASEASONLAYERPREVIEWUPDATENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6BCAEE0)
#define PROTO_STELLARSEASEASONLAYERPREVIEWUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6BCA780)
#define PROTO_STELLARSEASEASONLAYERPREVIEWUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6BCAA10)
#define PROTO_STELLARSEASEASONLAYERPREVIEWUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6BCAD80)
#define PROTO_STELLARSEASEASONLAYERPREVIEWUPDATENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6BCA330)
#define PROTO_STELLARSEASEASONLAYERPREVIEWUPDATENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6BCA1B0)
#define PROTO_STELLARSEASEASONLAYERPREVIEWUPDATENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6BCA630)
#define PROTO_STELLARSEASEASONLAYERPREVIEWUPDATENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6BCA990)
#define PROTO_STELLARSEASEASONLAYERPREVIEWUPDATENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6BCA510)

namespace Proto
{
	inline static constexpr unsigned int StellarSeaSeasonLayerPreviewUpdateNotify_TypeDefinitionIndex = 33599;

	class StellarSeaSeasonLayerPreviewUpdateNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StellarSeaSeasonLayerPreviewUpdateNotify_TypeDefinitionIndex)->GetStaticField(0x14A88, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_removedLayerIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(StellarSeaSeasonLayerPreviewUpdateNotify_TypeDefinitionIndex)->GetStaticField(0x14A90, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::StellarSeaLayerEntityData*>** StaticGet__repeated_upsertedLayerList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::StellarSeaLayerEntityData*>**)Il2CppClass::FromTypeDefinitionIndex(StellarSeaSeasonLayerPreviewUpdateNotify_TypeDefinitionIndex)->GetStaticField(0x14A98, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* removedLayerIdList_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::StellarSeaLayerEntityData*>* upsertedLayerList_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASEASONLAYERPREVIEWUPDATENOTIFY__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEASEASONLAYERPREVIEWUPDATENOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::StellarSeaSeasonLayerPreviewUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaSeasonLayerPreviewUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASEASONLAYERPREVIEWUPDATENOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASEASONLAYERPREVIEWUPDATENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASEASONLAYERPREVIEWUPDATENOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::StellarSeaSeasonLayerPreviewUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StellarSeaSeasonLayerPreviewUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASEASONLAYERPREVIEWUPDATENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASEASONLAYERPREVIEWUPDATENOTIFY_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::StellarSeaLayerEntityData*>* get_UpsertedLayerList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::StellarSeaLayerEntityData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASEASONLAYERPREVIEWUPDATENOTIFY_GET_UPSERTEDLAYERLIST_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASEASONLAYERPREVIEWUPDATENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASEASONLAYERPREVIEWUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASEASONLAYERPREVIEWUPDATENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::StellarSeaSeasonLayerPreviewUpdateNotify* Clone()
		{
			return ((::Proto::StellarSeaSeasonLayerPreviewUpdateNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASEASONLAYERPREVIEWUPDATENOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASEASONLAYERPREVIEWUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::StellarSeaSeasonLayerPreviewUpdateNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaSeasonLayerPreviewUpdateNotify*&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASEASONLAYERPREVIEWUPDATENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_RemovedLayerIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASEASONLAYERPREVIEWUPDATENOTIFY_GET_REMOVEDLAYERIDLIST_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEASEASONLAYERPREVIEWUPDATENOTIFY_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASEASONLAYERPREVIEWUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::StellarSeaSeasonLayerPreviewUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaSeasonLayerPreviewUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASEASONLAYERPREVIEWUPDATENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::StellarSeaSeasonLayerPreviewUpdateNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StellarSeaSeasonLayerPreviewUpdateNotify*&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASEASONLAYERPREVIEWUPDATENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Proto::StellarSeaSeasonLayerPreviewUpdateNotify* CreateInstance()
		{
			return ((::Proto::StellarSeaSeasonLayerPreviewUpdateNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEASEASONLAYERPREVIEWUPDATENOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::StellarSeaSeasonLayerPreviewUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaSeasonLayerPreviewUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASEASONLAYERPREVIEWUPDATENOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASEASONLAYERPREVIEWUPDATENOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEASEASONLAYERPREVIEWUPDATENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
