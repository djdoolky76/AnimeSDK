#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_HOLDINGSIGNVISITNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6A0EA90)
#define PROTO_HOLDINGSIGNVISITNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6A0F310)
#define PROTO_HOLDINGSIGNVISITNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6A0EC50)
#define PROTO_HOLDINGSIGNVISITNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6A0F020)
#define PROTO_HOLDINGSIGNVISITNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A0E4F0)
#define PROTO_HOLDINGSIGNVISITNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6A0E750)
#define PROTO_HOLDINGSIGNVISITNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6A0F2C0)
#define PROTO_HOLDINGSIGNVISITNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A0F120)
#define PROTO_HOLDINGSIGNVISITNOTIFY_GET_FROMPLAYERAVATARID_OFFSET UNITYSDK_OFFSET(0x6A0E980)
#define PROTO_HOLDINGSIGNVISITNOTIFY_GET_FROMPLAYERNICKNAME_OFFSET UNITYSDK_OFFSET(0x6A0EAB0)
#define PROTO_HOLDINGSIGNVISITNOTIFY_GET_FROMPLAYERUID_OFFSET UNITYSDK_OFFSET(0x6A0EC40)
#define PROTO_HOLDINGSIGNVISITNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6A0F2D0)
#define PROTO_HOLDINGSIGNVISITNOTIFY_GET_TARGETSCENEID_OFFSET UNITYSDK_OFFSET(0x6A0E970)
#define PROTO_HOLDINGSIGNVISITNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6A0EBF0)
#define PROTO_HOLDINGSIGNVISITNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A0EAC0)
#define PROTO_HOLDINGSIGNVISITNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6A0E620)
#define PROTO_HOLDINGSIGNVISITNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A0E5A0)
#define PROTO_HOLDINGSIGNVISITNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A0E820)
#define PROTO_HOLDINGSIGNVISITNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6A0ECF0)
#define PROTO_HOLDINGSIGNVISITNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A0F250)
#define PROTO_HOLDINGSIGNVISITNOTIFY_SET_FROMPLAYERAVATARID_OFFSET UNITYSDK_OFFSET(0x6A0E610)
#define PROTO_HOLDINGSIGNVISITNOTIFY_SET_FROMPLAYERNICKNAME_OFFSET UNITYSDK_OFFSET(0x6A0E920)
#define PROTO_HOLDINGSIGNVISITNOTIFY_SET_FROMPLAYERUID_OFFSET UNITYSDK_OFFSET(0x6A0F240)
#define PROTO_HOLDINGSIGNVISITNOTIFY_SET_TARGETSCENEID_OFFSET UNITYSDK_OFFSET(0x6A0EAA0)
#define PROTO_HOLDINGSIGNVISITNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6A0F290)
#define PROTO_HOLDINGSIGNVISITNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6A0EA60)
#define PROTO_HOLDINGSIGNVISITNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6A0E990)
#define PROTO_HOLDINGSIGNVISITNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6A0E5F0)
#define PROTO_HOLDINGSIGNVISITNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6A0F0C0)

namespace Proto
{
	inline static constexpr unsigned int HoldingSignVisitNotify_TypeDefinitionIndex = 32818;

	class HoldingSignVisitNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(HoldingSignVisitNotify_TypeDefinitionIndex)->GetStaticField(0x18AF0, 2);
		}
		::System::String* fromPlayerNickname_; // 0x20
		::System::UInt32 fromPlayerUid_; // 0x28
		::System::UInt32 fromPlayerAvatarId_; // 0x2C
		::System::UInt32 targetSceneId_; // 0x30

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_HOLDINGSIGNVISITNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::HoldingSignVisitNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HoldingSignVisitNotify*))((::PBYTE)hIl2Cpp + PROTO_HOLDINGSIGNVISITNOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOLDINGSIGNVISITNOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::Proto::HoldingSignVisitNotify* CreateInstance()
		{
			return ((::Proto::HoldingSignVisitNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_HOLDINGSIGNVISITNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_FromPlayerAvatarId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_HOLDINGSIGNVISITNOTIFY_SET_FROMPLAYERAVATARID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::HoldingSignVisitNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HoldingSignVisitNotify*&))((::PBYTE)hIl2Cpp + PROTO_HOLDINGSIGNVISITNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_HOLDINGSIGNVISITNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_TargetSceneId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOLDINGSIGNVISITNOTIFY_GET_TARGETSCENEID_OFFSET))(this);
		}

		::System::Void set_FromPlayerNickname(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_HOLDINGSIGNVISITNOTIFY_SET_FROMPLAYERNICKNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_FromPlayerAvatarId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOLDINGSIGNVISITNOTIFY_GET_FROMPLAYERAVATARID_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_HOLDINGSIGNVISITNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_TargetSceneId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_HOLDINGSIGNVISITNOTIFY_SET_TARGETSCENEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_FromPlayerNickname()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOLDINGSIGNVISITNOTIFY_GET_FROMPLAYERNICKNAME_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_HOLDINGSIGNVISITNOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::HoldingSignVisitNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HoldingSignVisitNotify*))((::PBYTE)hIl2Cpp + PROTO_HOLDINGSIGNVISITNOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_FromPlayerUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOLDINGSIGNVISITNOTIFY_GET_FROMPLAYERUID_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_HOLDINGSIGNVISITNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void DeepCopyfrom(::Proto::HoldingSignVisitNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HoldingSignVisitNotify*))((::PBYTE)hIl2Cpp + PROTO_HOLDINGSIGNVISITNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_HOLDINGSIGNVISITNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::HoldingSignVisitNotify* Clone()
		{
			return ((::Proto::HoldingSignVisitNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOLDINGSIGNVISITNOTIFY_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_HOLDINGSIGNVISITNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_HOLDINGSIGNVISITNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_FromPlayerUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_HOLDINGSIGNVISITNOTIFY_SET_FROMPLAYERUID_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOLDINGSIGNVISITNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOLDINGSIGNVISITNOTIFY_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::HoldingSignVisitNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::HoldingSignVisitNotify*&))((::PBYTE)hIl2Cpp + PROTO_HOLDINGSIGNVISITNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::Proto::HoldingSignVisitNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::HoldingSignVisitNotify*))((::PBYTE)hIl2Cpp + PROTO_HOLDINGSIGNVISITNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_HOLDINGSIGNVISITNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOLDINGSIGNVISITNOTIFY_CALCULATESIZE_OFFSET))(this);
		}
	};
}
