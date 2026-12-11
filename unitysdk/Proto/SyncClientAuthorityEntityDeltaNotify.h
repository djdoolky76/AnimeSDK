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
namespace Proto { class RepEntityDelta; }
namespace Proto { class SceneIndex; }
namespace System { class String; }

#define PROTO_SYNCCLIENTAUTHORITYENTITYDELTANOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6727D00)
#define PROTO_SYNCCLIENTAUTHORITYENTITYDELTANOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x67283C0)
#define PROTO_SYNCCLIENTAUTHORITYENTITYDELTANOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6728830)
#define PROTO_SYNCCLIENTAUTHORITYENTITYDELTANOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6728C20)
#define PROTO_SYNCCLIENTAUTHORITYENTITYDELTANOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6728A40)
#define PROTO_SYNCCLIENTAUTHORITYENTITYDELTANOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6728560)
#define PROTO_SYNCCLIENTAUTHORITYENTITYDELTANOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6728F10)
#define PROTO_SYNCCLIENTAUTHORITYENTITYDELTANOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6727A10)
#define PROTO_SYNCCLIENTAUTHORITYENTITYDELTANOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6728F50)
#define PROTO_SYNCCLIENTAUTHORITYENTITYDELTANOTIFY_GET_PLAYERUID_OFFSET UNITYSDK_OFFSET(0x6727CF0)
#define PROTO_SYNCCLIENTAUTHORITYENTITYDELTANOTIFY_GET_REPDELTALIST_OFFSET UNITYSDK_OFFSET(0x67278D0)
#define PROTO_SYNCCLIENTAUTHORITYENTITYDELTANOTIFY_GET_SCENEINDEX_OFFSET UNITYSDK_OFFSET(0x6728170)
#define PROTO_SYNCCLIENTAUTHORITYENTITYDELTANOTIFY_GET_SENDERLOCALTIME_OFFSET UNITYSDK_OFFSET(0x6728A30)
#define PROTO_SYNCCLIENTAUTHORITYENTITYDELTANOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6727B30)
#define PROTO_SYNCCLIENTAUTHORITYENTITYDELTANOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x67278E0)
#define PROTO_SYNCCLIENTAUTHORITYENTITYDELTANOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6728CB0)
#define PROTO_SYNCCLIENTAUTHORITYENTITYDELTANOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6728BD0)
#define PROTO_SYNCCLIENTAUTHORITYENTITYDELTANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6727FA0)
#define PROTO_SYNCCLIENTAUTHORITYENTITYDELTANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6727D10)
#define PROTO_SYNCCLIENTAUTHORITYENTITYDELTANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6728380)
#define PROTO_SYNCCLIENTAUTHORITYENTITYDELTANOTIFY_SET_PLAYERUID_OFFSET UNITYSDK_OFFSET(0x6727CE0)
#define PROTO_SYNCCLIENTAUTHORITYENTITYDELTANOTIFY_SET_SCENEINDEX_OFFSET UNITYSDK_OFFSET(0x6728F00)
#define PROTO_SYNCCLIENTAUTHORITYENTITYDELTANOTIFY_SET_SENDERLOCALTIME_OFFSET UNITYSDK_OFFSET(0x6728EC0)
#define PROTO_SYNCCLIENTAUTHORITYENTITYDELTANOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6728F20)
#define PROTO_SYNCCLIENTAUTHORITYENTITYDELTANOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6728ED0)
#define PROTO_SYNCCLIENTAUTHORITYENTITYDELTANOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6728250)
#define PROTO_SYNCCLIENTAUTHORITYENTITYDELTANOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6728D20)
#define PROTO_SYNCCLIENTAUTHORITYENTITYDELTANOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6728180)

namespace Proto
{
	inline static constexpr unsigned int SyncClientAuthorityEntityDeltaNotify_TypeDefinitionIndex = 31302;

	class SyncClientAuthorityEntityDeltaNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::RepEntityDelta*>** StaticGet__repeated_repDeltaList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::RepEntityDelta*>**)Il2CppClass::FromTypeDefinitionIndex(SyncClientAuthorityEntityDeltaNotify_TypeDefinitionIndex)->GetStaticField(0x16800, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SyncClientAuthorityEntityDeltaNotify_TypeDefinitionIndex)->GetStaticField(0x16808, 2);
		}
		::Proto::SceneIndex* sceneIndex_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::RepEntityDelta*>* repDeltaList_; // 0x28
		::System::UInt32 playerUid_; // 0x30
		::System::UInt32 senderLocalTime_; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYDELTANOTIFY__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYDELTANOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::SyncClientAuthorityEntityDeltaNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncClientAuthorityEntityDeltaNotify*))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYDELTANOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::RepEntityDelta*>* get_RepDeltaList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::RepEntityDelta*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYDELTANOTIFY_GET_REPDELTALIST_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYDELTANOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYDELTANOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::SyncClientAuthorityEntityDeltaNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncClientAuthorityEntityDeltaNotify*))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYDELTANOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_PlayerUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYDELTANOTIFY_SET_PLAYERUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_PlayerUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYDELTANOTIFY_GET_PLAYERUID_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYDELTANOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYDELTANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYDELTANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::SceneIndex* get_SceneIndex()
		{
			return ((::Proto::SceneIndex*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYDELTANOTIFY_GET_SCENEINDEX_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYDELTANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYDELTANOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::SyncClientAuthorityEntityDeltaNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncClientAuthorityEntityDeltaNotify*))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYDELTANOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_SenderLocalTime()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYDELTANOTIFY_GET_SENDERLOCALTIME_OFFSET))(this);
		}

		static ::Proto::SyncClientAuthorityEntityDeltaNotify* CreateInstance()
		{
			return ((::Proto::SyncClientAuthorityEntityDeltaNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYDELTANOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::Proto::SyncClientAuthorityEntityDeltaNotify* Clone()
		{
			return ((::Proto::SyncClientAuthorityEntityDeltaNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYDELTANOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void set_SenderLocalTime(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYDELTANOTIFY_SET_SENDERLOCALTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYDELTANOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_SceneIndex(::Proto::SceneIndex* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneIndex*))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYDELTANOTIFY_SET_SCENEINDEX_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::SyncClientAuthorityEntityDeltaNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SyncClientAuthorityEntityDeltaNotify*&))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYDELTANOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void OnClone(::Proto::SyncClientAuthorityEntityDeltaNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncClientAuthorityEntityDeltaNotify*&))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYDELTANOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::Proto::SyncClientAuthorityEntityDeltaNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SyncClientAuthorityEntityDeltaNotify*))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYDELTANOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYDELTANOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYDELTANOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYDELTANOTIFY_GET_PARSER_OFFSET))();
		}
	};
}
