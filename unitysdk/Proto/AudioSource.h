#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T1, typename T2> class MapField_2; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class AudioBuildRtpc; }
namespace Proto { class AudioBuildSwitch; }
namespace Proto { class Vector; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_AUDIOSOURCE_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7E05110)
#define PROTO_AUDIOSOURCE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7E04CF0)
#define PROTO_AUDIOSOURCE_CLEAR_OFFSET UNITYSDK_OFFSET(0x7E05120)
#define PROTO_AUDIOSOURCE_CLONE_OFFSET UNITYSDK_OFFSET(0x7E04B00)
#define PROTO_AUDIOSOURCE_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E05EE0)
#define PROTO_AUDIOSOURCE_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7E05840)
#define PROTO_AUDIOSOURCE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7E04CE0)
#define PROTO_AUDIOSOURCE_GET_AUDIODIR_OFFSET UNITYSDK_OFFSET(0x7E06D10)
#define PROTO_AUDIOSOURCE_GET_AUDIOPOS_OFFSET UNITYSDK_OFFSET(0x7E05F60)
#define PROTO_AUDIOSOURCE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E04F80)
#define PROTO_AUDIOSOURCE_GET_EVENTID_OFFSET UNITYSDK_OFFSET(0x7E05F70)
#define PROTO_AUDIOSOURCE_GET_ID_OFFSET UNITYSDK_OFFSET(0x7E050F0)
#define PROTO_AUDIOSOURCE_GET_MULITPOS_OFFSET UNITYSDK_OFFSET(0x7E050E0)
#define PROTO_AUDIOSOURCE_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7E050B0)
#define PROTO_AUDIOSOURCE_GET_RTPCLIST_OFFSET UNITYSDK_OFFSET(0x7E050A0)
#define PROTO_AUDIOSOURCE_GET_SCENEMAP_OFFSET UNITYSDK_OFFSET(0x7E05100)
#define PROTO_AUDIOSOURCE_GET_SWITCHLIST_OFFSET UNITYSDK_OFFSET(0x7E06A00)
#define PROTO_AUDIOSOURCE_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7E06A10)
#define PROTO_AUDIOSOURCE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E068D0)
#define PROTO_AUDIOSOURCE_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7E04B70)
#define PROTO_AUDIOSOURCE_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E057A0)
#define PROTO_AUDIOSOURCE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E064F0)
#define PROTO_AUDIOSOURCE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7E06150)
#define PROTO_AUDIOSOURCE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E04F50)
#define PROTO_AUDIOSOURCE_SET_AUDIODIR_OFFSET UNITYSDK_OFFSET(0x7E05820)
#define PROTO_AUDIOSOURCE_SET_AUDIOPOS_OFFSET UNITYSDK_OFFSET(0x7E054F0)
#define PROTO_AUDIOSOURCE_SET_EVENTID_OFFSET UNITYSDK_OFFSET(0x7E04AF0)
#define PROTO_AUDIOSOURCE_SET_ID_OFFSET UNITYSDK_OFFSET(0x7E05830)
#define PROTO_AUDIOSOURCE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7E068A0)
#define PROTO_AUDIOSOURCE_WRITETO_OFFSET UNITYSDK_OFFSET(0x7E057F0)
#define PROTO_AUDIOSOURCE__CCTOR_OFFSET UNITYSDK_OFFSET(0x7E05F80)
#define PROTO_AUDIOSOURCE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7E05500)
#define PROTO_AUDIOSOURCE__CTOR_OFFSET UNITYSDK_OFFSET(0x7E04BE0)

namespace Proto
{
	inline static constexpr unsigned int AudioSource_TypeDefinitionIndex = 39398;

