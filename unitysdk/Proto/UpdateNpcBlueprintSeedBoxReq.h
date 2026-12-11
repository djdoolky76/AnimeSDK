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

#define PROTO_UPDATENPCBLUEPRINTSEEDBOXREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7F29140)
#define PROTO_UPDATENPCBLUEPRINTSEEDBOXREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7F28940)
#define PROTO_UPDATENPCBLUEPRINTSEEDBOXREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7F28C30)
#define PROTO_UPDATENPCBLUEPRINTSEEDBOXREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7F29070)
#define PROTO_UPDATENPCBLUEPRINTSEEDBOXREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F28040)
#define PROTO_UPDATENPCBLUEPRINTSEEDBOXREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7F28ED0)
#define PROTO_UPDATENPCBLUEPRINTSEEDBOXREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7F29010)
#define PROTO_UPDATENPCBLUEPRINTSEEDBOXREQ_GET_ADDNUM_OFFSET UNITYSDK_OFFSET(0x7F28160)
#define PROTO_UPDATENPCBLUEPRINTSEEDBOXREQ_GET_BPGUID_OFFSET UNITYSDK_OFFSET(0x7F28FA0)
#define PROTO_UPDATENPCBLUEPRINTSEEDBOXREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F286A0)
#define PROTO_UPDATENPCBLUEPRINTSEEDBOXREQ_GET_ISCLEAR_OFFSET UNITYSDK_OFFSET(0x7F28C20)
#define PROTO_UPDATENPCBLUEPRINTSEEDBOXREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7F28170)
#define PROTO_UPDATENPCBLUEPRINTSEEDBOXREQ_GET_SEEDGUID_OFFSET UNITYSDK_OFFSET(0x7F28C00)
#define PROTO_UPDATENPCBLUEPRINTSEEDBOXREQ_GET_SLOTID_OFFSET UNITYSDK_OFFSET(0x7F29020)
#define PROTO_UPDATENPCBLUEPRINTSEEDBOXREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7F28900)
#define PROTO_UPDATENPCBLUEPRINTSEEDBOXREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F287D0)
#define PROTO_UPDATENPCBLUEPRINTSEEDBOXREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7F28DA0)
#define PROTO_UPDATENPCBLUEPRINTSEEDBOXREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F280F0)
#define PROTO_UPDATENPCBLUEPRINTSEEDBOXREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F28580)
#define PROTO_UPDATENPCBLUEPRINTSEEDBOXREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7F281B0)
#define PROTO_UPDATENPCBLUEPRINTSEEDBOXREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F28660)
#define PROTO_UPDATENPCBLUEPRINTSEEDBOXREQ_SET_ADDNUM_OFFSET UNITYSDK_OFFSET(0x7F29060)
#define PROTO_UPDATENPCBLUEPRINTSEEDBOXREQ_SET_BPGUID_OFFSET UNITYSDK_OFFSET(0x7F287C0)
#define PROTO_UPDATENPCBLUEPRINTSEEDBOXREQ_SET_ISCLEAR_OFFSET UNITYSDK_OFFSET(0x7F28570)
#define PROTO_UPDATENPCBLUEPRINTSEEDBOXREQ_SET_SEEDGUID_OFFSET UNITYSDK_OFFSET(0x7F28650)
#define PROTO_UPDATENPCBLUEPRINTSEEDBOXREQ_SET_SLOTID_OFFSET UNITYSDK_OFFSET(0x7F28C10)
#define PROTO_UPDATENPCBLUEPRINTSEEDBOXREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7F29030)
#define PROTO_UPDATENPCBLUEPRINTSEEDBOXREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7F29110)
#define PROTO_UPDATENPCBLUEPRINTSEEDBOXREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7F28CD0)
#define PROTO_UPDATENPCBLUEPRINTSEEDBOXREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7F28FB0)
#define PROTO_UPDATENPCBLUEPRINTSEEDBOXREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7F28140)

namespace Proto
{
	inline static constexpr unsigned int UpdateNpcBlueprintSeedBoxReq_TypeDefinitionIndex = 39779;

	class UpdateNpcBlueprintSeedBoxReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(UpdateNpcBlueprintSeedBoxReq_TypeDefinitionIndex)->GetStaticField(0x1DC28, 2);
		}
		::System::UInt32 addNum_; // 0x20
		::System::UInt32 slotId_; // 0x24
		::System::Boolean isClear_; // 0x28
		::System::Byte _padding0[0x7];
		::System::UInt64 seedGuid_; // 0x30
		::System::UInt64 bpGuid_; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCBLUEPRINTSEEDBOXREQ__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATENPCBLUEPRINTSEEDBOXREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::UpdateNpcBlueprintSeedBoxReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateNpcBlueprintSeedBoxReq*))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCBLUEPRINTSEEDBOXREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::UpdateNpcBlueprintSeedBoxReq* CreateInstance()
		{
			return ((::Proto::UpdateNpcBlueprintSeedBoxReq*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATENPCBLUEPRINTSEEDBOXREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::UInt32 get_AddNum()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCBLUEPRINTSEEDBOXREQ_GET_ADDNUM_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATENPCBLUEPRINTSEEDBOXREQ_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCBLUEPRINTSEEDBOXREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_IsClear(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCBLUEPRINTSEEDBOXREQ_SET_ISCLEAR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCBLUEPRINTSEEDBOXREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_SeedGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCBLUEPRINTSEEDBOXREQ_SET_SEEDGUID_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::UpdateNpcBlueprintSeedBoxReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::UpdateNpcBlueprintSeedBoxReq*&))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCBLUEPRINTSEEDBOXREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCBLUEPRINTSEEDBOXREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_BpGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCBLUEPRINTSEEDBOXREQ_SET_BPGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCBLUEPRINTSEEDBOXREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::UpdateNpcBlueprintSeedBoxReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateNpcBlueprintSeedBoxReq*))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCBLUEPRINTSEEDBOXREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCBLUEPRINTSEEDBOXREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt64 get_SeedGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCBLUEPRINTSEEDBOXREQ_GET_SEEDGUID_OFFSET))(this);
		}

		::System::Void set_SlotId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCBLUEPRINTSEEDBOXREQ_SET_SLOTID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsClear()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCBLUEPRINTSEEDBOXREQ_GET_ISCLEAR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCBLUEPRINTSEEDBOXREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::UpdateNpcBlueprintSeedBoxReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateNpcBlueprintSeedBoxReq*&))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCBLUEPRINTSEEDBOXREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt64 get_BpGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCBLUEPRINTSEEDBOXREQ_GET_BPGUID_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::UpdateNpcBlueprintSeedBoxReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateNpcBlueprintSeedBoxReq*))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCBLUEPRINTSEEDBOXREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::UpdateNpcBlueprintSeedBoxReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::UpdateNpcBlueprintSeedBoxReq*))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCBLUEPRINTSEEDBOXREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_SlotId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCBLUEPRINTSEEDBOXREQ_GET_SLOTID_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCBLUEPRINTSEEDBOXREQ_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATENPCBLUEPRINTSEEDBOXREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_AddNum(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCBLUEPRINTSEEDBOXREQ_SET_ADDNUM_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::UpdateNpcBlueprintSeedBoxReq* Clone()
		{
			return ((::Proto::UpdateNpcBlueprintSeedBoxReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCBLUEPRINTSEEDBOXREQ_CLONE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCBLUEPRINTSEEDBOXREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCBLUEPRINTSEEDBOXREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
