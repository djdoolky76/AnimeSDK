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
namespace Proto { class EntityDropPos; }
namespace System { class String; }

#define PROTO_SCENEBACKECOLOGYDROPPOSNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6F34F90)
#define PROTO_SCENEBACKECOLOGYDROPPOSNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6F34590)
#define PROTO_SCENEBACKECOLOGYDROPPOSNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6F34760)
#define PROTO_SCENEBACKECOLOGYDROPPOSNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6F348C0)
#define PROTO_SCENEBACKECOLOGYDROPPOSNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6F34BA0)
#define PROTO_SCENEBACKECOLOGYDROPPOSNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6F35030)
#define PROTO_SCENEBACKECOLOGYDROPPOSNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6F34360)
#define PROTO_SCENEBACKECOLOGYDROPPOSNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6F34E70)
#define PROTO_SCENEBACKECOLOGYDROPPOSNOTIFY_GET_ENTITYDROPLIST_OFFSET UNITYSDK_OFFSET(0x6F35020)
#define PROTO_SCENEBACKECOLOGYDROPPOSNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6F34FA0)
#define PROTO_SCENEBACKECOLOGYDROPPOSNOTIFY_GET_RUNGUID_OFFSET UNITYSDK_OFFSET(0x6F34350)
#define PROTO_SCENEBACKECOLOGYDROPPOSNOTIFY_GET_SCENEID_OFFSET UNITYSDK_OFFSET(0x6F34E60)
#define PROTO_SCENEBACKECOLOGYDROPPOSNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6F354D0)
#define PROTO_SCENEBACKECOLOGYDROPPOSNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6F34B10)
#define PROTO_SCENEBACKECOLOGYDROPPOSNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6F34950)
#define PROTO_SCENEBACKECOLOGYDROPPOSNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6F34D30)
#define PROTO_SCENEBACKECOLOGYDROPPOSNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6F344A0)
#define PROTO_SCENEBACKECOLOGYDROPPOSNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6F352C0)
#define PROTO_SCENEBACKECOLOGYDROPPOSNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6F35600)
#define PROTO_SCENEBACKECOLOGYDROPPOSNOTIFY_SET_RUNGUID_OFFSET UNITYSDK_OFFSET(0x6F34E50)
#define PROTO_SCENEBACKECOLOGYDROPPOSNOTIFY_SET_SCENEID_OFFSET UNITYSDK_OFFSET(0x6F35010)
#define PROTO_SCENEBACKECOLOGYDROPPOSNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6F34FE0)
#define PROTO_SCENEBACKECOLOGYDROPPOSNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6F35640)
#define PROTO_SCENEBACKECOLOGYDROPPOSNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6F34370)
#define PROTO_SCENEBACKECOLOGYDROPPOSNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6F34D80)
#define PROTO_SCENEBACKECOLOGYDROPPOSNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6F349C0)

namespace Proto
{
	inline static constexpr unsigned int SceneBackEcologyDropPosNotify_TypeDefinitionIndex = 34957;

	class SceneBackEcologyDropPosNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::EntityDropPos*>** StaticGet__repeated_entityDropList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::EntityDropPos*>**)Il2CppClass::FromTypeDefinitionIndex(SceneBackEcologyDropPosNotify_TypeDefinitionIndex)->GetStaticField(0x1B9E0, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneBackEcologyDropPosNotify_TypeDefinitionIndex)->GetStaticField(0x1B9E8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::EntityDropPos*>* entityDropList_; // 0x20
		::System::UInt64 runGUID_; // 0x28
		::System::UInt32 sceneID_; // 0x30

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEBACKECOLOGYDROPPOSNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::SceneBackEcologyDropPosNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneBackEcologyDropPosNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENEBACKECOLOGYDROPPOSNOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBACKECOLOGYDROPPOSNOTIFY__CTOR_1_OFFSET))(this);
		}

		::System::UInt64 get_RunGUID()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBACKECOLOGYDROPPOSNOTIFY_GET_RUNGUID_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::SceneBackEcologyDropPosNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneBackEcologyDropPosNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENEBACKECOLOGYDROPPOSNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEBACKECOLOGYDROPPOSNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBACKECOLOGYDROPPOSNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEBACKECOLOGYDROPPOSNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::SceneBackEcologyDropPosNotify* Clone()
		{
			return ((::Proto::SceneBackEcologyDropPosNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBACKECOLOGYDROPPOSNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::SceneBackEcologyDropPosNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneBackEcologyDropPosNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENEBACKECOLOGYDROPPOSNOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::SceneBackEcologyDropPosNotify* CreateInstance()
		{
			return ((::Proto::SceneBackEcologyDropPosNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEBACKECOLOGYDROPPOSNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_RunGUID(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_SCENEBACKECOLOGYDROPPOSNOTIFY_SET_RUNGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_SceneID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBACKECOLOGYDROPPOSNOTIFY_GET_SCENEID_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEBACKECOLOGYDROPPOSNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::SceneBackEcologyDropPosNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneBackEcologyDropPosNotify*&))((::PBYTE)hIl2Cpp + PROTO_SCENEBACKECOLOGYDROPPOSNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEBACKECOLOGYDROPPOSNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEBACKECOLOGYDROPPOSNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBACKECOLOGYDROPPOSNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void set_SceneID(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SCENEBACKECOLOGYDROPPOSNOTIFY_SET_SCENEID_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::EntityDropPos*>* get_EntityDropList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::EntityDropPos*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBACKECOLOGYDROPPOSNOTIFY_GET_ENTITYDROPLIST_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::SceneBackEcologyDropPosNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneBackEcologyDropPosNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENEBACKECOLOGYDROPPOSNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEBACKECOLOGYDROPPOSNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEBACKECOLOGYDROPPOSNOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::SceneBackEcologyDropPosNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneBackEcologyDropPosNotify*&))((::PBYTE)hIl2Cpp + PROTO_SCENEBACKECOLOGYDROPPOSNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBACKECOLOGYDROPPOSNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEBACKECOLOGYDROPPOSNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
