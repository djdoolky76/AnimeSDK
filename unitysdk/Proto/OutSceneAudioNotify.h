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

#define PROTO_OUTSCENEAUDIONOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x71AE910)
#define PROTO_OUTSCENEAUDIONOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x71AE920)
#define PROTO_OUTSCENEAUDIONOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x71AE500)
#define PROTO_OUTSCENEAUDIONOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x71AE700)
#define PROTO_OUTSCENEAUDIONOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x71ADB00)
#define PROTO_OUTSCENEAUDIONOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x71AEF70)
#define PROTO_OUTSCENEAUDIONOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x71AEF50)
#define PROTO_OUTSCENEAUDIONOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x71ADE10)
#define PROTO_OUTSCENEAUDIONOTIFY_GET_NOWSCENEID_OFFSET UNITYSDK_OFFSET(0x71AEF60)
#define PROTO_OUTSCENEAUDIONOTIFY_GET_OUTAUDIOSOURCEMAP_OFFSET UNITYSDK_OFFSET(0x71AE4F0)
#define PROTO_OUTSCENEAUDIONOTIFY_GET_OUTHOUSEPOSDIR_OFFSET UNITYSDK_OFFSET(0x71AEF10)
#define PROTO_OUTSCENEAUDIONOTIFY_GET_OUTHOUSEPOS_OFFSET UNITYSDK_OFFSET(0x71AEDC0)
#define PROTO_OUTSCENEAUDIONOTIFY_GET_OUTSCENEID_OFFSET UNITYSDK_OFFSET(0x71AE170)
#define PROTO_OUTSCENEAUDIONOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x71AED80)
#define PROTO_OUTSCENEAUDIONOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x71AEDE0)
#define PROTO_OUTSCENEAUDIONOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x71ADF30)
#define PROTO_OUTSCENEAUDIONOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x71AE790)
#define PROTO_OUTSCENEAUDIONOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x71ADBF0)
#define PROTO_OUTSCENEAUDIONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x71AEAF0)
#define PROTO_OUTSCENEAUDIONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x71AE190)
#define PROTO_OUTSCENEAUDIONOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x71ADDD0)
#define PROTO_OUTSCENEAUDIONOTIFY_SET_NOWSCENEID_OFFSET UNITYSDK_OFFSET(0x71AEDD0)
#define PROTO_OUTSCENEAUDIONOTIFY_SET_OUTHOUSEPOSDIR_OFFSET UNITYSDK_OFFSET(0x71AF1E0)
#define PROTO_OUTSCENEAUDIONOTIFY_SET_OUTHOUSEPOS_OFFSET UNITYSDK_OFFSET(0x71AE180)
#define PROTO_OUTSCENEAUDIONOTIFY_SET_OUTSCENEID_OFFSET UNITYSDK_OFFSET(0x71AF1D0)
#define PROTO_OUTSCENEAUDIONOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x71AE4C0)
#define PROTO_OUTSCENEAUDIONOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x71AEF20)
#define PROTO_OUTSCENEAUDIONOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x71ADC90)
#define PROTO_OUTSCENEAUDIONOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x71AE800)
#define PROTO_OUTSCENEAUDIONOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x71ADC40)

namespace Proto
{
	inline static constexpr unsigned int OutSceneAudioNotify_TypeDefinitionIndex = 36338;

	class OutSceneAudioNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::System::Object** StaticGet__map_outAudioSourceMap_codec()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(OutSceneAudioNotify_TypeDefinitionIndex)->GetStaticField(0x1D180, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(OutSceneAudioNotify_TypeDefinitionIndex)->GetStaticField(0x1D188, 2);
		}
		::Proto::WorldLocationData* outHousePosDir_; // 0x20
		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::Proto::AudioSource*>* outAudioSourceMap_; // 0x28
		::Proto::Vector* outHousePos_; // 0x30
		::System::UInt32 nowSceneID_; // 0x38
		::System::UInt32 outSceneID_; // 0x3C

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_OUTSCENEAUDIONOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OUTSCENEAUDIONOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::OutSceneAudioNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::OutSceneAudioNotify*))((::PBYTE)hIl2Cpp + PROTO_OUTSCENEAUDIONOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::OutSceneAudioNotify* CreateInstance()
		{
			return ((::Proto::OutSceneAudioNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_OUTSCENEAUDIONOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OUTSCENEAUDIONOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::OutSceneAudioNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::OutSceneAudioNotify*))((::PBYTE)hIl2Cpp + PROTO_OUTSCENEAUDIONOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_OutSceneID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OUTSCENEAUDIONOTIFY_GET_OUTSCENEID_OFFSET))(this);
		}

		::System::Void set_OutHousePos(::Proto::Vector* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Vector*))((::PBYTE)hIl2Cpp + PROTO_OUTSCENEAUDIONOTIFY_SET_OUTHOUSEPOS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_OUTSCENEAUDIONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OUTSCENEAUDIONOTIFY_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::Proto::AudioSource*>* get_OutAudioSourceMap()
		{
			return ((::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::Proto::AudioSource*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OUTSCENEAUDIONOTIFY_GET_OUTAUDIOSOURCEMAP_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_OUTSCENEAUDIONOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::OutSceneAudioNotify* Clone()
		{
			return ((::Proto::OutSceneAudioNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OUTSCENEAUDIONOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_OUTSCENEAUDIONOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OUTSCENEAUDIONOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_OUTSCENEAUDIONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_OUTSCENEAUDIONOTIFY_GET_PARSER_OFFSET))();
		}

		::Proto::Vector* get_OutHousePos()
		{
			return ((::Proto::Vector*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OUTSCENEAUDIONOTIFY_GET_OUTHOUSEPOS_OFFSET))(this);
		}

		::System::Void set_NowSceneID(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_OUTSCENEAUDIONOTIFY_SET_NOWSCENEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_OUTSCENEAUDIONOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::WorldLocationData* get_OutHousePosDir()
		{
			return ((::Proto::WorldLocationData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OUTSCENEAUDIONOTIFY_GET_OUTHOUSEPOSDIR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_OUTSCENEAUDIONOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_OUTSCENEAUDIONOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::OutSceneAudioNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::OutSceneAudioNotify*))((::PBYTE)hIl2Cpp + PROTO_OUTSCENEAUDIONOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_NowSceneID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OUTSCENEAUDIONOTIFY_GET_NOWSCENEID_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::OutSceneAudioNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::OutSceneAudioNotify*))((::PBYTE)hIl2Cpp + PROTO_OUTSCENEAUDIONOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::OutSceneAudioNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::OutSceneAudioNotify*&))((::PBYTE)hIl2Cpp + PROTO_OUTSCENEAUDIONOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::System::Void OnCreateInstance(::Proto::OutSceneAudioNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::OutSceneAudioNotify*&))((::PBYTE)hIl2Cpp + PROTO_OUTSCENEAUDIONOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_OutSceneID(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_OUTSCENEAUDIONOTIFY_SET_OUTSCENEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_OutHousePosDir(::Proto::WorldLocationData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldLocationData*))((::PBYTE)hIl2Cpp + PROTO_OUTSCENEAUDIONOTIFY_SET_OUTHOUSEPOSDIR_OFFSET))(this, E195662459BB85EA);
		}
	};
}
