#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Collections { template <typename T1, typename T2> class MapField_2; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class AudioSource; }
namespace Proto { class Vector; }
namespace Proto { class WorldLocationData; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_SCENEAUDIOSOURCE_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6342D50)
#define PROTO_SCENEAUDIOSOURCE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6343070)
#define PROTO_SCENEAUDIOSOURCE_CLEAR_OFFSET UNITYSDK_OFFSET(0x63428E0)
#define PROTO_SCENEAUDIOSOURCE_CLONE_OFFSET UNITYSDK_OFFSET(0x6342F70)
#define PROTO_SCENEAUDIOSOURCE_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6342A20)
#define PROTO_SCENEAUDIOSOURCE_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6342420)
#define PROTO_SCENEAUDIOSOURCE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6342D60)
#define PROTO_SCENEAUDIOSOURCE_GET_AUDIOSOURCEMAP_OFFSET UNITYSDK_OFFSET(0x6343060)
#define PROTO_SCENEAUDIOSOURCE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6342B50)
#define PROTO_SCENEAUDIOSOURCE_GET_HOUSEPOSDIRMAP_OFFSET UNITYSDK_OFFSET(0x63431D0)
#define PROTO_SCENEAUDIOSOURCE_GET_HOUSEPOSMAP_OFFSET UNITYSDK_OFFSET(0x63431C0)
#define PROTO_SCENEAUDIOSOURCE_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6343530)
#define PROTO_SCENEAUDIOSOURCE_GET_SCENEID_OFFSET UNITYSDK_OFFSET(0x6342290)
#define PROTO_SCENEAUDIOSOURCE_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6343400)
#define PROTO_SCENEAUDIOSOURCE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6342FC0)
#define PROTO_SCENEAUDIOSOURCE_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6342DB0)
#define PROTO_SCENEAUDIOSOURCE_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6342A80)
#define PROTO_SCENEAUDIOSOURCE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x63422A0)
#define PROTO_SCENEAUDIOSOURCE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6342E00)
#define PROTO_SCENEAUDIOSOURCE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6342D80)
#define PROTO_SCENEAUDIOSOURCE_SET_SCENEID_OFFSET UNITYSDK_OFFSET(0x6342D70)
#define PROTO_SCENEAUDIOSOURCE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6343190)
#define PROTO_SCENEAUDIOSOURCE_WRITETO_OFFSET UNITYSDK_OFFSET(0x6342D20)
#define PROTO_SCENEAUDIOSOURCE__CCTOR_OFFSET UNITYSDK_OFFSET(0x63431E0)
#define PROTO_SCENEAUDIOSOURCE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6342AC0)
#define PROTO_SCENEAUDIOSOURCE__CTOR_OFFSET UNITYSDK_OFFSET(0x6342C70)

namespace Proto
{
	inline static constexpr unsigned int SceneAudioSource_TypeDefinitionIndex = 29066;

	class SceneAudioSource : public ::Proto::ProtoMessageBase
	{
	public:
		static ::System::Object** StaticGet__map_audioSourceMap_codec()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SceneAudioSource_TypeDefinitionIndex)->GetStaticField(0x128F0, 2);
		}
		static ::System::Object** StaticGet__map_housePosMap_codec()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SceneAudioSource_TypeDefinitionIndex)->GetStaticField(0x128F8, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneAudioSource_TypeDefinitionIndex)->GetStaticField(0x12900, 2);
		}
		static ::System::Object** StaticGet__map_housePosDirMap_codec()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SceneAudioSource_TypeDefinitionIndex)->GetStaticField(0x12908, 2);
		}
		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::Proto::AudioSource*>* audioSourceMap_; // 0x20
		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::Proto::Vector*>* housePosMap_; // 0x28
		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::Proto::WorldLocationData*>* housePosDirMap_; // 0x30
		::System::UInt32 sceneID_; // 0x38

		::System::Void _ctor(::Proto::SceneAudioSource* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneAudioSource*))((::PBYTE)hIl2Cpp + PROTO_SCENEAUDIOSOURCE__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEAUDIOSOURCE__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEAUDIOSOURCE__CCTOR_OFFSET))();
		}

		::System::UInt32 get_SceneID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEAUDIOSOURCE_GET_SCENEID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEAUDIOSOURCE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::SceneAudioSource* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneAudioSource*))((::PBYTE)hIl2Cpp + PROTO_SCENEAUDIOSOURCE_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::SceneAudioSource* CreateInstance()
		{
			return ((::Proto::SceneAudioSource*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEAUDIOSOURCE_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEAUDIOSOURCE_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEAUDIOSOURCE_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::SceneAudioSource* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneAudioSource*))((::PBYTE)hIl2Cpp + PROTO_SCENEAUDIOSOURCE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEAUDIOSOURCE_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_SceneID(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SCENEAUDIOSOURCE_SET_SCENEID_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEAUDIOSOURCE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::SceneAudioSource*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneAudioSource*&))((::PBYTE)hIl2Cpp + PROTO_SCENEAUDIOSOURCE_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void OnClone(::Proto::SceneAudioSource*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneAudioSource*&))((::PBYTE)hIl2Cpp + PROTO_SCENEAUDIOSOURCE_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEAUDIOSOURCE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::SceneAudioSource* Clone()
		{
			return ((::Proto::SceneAudioSource*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEAUDIOSOURCE_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::SceneAudioSource* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneAudioSource*))((::PBYTE)hIl2Cpp + PROTO_SCENEAUDIOSOURCE_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::Proto::AudioSource*>* get_AudioSourceMap()
		{
			return ((::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::Proto::AudioSource*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEAUDIOSOURCE_GET_AUDIOSOURCEMAP_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEAUDIOSOURCE_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEAUDIOSOURCE_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::Proto::Vector*>* get_HousePosMap()
		{
			return ((::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::Proto::Vector*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEAUDIOSOURCE_GET_HOUSEPOSMAP_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEAUDIOSOURCE_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::Proto::WorldLocationData*>* get_HousePosDirMap()
		{
			return ((::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::Proto::WorldLocationData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEAUDIOSOURCE_GET_HOUSEPOSDIRMAP_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEAUDIOSOURCE_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEAUDIOSOURCE_GET_PARSER_OFFSET))();
		}
	};
}
