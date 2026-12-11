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

#define PROTO_STELLARSEASEASONLAYERPREVIEWNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x66BB660)
#define PROTO_STELLARSEASEASONLAYERPREVIEWNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x66BC280)
#define PROTO_STELLARSEASEASONLAYERPREVIEWNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x66BB500)
#define PROTO_STELLARSEASEASONLAYERPREVIEWNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x66BB670)
#define PROTO_STELLARSEASEASONLAYERPREVIEWNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x66BBB10)
#define PROTO_STELLARSEASEASONLAYERPREVIEWNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x66BBE10)
#define PROTO_STELLARSEASEASONLAYERPREVIEWNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x66BC200)
#define PROTO_STELLARSEASEASONLAYERPREVIEWNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x66BBCF0)
#define PROTO_STELLARSEASEASONLAYERPREVIEWNOTIFY_GET_LAYERLIST_OFFSET UNITYSDK_OFFSET(0x66BB650)
#define PROTO_STELLARSEASEASONLAYERPREVIEWNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x66BC2F0)
#define PROTO_STELLARSEASEASONLAYERPREVIEWNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x66BC210)
#define PROTO_STELLARSEASEASONLAYERPREVIEWNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x66BB8B0)
#define PROTO_STELLARSEASEASONLAYERPREVIEWNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x66BB700)
#define PROTO_STELLARSEASEASONLAYERPREVIEWNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x66BBCA0)
#define PROTO_STELLARSEASEASONLAYERPREVIEWNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x66BB3C0)
#define PROTO_STELLARSEASEASONLAYERPREVIEWNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x66BB480)
#define PROTO_STELLARSEASEASONLAYERPREVIEWNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x66BC1C0)
#define PROTO_STELLARSEASEASONLAYERPREVIEWNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x66BBAE0)
#define PROTO_STELLARSEASEASONLAYERPREVIEWNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x66BBAB0)
#define PROTO_STELLARSEASEASONLAYERPREVIEWNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x66BB290)
#define PROTO_STELLARSEASEASONLAYERPREVIEWNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x66BB770)
#define PROTO_STELLARSEASEASONLAYERPREVIEWNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x66BB9E0)

namespace Proto
{
	inline static constexpr unsigned int StellarSeaSeasonLayerPreviewNotify_TypeDefinitionIndex = 31035;

	class StellarSeaSeasonLayerPreviewNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::StellarSeaLayerEntityData*>** StaticGet__repeated_layerList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::StellarSeaLayerEntityData*>**)Il2CppClass::FromTypeDefinitionIndex(StellarSeaSeasonLayerPreviewNotify_TypeDefinitionIndex)->GetStaticField(0x14A78, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StellarSeaSeasonLayerPreviewNotify_TypeDefinitionIndex)->GetStaticField(0x14A80, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::StellarSeaLayerEntityData*>* layerList_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEASEASONLAYERPREVIEWNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASEASONLAYERPREVIEWNOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::StellarSeaSeasonLayerPreviewNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaSeasonLayerPreviewNotify*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASEASONLAYERPREVIEWNOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASEASONLAYERPREVIEWNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASEASONLAYERPREVIEWNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASEASONLAYERPREVIEWNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::StellarSeaLayerEntityData*>* get_LayerList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::StellarSeaLayerEntityData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASEASONLAYERPREVIEWNOTIFY_GET_LAYERLIST_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASEASONLAYERPREVIEWNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::StellarSeaSeasonLayerPreviewNotify* Clone()
		{
			return ((::Proto::StellarSeaSeasonLayerPreviewNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASEASONLAYERPREVIEWNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASEASONLAYERPREVIEWNOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASEASONLAYERPREVIEWNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASEASONLAYERPREVIEWNOTIFY_TOSTRING_OFFSET))(this);
		}

		static ::Proto::StellarSeaSeasonLayerPreviewNotify* CreateInstance()
		{
			return ((::Proto::StellarSeaSeasonLayerPreviewNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEASEASONLAYERPREVIEWNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEASEASONLAYERPREVIEWNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::StellarSeaSeasonLayerPreviewNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaSeasonLayerPreviewNotify*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASEASONLAYERPREVIEWNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASEASONLAYERPREVIEWNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::StellarSeaSeasonLayerPreviewNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StellarSeaSeasonLayerPreviewNotify*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASEASONLAYERPREVIEWNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::StellarSeaSeasonLayerPreviewNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StellarSeaSeasonLayerPreviewNotify*&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASEASONLAYERPREVIEWNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void OnClone(::Proto::StellarSeaSeasonLayerPreviewNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaSeasonLayerPreviewNotify*&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASEASONLAYERPREVIEWNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Proto::StellarSeaSeasonLayerPreviewNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaSeasonLayerPreviewNotify*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASEASONLAYERPREVIEWNOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASEASONLAYERPREVIEWNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEASEASONLAYERPREVIEWNOTIFY_GET_PARSER_OFFSET))();
		}
	};
}
