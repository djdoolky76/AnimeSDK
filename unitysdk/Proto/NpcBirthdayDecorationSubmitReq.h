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

#define PROTO_NPCBIRTHDAYDECORATIONSUBMITREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x80A6AD0)
#define PROTO_NPCBIRTHDAYDECORATIONSUBMITREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x80A6EA0)
#define PROTO_NPCBIRTHDAYDECORATIONSUBMITREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x80A7410)
#define PROTO_NPCBIRTHDAYDECORATIONSUBMITREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x80A6C00)
#define PROTO_NPCBIRTHDAYDECORATIONSUBMITREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x80A7730)
#define PROTO_NPCBIRTHDAYDECORATIONSUBMITREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x80A7640)
#define PROTO_NPCBIRTHDAYDECORATIONSUBMITREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x80A6E50)
#define PROTO_NPCBIRTHDAYDECORATIONSUBMITREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x80A6AE0)
#define PROTO_NPCBIRTHDAYDECORATIONSUBMITREQ_GET_ITEMGUIDLIST_OFFSET UNITYSDK_OFFSET(0x80A74D0)
#define PROTO_NPCBIRTHDAYDECORATIONSUBMITREQ_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x80A6E90)
#define PROTO_NPCBIRTHDAYDECORATIONSUBMITREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x80A7160)
#define PROTO_NPCBIRTHDAYDECORATIONSUBMITREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x80A7600)
#define PROTO_NPCBIRTHDAYDECORATIONSUBMITREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x80A71A0)
#define PROTO_NPCBIRTHDAYDECORATIONSUBMITREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x80A6C70)
#define PROTO_NPCBIRTHDAYDECORATIONSUBMITREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x80A7100)
#define PROTO_NPCBIRTHDAYDECORATIONSUBMITREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x80A72D0)
#define PROTO_NPCBIRTHDAYDECORATIONSUBMITREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x80A6F90)
#define PROTO_NPCBIRTHDAYDECORATIONSUBMITREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x80A74E0)
#define PROTO_NPCBIRTHDAYDECORATIONSUBMITREQ_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x80A7150)
#define PROTO_NPCBIRTHDAYDECORATIONSUBMITREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x80A70D0)
#define PROTO_NPCBIRTHDAYDECORATIONSUBMITREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x80A6E60)
#define PROTO_NPCBIRTHDAYDECORATIONSUBMITREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x80A7520)
#define PROTO_NPCBIRTHDAYDECORATIONSUBMITREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x80A73A0)
#define PROTO_NPCBIRTHDAYDECORATIONSUBMITREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x80A6DC0)

namespace Proto
{
	inline static constexpr unsigned int NpcBirthdayDecorationSubmitReq_TypeDefinitionIndex = 40617;

	class NpcBirthdayDecorationSubmitReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcBirthdayDecorationSubmitReq_TypeDefinitionIndex)->GetStaticField(0x13728, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt64>** StaticGet__repeated_itemGuidList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt64>**)Il2CppClass::FromTypeDefinitionIndex(NpcBirthdayDecorationSubmitReq_TypeDefinitionIndex)->GetStaticField(0x13730, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* itemGuidList_; // 0x20
		::System::UInt32 npcCfgId_; // 0x28

		::System::Void _ctor(::Proto::NpcBirthdayDecorationSubmitReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcBirthdayDecorationSubmitReq*))((::PBYTE)hIl2Cpp + PROTO_NPCBIRTHDAYDECORATIONSUBMITREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCBIRTHDAYDECORATIONSUBMITREQ__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCBIRTHDAYDECORATIONSUBMITREQ__CCTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCBIRTHDAYDECORATIONSUBMITREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCBIRTHDAYDECORATIONSUBMITREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::NpcBirthdayDecorationSubmitReq* Clone()
		{
			return ((::Proto::NpcBirthdayDecorationSubmitReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCBIRTHDAYDECORATIONSUBMITREQ_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::NpcBirthdayDecorationSubmitReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcBirthdayDecorationSubmitReq*))((::PBYTE)hIl2Cpp + PROTO_NPCBIRTHDAYDECORATIONSUBMITREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCBIRTHDAYDECORATIONSUBMITREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCBIRTHDAYDECORATIONSUBMITREQ_GET_NPCCFGID_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCBIRTHDAYDECORATIONSUBMITREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCBIRTHDAYDECORATIONSUBMITREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCBIRTHDAYDECORATIONSUBMITREQ_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcBirthdayDecorationSubmitReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcBirthdayDecorationSubmitReq*&))((::PBYTE)hIl2Cpp + PROTO_NPCBIRTHDAYDECORATIONSUBMITREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCBIRTHDAYDECORATIONSUBMITREQ_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCBIRTHDAYDECORATIONSUBMITREQ_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCBIRTHDAYDECORATIONSUBMITREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCBIRTHDAYDECORATIONSUBMITREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCBIRTHDAYDECORATIONSUBMITREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* get_ItemGuidList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCBIRTHDAYDECORATIONSUBMITREQ_GET_ITEMGUIDLIST_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCBIRTHDAYDECORATIONSUBMITREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::NpcBirthdayDecorationSubmitReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcBirthdayDecorationSubmitReq*))((::PBYTE)hIl2Cpp + PROTO_NPCBIRTHDAYDECORATIONSUBMITREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::NpcBirthdayDecorationSubmitReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcBirthdayDecorationSubmitReq*&))((::PBYTE)hIl2Cpp + PROTO_NPCBIRTHDAYDECORATIONSUBMITREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::Proto::NpcBirthdayDecorationSubmitReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcBirthdayDecorationSubmitReq*))((::PBYTE)hIl2Cpp + PROTO_NPCBIRTHDAYDECORATIONSUBMITREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::NpcBirthdayDecorationSubmitReq* CreateInstance()
		{
			return ((::Proto::NpcBirthdayDecorationSubmitReq*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCBIRTHDAYDECORATIONSUBMITREQ_CREATEINSTANCE_OFFSET))();
		}
	};
}
