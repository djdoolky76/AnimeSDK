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
namespace System { class String; }

#define PROTO_SCENEECOLOGYDROPPOSNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7224D60)
#define PROTO_SCENEECOLOGYDROPPOSNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7225830)
#define PROTO_SCENEECOLOGYDROPPOSNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7224EA0)
#define PROTO_SCENEECOLOGYDROPPOSNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x7224AB0)
#define PROTO_SCENEECOLOGYDROPPOSNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7224F70)
#define PROTO_SCENEECOLOGYDROPPOSNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7224DA0)
#define PROTO_SCENEECOLOGYDROPPOSNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7225600)
#define PROTO_SCENEECOLOGYDROPPOSNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7225170)
#define PROTO_SCENEECOLOGYDROPPOSNOTIFY_GET_ENTITYGUID_OFFSET UNITYSDK_OFFSET(0x72255E0)
#define PROTO_SCENEECOLOGYDROPPOSNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7225290)
#define PROTO_SCENEECOLOGYDROPPOSNOTIFY_GET_RUNGUID_OFFSET UNITYSDK_OFFSET(0x72255F0)
#define PROTO_SCENEECOLOGYDROPPOSNOTIFY_GET_SCENEID_OFFSET UNITYSDK_OFFSET(0x72252D0)
#define PROTO_SCENEECOLOGYDROPPOSNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7225610)
#define PROTO_SCENEECOLOGYDROPPOSNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7224A50)
#define PROTO_SCENEECOLOGYDROPPOSNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7224B20)
#define PROTO_SCENEECOLOGYDROPPOSNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7225070)
#define PROTO_SCENEECOLOGYDROPPOSNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x72254F0)
#define PROTO_SCENEECOLOGYDROPPOSNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x72252E0)
#define PROTO_SCENEECOLOGYDROPPOSNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7225130)
#define PROTO_SCENEECOLOGYDROPPOSNOTIFY_SET_RUNGUID_OFFSET UNITYSDK_OFFSET(0x7224AA0)
#define PROTO_SCENEECOLOGYDROPPOSNOTIFY_SET_SCENEID_OFFSET UNITYSDK_OFFSET(0x7225820)
#define PROTO_SCENEECOLOGYDROPPOSNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7224D70)
#define PROTO_SCENEECOLOGYDROPPOSNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7224D30)
#define PROTO_SCENEECOLOGYDROPPOSNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7225740)
#define PROTO_SCENEECOLOGYDROPPOSNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x72250C0)
#define PROTO_SCENEECOLOGYDROPPOSNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x7224C90)

namespace Proto
{
	inline static constexpr unsigned int SceneEcologyDropPosNotify_TypeDefinitionIndex = 36604;

	class SceneEcologyDropPosNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneEcologyDropPosNotify_TypeDefinitionIndex)->GetStaticField(0x1D398, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt64>** StaticGet__repeated_entityGUID_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt64>**)Il2CppClass::FromTypeDefinitionIndex(SceneEcologyDropPosNotify_TypeDefinitionIndex)->GetStaticField(0x1D3A0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* entityGUID_; // 0x20
		::System::UInt32 sceneID_; // 0x28
		::System::Byte _padding0[0x4];
		::System::UInt64 runGUID_; // 0x30

		::System::Void _ctor(::Proto::SceneEcologyDropPosNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneEcologyDropPosNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENEECOLOGYDROPPOSNOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEECOLOGYDROPPOSNOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEECOLOGYDROPPOSNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::SceneEcologyDropPosNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneEcologyDropPosNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENEECOLOGYDROPPOSNOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_RunGUID(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_SCENEECOLOGYDROPPOSNOTIFY_SET_RUNGUID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::SceneEcologyDropPosNotify* Clone()
		{
			return ((::Proto::SceneEcologyDropPosNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEECOLOGYDROPPOSNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEECOLOGYDROPPOSNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEECOLOGYDROPPOSNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::SceneEcologyDropPosNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneEcologyDropPosNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENEECOLOGYDROPPOSNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::SceneEcologyDropPosNotify* CreateInstance()
		{
			return ((::Proto::SceneEcologyDropPosNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEECOLOGYDROPPOSNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void OnClone(::Proto::SceneEcologyDropPosNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneEcologyDropPosNotify*&))((::PBYTE)hIl2Cpp + PROTO_SCENEECOLOGYDROPPOSNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEECOLOGYDROPPOSNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEECOLOGYDROPPOSNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEECOLOGYDROPPOSNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::UInt32 get_SceneID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEECOLOGYDROPPOSNOTIFY_GET_SCENEID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEECOLOGYDROPPOSNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::SceneEcologyDropPosNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneEcologyDropPosNotify*&))((::PBYTE)hIl2Cpp + PROTO_SCENEECOLOGYDROPPOSNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEECOLOGYDROPPOSNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* get_EntityGUID()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEECOLOGYDROPPOSNOTIFY_GET_ENTITYGUID_OFFSET))(this);
		}

		::System::UInt64 get_RunGUID()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEECOLOGYDROPPOSNOTIFY_GET_RUNGUID_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEECOLOGYDROPPOSNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEECOLOGYDROPPOSNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean Equals(::Proto::SceneEcologyDropPosNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneEcologyDropPosNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENEECOLOGYDROPPOSNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEECOLOGYDROPPOSNOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_SceneID(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SCENEECOLOGYDROPPOSNOTIFY_SET_SCENEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEECOLOGYDROPPOSNOTIFY_CALCULATESIZE_OFFSET))(this);
		}
	};
}