	class AudioSource : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(AudioSource_TypeDefinitionIndex)->GetStaticField(0x12528, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::AudioBuildRtpc*>** StaticGet__repeated_rtpcList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::AudioBuildRtpc*>**)Il2CppClass::FromTypeDefinitionIndex(AudioSource_TypeDefinitionIndex)->GetStaticField(0x12530, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::AudioBuildSwitch*>** StaticGet__repeated_switchList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::AudioBuildSwitch*>**)Il2CppClass::FromTypeDefinitionIndex(AudioSource_TypeDefinitionIndex)->GetStaticField(0x12538, 2);
		}
		static ::System::Object** StaticGet__map_sceneMap_codec()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(AudioSource_TypeDefinitionIndex)->GetStaticField(0x12540, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::Vector*>** StaticGet__repeated_mulitPos_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::Vector*>**)Il2CppClass::FromTypeDefinitionIndex(AudioSource_TypeDefinitionIndex)->GetStaticField(0x12548, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::Vector*>* mulitPos_; // 0x20
		::Proto::Vector* audioPos_; // 0x28
		::Proto::Vector* audioDir_; // 0x30
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::AudioBuildSwitch*>* switchList_; // 0x38
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::AudioBuildRtpc*>* rtpcList_; // 0x40
		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::System::UInt32>* sceneMap_; // 0x48
		::System::UInt32 iD_; // 0x50
		::System::UInt32 eventID_; // 0x54

		::System::Void _ctor(::Proto::AudioSource* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AudioSource*))((::PBYTE)hIl2Cpp + PROTO_AUDIOSOURCE__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_AUDIOSOURCE__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AUDIOSOURCE__CTOR_1_OFFSET))(this);
		}

		::System::Void set_EventID(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_AUDIOSOURCE_SET_EVENTID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::AudioSource* Clone()
		{
			return ((::Proto::AudioSource*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AUDIOSOURCE_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::AudioSource* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::AudioSource*))((::PBYTE)hIl2Cpp + PROTO_AUDIOSOURCE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AUDIOSOURCE_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AUDIOSOURCE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::AudioBuildRtpc*>* get_RtpcList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::AudioBuildRtpc*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AUDIOSOURCE_GET_RTPCLIST_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_AUDIOSOURCE_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::Vector*>* get_MulitPos()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::Vector*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AUDIOSOURCE_GET_MULITPOS_OFFSET))(this);
		}

		::System::UInt32 get_ID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AUDIOSOURCE_GET_ID_OFFSET))(this);
		}

		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::System::UInt32>* get_SceneMap()
		{
			return ((::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AUDIOSOURCE_GET_SCENEMAP_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_AUDIOSOURCE_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_AUDIOSOURCE_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_AudioPos(::Proto::Vector* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Vector*))((::PBYTE)hIl2Cpp + PROTO_AUDIOSOURCE_SET_AUDIOPOS_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::AudioSource*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::AudioSource*&))((::PBYTE)hIl2Cpp + PROTO_AUDIOSOURCE_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_AUDIOSOURCE_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_AUDIOSOURCE_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_AudioDir(::Proto::Vector* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Vector*))((::PBYTE)hIl2Cpp + PROTO_AUDIOSOURCE_SET_AUDIODIR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ID(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_AUDIOSOURCE_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::AudioSource* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AudioSource*))((::PBYTE)hIl2Cpp + PROTO_AUDIOSOURCE_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::AudioSource* CreateInstance()
		{
			return ((::Proto::AudioSource*(*)())((::PBYTE)hIl2Cpp + PROTO_AUDIOSOURCE_CREATEINSTANCE_OFFSET))();
		}

		::Proto::Vector* get_AudioPos()
		{
			return ((::Proto::Vector*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AUDIOSOURCE_GET_AUDIOPOS_OFFSET))(this);
		}

		::System::UInt32 get_EventID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AUDIOSOURCE_GET_EVENTID_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::AudioSource*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AudioSource*&))((::PBYTE)hIl2Cpp + PROTO_AUDIOSOURCE_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_AUDIOSOURCE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_AUDIOSOURCE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AUDIOSOURCE_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_AUDIOSOURCE_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::AudioBuildSwitch*>* get_SwitchList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::AudioBuildSwitch*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AUDIOSOURCE_GET_SWITCHLIST_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::AudioSource* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AudioSource*))((::PBYTE)hIl2Cpp + PROTO_AUDIOSOURCE_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::Vector* get_AudioDir()
		{
			return ((::Proto::Vector*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AUDIOSOURCE_GET_AUDIODIR_OFFSET))(this);
		}
	};
}
