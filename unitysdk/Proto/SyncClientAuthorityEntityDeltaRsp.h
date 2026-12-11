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
namespace Proto { class RepEntitySyncResult; }
namespace System { class String; }

#define PROTO_SYNCCLIENTAUTHORITYENTITYDELTARSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7F0F560)
#define PROTO_SYNCCLIENTAUTHORITYENTITYDELTARSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7F0FEF0)
#define PROTO_SYNCCLIENTAUTHORITYENTITYDELTARSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7F0FC30)
#define PROTO_SYNCCLIENTAUTHORITYENTITYDELTARSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7F0FA40)
#define PROTO_SYNCCLIENTAUTHORITYENTITYDELTARSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F10530)
#define PROTO_SYNCCLIENTAUTHORITYENTITYDELTARSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7F0F670)
#define PROTO_SYNCCLIENTAUTHORITYENTITYDELTARSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7F0FED0)
#define PROTO_SYNCCLIENTAUTHORITYENTITYDELTARSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F0FB10)
#define PROTO_SYNCCLIENTAUTHORITYENTITYDELTARSP_GET_ENTITYRESULTS_OFFSET UNITYSDK_OFFSET(0x7F0FD90)
#define PROTO_SYNCCLIENTAUTHORITYENTITYDELTARSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7F0F3E0)
#define PROTO_SYNCCLIENTAUTHORITYENTITYDELTARSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7F106C0)
#define PROTO_SYNCCLIENTAUTHORITYENTITYDELTARSP_GET_SENDERLOCALTIME_OFFSET UNITYSDK_OFFSET(0x7F0F420)
#define PROTO_SYNCCLIENTAUTHORITYENTITYDELTARSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7F0FDA0)
#define PROTO_SYNCCLIENTAUTHORITYENTITYDELTARSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F0F570)
#define PROTO_SYNCCLIENTAUTHORITYENTITYDELTARSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7F0F600)
#define PROTO_SYNCCLIENTAUTHORITYENTITYDELTARSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F104E0)
#define PROTO_SYNCCLIENTAUTHORITYENTITYDELTARSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F101B0)
#define PROTO_SYNCCLIENTAUTHORITYENTITYDELTARSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7F102B0)
#define PROTO_SYNCCLIENTAUTHORITYENTITYDELTARSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F0FAD0)
#define PROTO_SYNCCLIENTAUTHORITYENTITYDELTARSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7F0FEE0)
#define PROTO_SYNCCLIENTAUTHORITYENTITYDELTARSP_SET_SENDERLOCALTIME_OFFSET UNITYSDK_OFFSET(0x7F102A0)
#define PROTO_SYNCCLIENTAUTHORITYENTITYDELTARSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7F0F500)
#define PROTO_SYNCCLIENTAUTHORITYENTITYDELTARSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7F0F530)
#define PROTO_SYNCCLIENTAUTHORITYENTITYDELTARSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7F10080)
#define PROTO_SYNCCLIENTAUTHORITYENTITYDELTARSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7F0F8F0)
#define PROTO_SYNCCLIENTAUTHORITYENTITYDELTARSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7F0F430)

namespace Proto
{
	inline static constexpr unsigned int SyncClientAuthorityEntityDeltaRsp_TypeDefinitionIndex = 39707;

	class SyncClientAuthorityEntityDeltaRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::RepEntitySyncResult*>** StaticGet__repeated_entityResults_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::RepEntitySyncResult*>**)Il2CppClass::FromTypeDefinitionIndex(SyncClientAuthorityEntityDeltaRsp_TypeDefinitionIndex)->GetStaticField(0x1A9C8, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SyncClientAuthorityEntityDeltaRsp_TypeDefinitionIndex)->GetStaticField(0x1A9D0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::RepEntitySyncResult*>* entityResults_; // 0x20
		::System::Int32 retcode_; // 0x28
		::System::UInt32 senderLocalTime_; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYDELTARSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::SyncClientAuthorityEntityDeltaRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncClientAuthorityEntityDeltaRsp*))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYDELTARSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYDELTARSP__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYDELTARSP_GET_PARSER_OFFSET))();
		}

		::System::UInt32 get_SenderLocalTime()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYDELTARSP_GET_SENDERLOCALTIME_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYDELTARSP_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYDELTARSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::SyncClientAuthorityEntityDeltaRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncClientAuthorityEntityDeltaRsp*))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYDELTARSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::SyncClientAuthorityEntityDeltaRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncClientAuthorityEntityDeltaRsp*&))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYDELTARSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::SyncClientAuthorityEntityDeltaRsp* Clone()
		{
			return ((::Proto::SyncClientAuthorityEntityDeltaRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYDELTARSP_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYDELTARSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::SyncClientAuthorityEntityDeltaRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncClientAuthorityEntityDeltaRsp*))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYDELTARSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::RepEntitySyncResult*>* get_EntityResults()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::RepEntitySyncResult*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYDELTARSP_GET_ENTITYRESULTS_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYDELTARSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYDELTARSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::SyncClientAuthorityEntityDeltaRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SyncClientAuthorityEntityDeltaRsp*))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYDELTARSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYDELTARSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYDELTARSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYDELTARSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYDELTARSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_SenderLocalTime(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYDELTARSP_SET_SENDERLOCALTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYDELTARSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYDELTARSP_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::SyncClientAuthorityEntityDeltaRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SyncClientAuthorityEntityDeltaRsp*&))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYDELTARSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Proto::SyncClientAuthorityEntityDeltaRsp* CreateInstance()
		{
			return ((::Proto::SyncClientAuthorityEntityDeltaRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYDELTARSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYDELTARSP_GET_RETCODE_OFFSET))(this);
		}
	};
}
