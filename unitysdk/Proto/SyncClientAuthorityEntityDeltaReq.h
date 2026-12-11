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

#define PROTO_SYNCCLIENTAUTHORITYENTITYDELTAREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7DA8C90)
#define PROTO_SYNCCLIENTAUTHORITYENTITYDELTAREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7DA8A20)
#define PROTO_SYNCCLIENTAUTHORITYENTITYDELTAREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7DA9610)
#define PROTO_SYNCCLIENTAUTHORITYENTITYDELTAREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7DA9C80)
#define PROTO_SYNCCLIENTAUTHORITYENTITYDELTAREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7DA9D70)
#define PROTO_SYNCCLIENTAUTHORITYENTITYDELTAREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7DA9340)
#define PROTO_SYNCCLIENTAUTHORITYENTITYDELTAREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7DA9840)
#define PROTO_SYNCCLIENTAUTHORITYENTITYDELTAREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7DA8CA0)
#define PROTO_SYNCCLIENTAUTHORITYENTITYDELTAREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7DA99F0)
#define PROTO_SYNCCLIENTAUTHORITYENTITYDELTAREQ_GET_REPDELTALIST_OFFSET UNITYSDK_OFFSET(0x7DA8B50)
#define PROTO_SYNCCLIENTAUTHORITYENTITYDELTAREQ_GET_SCENEINDEX_OFFSET UNITYSDK_OFFSET(0x7DA8B40)
#define PROTO_SYNCCLIENTAUTHORITYENTITYDELTAREQ_GET_SENDERLOCALTIME_OFFSET UNITYSDK_OFFSET(0x7DA9ED0)
#define PROTO_SYNCCLIENTAUTHORITYENTITYDELTAREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7DA9850)
#define PROTO_SYNCCLIENTAUTHORITYENTITYDELTAREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7DA8DC0)
#define PROTO_SYNCCLIENTAUTHORITYENTITYDELTAREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7DA9C00)
#define PROTO_SYNCCLIENTAUTHORITYENTITYDELTAREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7DA9D20)
#define PROTO_SYNCCLIENTAUTHORITYENTITYDELTAREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7DA9180)
#define PROTO_SYNCCLIENTAUTHORITYENTITYDELTAREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7DA9A30)
#define PROTO_SYNCCLIENTAUTHORITYENTITYDELTAREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7DA9150)
#define PROTO_SYNCCLIENTAUTHORITYENTITYDELTAREQ_SET_SCENEINDEX_OFFSET UNITYSDK_OFFSET(0x7DA9C70)
#define PROTO_SYNCCLIENTAUTHORITYENTITYDELTAREQ_SET_SENDERLOCALTIME_OFFSET UNITYSDK_OFFSET(0x7DA9A20)
#define PROTO_SYNCCLIENTAUTHORITYENTITYDELTAREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7DA9810)
#define PROTO_SYNCCLIENTAUTHORITYENTITYDELTAREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7DA9CF0)
#define PROTO_SYNCCLIENTAUTHORITYENTITYDELTAREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7DA8B60)
#define PROTO_SYNCCLIENTAUTHORITYENTITYDELTAREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7DA9080)
#define PROTO_SYNCCLIENTAUTHORITYENTITYDELTAREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7DA8EF0)

namespace Proto
{
	inline static constexpr unsigned int SyncClientAuthorityEntityDeltaReq_TypeDefinitionIndex = 39213;

	class SyncClientAuthorityEntityDeltaReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::RepEntityDelta*>** StaticGet__repeated_repDeltaList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::RepEntityDelta*>**)Il2CppClass::FromTypeDefinitionIndex(SyncClientAuthorityEntityDeltaReq_TypeDefinitionIndex)->GetStaticField(0x1A9B8, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SyncClientAuthorityEntityDeltaReq_TypeDefinitionIndex)->GetStaticField(0x1A9C0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::RepEntityDelta*>* repDeltaList_; // 0x20
		::Proto::SceneIndex* sceneIndex_; // 0x28
		::System::UInt32 senderLocalTime_; // 0x30

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYDELTAREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::SyncClientAuthorityEntityDeltaReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncClientAuthorityEntityDeltaReq*))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYDELTAREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYDELTAREQ__CTOR_1_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYDELTAREQ_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::SceneIndex* get_SceneIndex()
		{
			return ((::Proto::SceneIndex*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYDELTAREQ_GET_SCENEINDEX_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::RepEntityDelta*>* get_RepDeltaList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::RepEntityDelta*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYDELTAREQ_GET_REPDELTALIST_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYDELTAREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYDELTAREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYDELTAREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYDELTAREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYDELTAREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::SyncClientAuthorityEntityDeltaReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncClientAuthorityEntityDeltaReq*))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYDELTAREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYDELTAREQ_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::SyncClientAuthorityEntityDeltaReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SyncClientAuthorityEntityDeltaReq*))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYDELTAREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Proto::SyncClientAuthorityEntityDeltaReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncClientAuthorityEntityDeltaReq*))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYDELTAREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYDELTAREQ_GET_PARSER_OFFSET))();
		}

		::System::Void set_SenderLocalTime(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYDELTAREQ_SET_SENDERLOCALTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYDELTAREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::SyncClientAuthorityEntityDeltaReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncClientAuthorityEntityDeltaReq*&))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYDELTAREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_SceneIndex(::Proto::SceneIndex* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneIndex*))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYDELTAREQ_SET_SCENEINDEX_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::SyncClientAuthorityEntityDeltaReq* Clone()
		{
			return ((::Proto::SyncClientAuthorityEntityDeltaReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYDELTAREQ_CLONE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYDELTAREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::SyncClientAuthorityEntityDeltaReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SyncClientAuthorityEntityDeltaReq*&))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYDELTAREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Proto::SyncClientAuthorityEntityDeltaReq* CreateInstance()
		{
			return ((::Proto::SyncClientAuthorityEntityDeltaReq*(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYDELTAREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYDELTAREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::UInt32 get_SenderLocalTime()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYDELTAREQ_GET_SENDERLOCALTIME_OFFSET))(this);
		}
	};
}
