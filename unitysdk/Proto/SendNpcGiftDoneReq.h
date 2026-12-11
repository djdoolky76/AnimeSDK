#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Proto/SendNpcGiftReason.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_SENDNPCGIFTDONEREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7EBB470)
#define PROTO_SENDNPCGIFTDONEREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7EBAAF0)
#define PROTO_SENDNPCGIFTDONEREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7EBB240)
#define PROTO_SENDNPCGIFTDONEREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7EBAD40)
#define PROTO_SENDNPCGIFTDONEREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7EBA610)
#define PROTO_SENDNPCGIFTDONEREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7EBAEF0)
#define PROTO_SENDNPCGIFTDONEREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7EBB4F0)
#define PROTO_SENDNPCGIFTDONEREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7EBB040)
#define PROTO_SENDNPCGIFTDONEREQ_GET_ISSEND_OFFSET UNITYSDK_OFFSET(0x7EBA600)
#define PROTO_SENDNPCGIFTDONEREQ_GET_ITEMGUID_OFFSET UNITYSDK_OFFSET(0x7EBB570)
#define PROTO_SENDNPCGIFTDONEREQ_GET_NPCCONFIGID_OFFSET UNITYSDK_OFFSET(0x7EBB560)
#define PROTO_SENDNPCGIFTDONEREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7EBB4B0)
#define PROTO_SENDNPCGIFTDONEREQ_GET_REASON_OFFSET UNITYSDK_OFFSET(0x7EBA5F0)
#define PROTO_SENDNPCGIFTDONEREQ_GET_TAGIDLIST_OFFSET UNITYSDK_OFFSET(0x7EBB700)
#define PROTO_SENDNPCGIFTDONEREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7EBB500)
#define PROTO_SENDNPCGIFTDONEREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7EBB310)
#define PROTO_SENDNPCGIFTDONEREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7EBADD0)
#define PROTO_SENDNPCGIFTDONEREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7EBA710)
#define PROTO_SENDNPCGIFTDONEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7EBB580)
#define PROTO_SENDNPCGIFTDONEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7EBA7D0)
#define PROTO_SENDNPCGIFTDONEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7EBB000)
#define PROTO_SENDNPCGIFTDONEREQ_SET_ISSEND_OFFSET UNITYSDK_OFFSET(0x7EBB6C0)
#define PROTO_SENDNPCGIFTDONEREQ_SET_ITEMGUID_OFFSET UNITYSDK_OFFSET(0x7EBB6D0)
#define PROTO_SENDNPCGIFTDONEREQ_SET_NPCCONFIGID_OFFSET UNITYSDK_OFFSET(0x7EBB6E0)
#define PROTO_SENDNPCGIFTDONEREQ_SET_REASON_OFFSET UNITYSDK_OFFSET(0x7EBB6F0)
#define PROTO_SENDNPCGIFTDONEREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7EBB480)
#define PROTO_SENDNPCGIFTDONEREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7EBB440)
#define PROTO_SENDNPCGIFTDONEREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7EBB160)
#define PROTO_SENDNPCGIFTDONEREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7EBAE40)
#define PROTO_SENDNPCGIFTDONEREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7EBA760)

namespace Proto
{
	inline static constexpr unsigned int SendNpcGiftDoneReq_TypeDefinitionIndex = 27654;

	class SendNpcGiftDoneReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_tagIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(SendNpcGiftDoneReq_TypeDefinitionIndex)->GetStaticField(0x14088, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SendNpcGiftDoneReq_TypeDefinitionIndex)->GetStaticField(0x14090, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* tagIdList_; // 0x20
		::System::UInt32 npcConfigId_; // 0x28
		::Proto::SendNpcGiftReason reason_; // 0x2C
		::System::Boolean isSend_; // 0x30
		::System::Byte _padding0[0x7];
		::System::UInt64 itemGuid_; // 0x38

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTDONEREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTDONEREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::SendNpcGiftDoneReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SendNpcGiftDoneReq*))((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTDONEREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::SendNpcGiftReason get_Reason()
		{
			return ((::Proto::SendNpcGiftReason(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTDONEREQ_GET_REASON_OFFSET))(this);
		}

		::System::Boolean get_IsSend()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTDONEREQ_GET_ISSEND_OFFSET))(this);
		}

		static ::Proto::SendNpcGiftDoneReq* CreateInstance()
		{
			return ((::Proto::SendNpcGiftDoneReq*(*)())((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTDONEREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTDONEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTDONEREQ_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::SendNpcGiftDoneReq* Clone()
		{
			return ((::Proto::SendNpcGiftDoneReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTDONEREQ_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::SendNpcGiftDoneReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SendNpcGiftDoneReq*&))((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTDONEREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTDONEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTDONEREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::SendNpcGiftDoneReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SendNpcGiftDoneReq*))((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTDONEREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTDONEREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTDONEREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTDONEREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTDONEREQ_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTDONEREQ_GET_PARSER_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTDONEREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::SendNpcGiftDoneReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SendNpcGiftDoneReq*))((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTDONEREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::SendNpcGiftDoneReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SendNpcGiftDoneReq*&))((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTDONEREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::Proto::SendNpcGiftDoneReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SendNpcGiftDoneReq*))((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTDONEREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_NpcConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTDONEREQ_GET_NPCCONFIGID_OFFSET))(this);
		}

		::System::UInt64 get_ItemGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTDONEREQ_GET_ITEMGUID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTDONEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_IsSend(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTDONEREQ_SET_ISSEND_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ItemGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTDONEREQ_SET_ITEMGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_NpcConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTDONEREQ_SET_NPCCONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Reason(::Proto::SendNpcGiftReason E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SendNpcGiftReason))((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTDONEREQ_SET_REASON_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_TagIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTDONEREQ_GET_TAGIDLIST_OFFSET))(this);
		}
	};
}
