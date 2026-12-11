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

#define PROTO_NPCGEMIDENTIFYRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6481480)
#define PROTO_NPCGEMIDENTIFYRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6480F80)
#define PROTO_NPCGEMIDENTIFYRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6480B90)
#define PROTO_NPCGEMIDENTIFYRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6480880)
#define PROTO_NPCGEMIDENTIFYRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6481490)
#define PROTO_NPCGEMIDENTIFYRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6480A30)
#define PROTO_NPCGEMIDENTIFYRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x64815E0)
#define PROTO_NPCGEMIDENTIFYRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6480C70)
#define PROTO_NPCGEMIDENTIFYRSP_GET_FROMITEMGUID_OFFSET UNITYSDK_OFFSET(0x64812A0)
#define PROTO_NPCGEMIDENTIFYRSP_GET_INTERACTIONID_OFFSET UNITYSDK_OFFSET(0x6480800)
#define PROTO_NPCGEMIDENTIFYRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6480B50)
#define PROTO_NPCGEMIDENTIFYRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6481440)
#define PROTO_NPCGEMIDENTIFYRSP_GET_TOITEMGUID_OFFSET UNITYSDK_OFFSET(0x6480D90)
#define PROTO_NPCGEMIDENTIFYRSP_GET_TOITEMIDLIST_OFFSET UNITYSDK_OFFSET(0x64812C0)
#define PROTO_NPCGEMIDENTIFYRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6481310)
#define PROTO_NPCGEMIDENTIFYRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6480F20)
#define PROTO_NPCGEMIDENTIFYRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6480910)
#define PROTO_NPCGEMIDENTIFYRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6480DA0)
#define PROTO_NPCGEMIDENTIFYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6480DF0)
#define PROTO_NPCGEMIDENTIFYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x64815F0)
#define PROTO_NPCGEMIDENTIFYRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x64815A0)
#define PROTO_NPCGEMIDENTIFYRSP_SET_FROMITEMGUID_OFFSET UNITYSDK_OFFSET(0x64812B0)
#define PROTO_NPCGEMIDENTIFYRSP_SET_INTERACTIONID_OFFSET UNITYSDK_OFFSET(0x64812D0)
#define PROTO_NPCGEMIDENTIFYRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6480C60)
#define PROTO_NPCGEMIDENTIFYRSP_SET_TOITEMGUID_OFFSET UNITYSDK_OFFSET(0x6481590)
#define PROTO_NPCGEMIDENTIFYRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x64812E0)
#define PROTO_NPCGEMIDENTIFYRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6481450)
#define PROTO_NPCGEMIDENTIFYRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6480720)
#define PROTO_NPCGEMIDENTIFYRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6480980)
#define PROTO_NPCGEMIDENTIFYRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6480810)

namespace Proto
{
	inline static constexpr unsigned int NpcGemIdentifyRsp_TypeDefinitionIndex = 29680;

	class NpcGemIdentifyRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcGemIdentifyRsp_TypeDefinitionIndex)->GetStaticField(0x13918, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_toItemIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(NpcGemIdentifyRsp_TypeDefinitionIndex)->GetStaticField(0x13920, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* toItemIdList_; // 0x20
		::System::UInt64 fromItemGuid_; // 0x28
		::System::UInt64 toItemGuid_; // 0x30
		::System::UInt32 interactionId_; // 0x38
		::System::Int32 retcode_; // 0x3C

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCGEMIDENTIFYRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGEMIDENTIFYRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::NpcGemIdentifyRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcGemIdentifyRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCGEMIDENTIFYRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_InteractionId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGEMIDENTIFYRSP_GET_INTERACTIONID_OFFSET))(this);
		}

		::Proto::NpcGemIdentifyRsp* Clone()
		{
			return ((::Proto::NpcGemIdentifyRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGEMIDENTIFYRSP_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::NpcGemIdentifyRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcGemIdentifyRsp*&))((::PBYTE)hIl2Cpp + PROTO_NPCGEMIDENTIFYRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCGEMIDENTIFYRSP_GET_PARSER_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCGEMIDENTIFYRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCGEMIDENTIFYRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCGEMIDENTIFYRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::UInt64 get_ToItemGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGEMIDENTIFYRSP_GET_TOITEMGUID_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcGemIdentifyRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcGemIdentifyRsp*&))((::PBYTE)hIl2Cpp + PROTO_NPCGEMIDENTIFYRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCGEMIDENTIFYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::Proto::NpcGemIdentifyRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcGemIdentifyRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCGEMIDENTIFYRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGEMIDENTIFYRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt64 get_FromItemGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGEMIDENTIFYRSP_GET_FROMITEMGUID_OFFSET))(this);
		}

		::System::Void set_FromItemGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_NPCGEMIDENTIFYRSP_SET_FROMITEMGUID_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_ToItemIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGEMIDENTIFYRSP_GET_TOITEMIDLIST_OFFSET))(this);
		}

		::System::Void set_InteractionId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCGEMIDENTIFYRSP_SET_INTERACTIONID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGEMIDENTIFYRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCGEMIDENTIFYRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGEMIDENTIFYRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCGEMIDENTIFYRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::NpcGemIdentifyRsp* CreateInstance()
		{
			return ((::Proto::NpcGemIdentifyRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCGEMIDENTIFYRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_ToItemGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_NPCGEMIDENTIFYRSP_SET_TOITEMGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCGEMIDENTIFYRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGEMIDENTIFYRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::NpcGemIdentifyRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcGemIdentifyRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCGEMIDENTIFYRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::NpcGemIdentifyRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcGemIdentifyRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCGEMIDENTIFYRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCGEMIDENTIFYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
