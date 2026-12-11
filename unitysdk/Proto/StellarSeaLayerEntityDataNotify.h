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

#define PROTO_STELLARSEALAYERENTITYDATANOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x658B4E0)
#define PROTO_STELLARSEALAYERENTITYDATANOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x658B4F0)
#define PROTO_STELLARSEALAYERENTITYDATANOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x658B9D0)
#define PROTO_STELLARSEALAYERENTITYDATANOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x658BE80)
#define PROTO_STELLARSEALAYERENTITYDATANOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x658BB20)
#define PROTO_STELLARSEALAYERENTITYDATANOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x658B620)
#define PROTO_STELLARSEALAYERENTITYDATANOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x658BE30)
#define PROTO_STELLARSEALAYERENTITYDATANOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x658B390)
#define PROTO_STELLARSEALAYERENTITYDATANOTIFY_GET_LAYERLIST_OFFSET UNITYSDK_OFFSET(0x658B340)
#define PROTO_STELLARSEALAYERENTITYDATANOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x658BE40)
#define PROTO_STELLARSEALAYERENTITYDATANOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x658C2A0)
#define PROTO_STELLARSEALAYERENTITYDATANOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x658BD00)
#define PROTO_STELLARSEALAYERENTITYDATANOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x658BF10)
#define PROTO_STELLARSEALAYERENTITYDATANOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x658BCB0)
#define PROTO_STELLARSEALAYERENTITYDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x658B560)
#define PROTO_STELLARSEALAYERENTITYDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x658C0C0)
#define PROTO_STELLARSEALAYERENTITYDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x658B350)
#define PROTO_STELLARSEALAYERENTITYDATANOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x658C140)
#define PROTO_STELLARSEALAYERENTITYDATANOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x658B4B0)
#define PROTO_STELLARSEALAYERENTITYDATANOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x658C170)
#define PROTO_STELLARSEALAYERENTITYDATANOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x658BF80)
#define PROTO_STELLARSEALAYERENTITYDATANOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x658B270)

namespace Proto
{
	inline static constexpr unsigned int StellarSeaLayerEntityDataNotify_TypeDefinitionIndex = 30354;

	class StellarSeaLayerEntityDataNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StellarSeaLayerEntityDataNotify_TypeDefinitionIndex)->GetStaticField(0x14A40, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::StellarSeaLayerEntityData*>** StaticGet__repeated_layerList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::StellarSeaLayerEntityData*>**)Il2CppClass::FromTypeDefinitionIndex(StellarSeaLayerEntityDataNotify_TypeDefinitionIndex)->GetStaticField(0x14A48, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::StellarSeaLayerEntityData*>* layerList_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEALAYERENTITYDATANOTIFY__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEALAYERENTITYDATANOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::StellarSeaLayerEntityDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaLayerEntityDataNotify*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEALAYERENTITYDATANOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::StellarSeaLayerEntityData*>* get_LayerList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::StellarSeaLayerEntityData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEALAYERENTITYDATANOTIFY_GET_LAYERLIST_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEALAYERENTITYDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEALAYERENTITYDATANOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEALAYERENTITYDATANOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEALAYERENTITYDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::StellarSeaLayerEntityDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaLayerEntityDataNotify*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEALAYERENTITYDATANOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STELLARSEALAYERENTITYDATANOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEALAYERENTITYDATANOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Proto::StellarSeaLayerEntityDataNotify* CreateInstance()
		{
			return ((::Proto::StellarSeaLayerEntityDataNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEALAYERENTITYDATANOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEALAYERENTITYDATANOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::StellarSeaLayerEntityDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StellarSeaLayerEntityDataNotify*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEALAYERENTITYDATANOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEALAYERENTITYDATANOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEALAYERENTITYDATANOTIFY_GET_PARSER_OFFSET))();
		}

		::Proto::StellarSeaLayerEntityDataNotify* Clone()
		{
			return ((::Proto::StellarSeaLayerEntityDataNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEALAYERENTITYDATANOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEALAYERENTITYDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEALAYERENTITYDATANOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::StellarSeaLayerEntityDataNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaLayerEntityDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEALAYERENTITYDATANOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::System::Void OnCreateInstance(::Proto::StellarSeaLayerEntityDataNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StellarSeaLayerEntityDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEALAYERENTITYDATANOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::Proto::StellarSeaLayerEntityDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaLayerEntityDataNotify*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEALAYERENTITYDATANOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
