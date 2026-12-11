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
namespace Proto { class NpcAffairTransferInfo; }
namespace System { class String; }

#define PROTO_NPCAFFAIRTRANSFERREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6B76120)
#define PROTO_NPCAFFAIRTRANSFERREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6B76BC0)
#define PROTO_NPCAFFAIRTRANSFERREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6B76130)
#define PROTO_NPCAFFAIRTRANSFERREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6B763E0)
#define PROTO_NPCAFFAIRTRANSFERREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6B75DC0)
#define PROTO_NPCAFFAIRTRANSFERREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6B764E0)
#define PROTO_NPCAFFAIRTRANSFERREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6B76BB0)
#define PROTO_NPCAFFAIRTRANSFERREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6B75CA0)
#define PROTO_NPCAFFAIRTRANSFERREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6B769C0)
#define PROTO_NPCAFFAIRTRANSFERREQ_GET_TRANSFERINFOLIST_OFFSET UNITYSDK_OFFSET(0x6B75BC0)
#define PROTO_NPCAFFAIRTRANSFERREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6B76AC0)
#define PROTO_NPCAFFAIRTRANSFERREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6B76890)
#define PROTO_NPCAFFAIRTRANSFERREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6B76470)
#define PROTO_NPCAFFAIRTRANSFERREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6B75F50)
#define PROTO_NPCAFFAIRTRANSFERREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6B76A00)
#define PROTO_NPCAFFAIRTRANSFERREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6B76B30)
#define PROTO_NPCAFFAIRTRANSFERREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6B760E0)
#define PROTO_NPCAFFAIRTRANSFERREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6B763B0)
#define PROTO_NPCAFFAIRTRANSFERREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6B76C30)
#define PROTO_NPCAFFAIRTRANSFERREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6B76280)
#define PROTO_NPCAFFAIRTRANSFERREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6B75FA0)
#define PROTO_NPCAFFAIRTRANSFERREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6B75BD0)

namespace Proto
{
	inline static constexpr unsigned int NpcAffairTransferReq_TypeDefinitionIndex = 33376;

	class NpcAffairTransferReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::NpcAffairTransferInfo*>** StaticGet__repeated_transferInfoList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::NpcAffairTransferInfo*>**)Il2CppClass::FromTypeDefinitionIndex(NpcAffairTransferReq_TypeDefinitionIndex)->GetStaticField(0x136D8, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcAffairTransferReq_TypeDefinitionIndex)->GetStaticField(0x136E0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcAffairTransferInfo*>* transferInfoList_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTRANSFERREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::NpcAffairTransferReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcAffairTransferReq*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTRANSFERREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTRANSFERREQ__CCTOR_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcAffairTransferInfo*>* get_TransferInfoList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcAffairTransferInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTRANSFERREQ_GET_TRANSFERINFOLIST_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTRANSFERREQ_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Proto::NpcAffairTransferReq* CreateInstance()
		{
			return ((::Proto::NpcAffairTransferReq*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTRANSFERREQ_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTRANSFERREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTRANSFERREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTRANSFERREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTRANSFERREQ_TOSTRING_OFFSET))(this);
		}

		::Proto::NpcAffairTransferReq* Clone()
		{
			return ((::Proto::NpcAffairTransferReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTRANSFERREQ_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::NpcAffairTransferReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcAffairTransferReq*&))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTRANSFERREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcAffairTransferReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcAffairTransferReq*&))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTRANSFERREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTRANSFERREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTRANSFERREQ_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTRANSFERREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::NpcAffairTransferReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcAffairTransferReq*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTRANSFERREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTRANSFERREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::NpcAffairTransferReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcAffairTransferReq*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTRANSFERREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::NpcAffairTransferReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcAffairTransferReq*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTRANSFERREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTRANSFERREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTRANSFERREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
