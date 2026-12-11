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

#define PROTO_NPCWATERINGFLOWERREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6766410)
#define PROTO_NPCWATERINGFLOWERREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6766F30)
#define PROTO_NPCWATERINGFLOWERREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6766520)
#define PROTO_NPCWATERINGFLOWERREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6766910)
#define PROTO_NPCWATERINGFLOWERREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6766710)
#define PROTO_NPCWATERINGFLOWERREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6766420)
#define PROTO_NPCWATERINGFLOWERREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6766F20)
#define PROTO_NPCWATERINGFLOWERREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x67665F0)
#define PROTO_NPCWATERINGFLOWERREQ_GET_ENTITYGUIDLIST_OFFSET UNITYSDK_OFFSET(0x6766CC0)
#define PROTO_NPCWATERINGFLOWERREQ_GET_NPCGUID_OFFSET UNITYSDK_OFFSET(0x6767070)
#define PROTO_NPCWATERINGFLOWERREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6766E00)
#define PROTO_NPCWATERINGFLOWERREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6766CD0)
#define PROTO_NPCWATERINGFLOWERREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x67668D0)
#define PROTO_NPCWATERINGFLOWERREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6766980)
#define PROTO_NPCWATERINGFLOWERREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6766810)
#define PROTO_NPCWATERINGFLOWERREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6766E40)
#define PROTO_NPCWATERINGFLOWERREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x67662A0)
#define PROTO_NPCWATERINGFLOWERREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6766BA0)
#define PROTO_NPCWATERINGFLOWERREQ_SET_NPCGUID_OFFSET UNITYSDK_OFFSET(0x6766F10)
#define PROTO_NPCWATERINGFLOWERREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6766B70)
#define PROTO_NPCWATERINGFLOWERREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x67663E0)
#define PROTO_NPCWATERINGFLOWERREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6766BE0)
#define PROTO_NPCWATERINGFLOWERREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6766AE0)
#define PROTO_NPCWATERINGFLOWERREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6766860)

namespace Proto
{
	inline static constexpr unsigned int NpcWateringFlowerReq_TypeDefinitionIndex = 31471;

	class NpcWateringFlowerReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt64>** StaticGet__repeated_entityGuidList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt64>**)Il2CppClass::FromTypeDefinitionIndex(NpcWateringFlowerReq_TypeDefinitionIndex)->GetStaticField(0x13DF8, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcWateringFlowerReq_TypeDefinitionIndex)->GetStaticField(0x13E00, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* entityGuidList_; // 0x20
		::System::UInt64 npcGuid_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCWATERINGFLOWERREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCWATERINGFLOWERREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::NpcWateringFlowerReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcWateringFlowerReq*))((::PBYTE)hIl2Cpp + PROTO_NPCWATERINGFLOWERREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCWATERINGFLOWERREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCWATERINGFLOWERREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::NpcWateringFlowerReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcWateringFlowerReq*))((::PBYTE)hIl2Cpp + PROTO_NPCWATERINGFLOWERREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCWATERINGFLOWERREQ_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Proto::NpcWateringFlowerReq* CreateInstance()
		{
			return ((::Proto::NpcWateringFlowerReq*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCWATERINGFLOWERREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::NpcWateringFlowerReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcWateringFlowerReq*))((::PBYTE)hIl2Cpp + PROTO_NPCWATERINGFLOWERREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::NpcWateringFlowerReq* Clone()
		{
			return ((::Proto::NpcWateringFlowerReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCWATERINGFLOWERREQ_CLONE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCWATERINGFLOWERREQ_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCWATERINGFLOWERREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* get_EntityGuidList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCWATERINGFLOWERREQ_GET_ENTITYGUIDLIST_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCWATERINGFLOWERREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCWATERINGFLOWERREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCWATERINGFLOWERREQ_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::NpcWateringFlowerReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcWateringFlowerReq*&))((::PBYTE)hIl2Cpp + PROTO_NPCWATERINGFLOWERREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCWATERINGFLOWERREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCWATERINGFLOWERREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_NpcGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_NPCWATERINGFLOWERREQ_SET_NPCGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::NpcWateringFlowerReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcWateringFlowerReq*))((::PBYTE)hIl2Cpp + PROTO_NPCWATERINGFLOWERREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::NpcWateringFlowerReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcWateringFlowerReq*&))((::PBYTE)hIl2Cpp + PROTO_NPCWATERINGFLOWERREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCWATERINGFLOWERREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt64 get_NpcGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCWATERINGFLOWERREQ_GET_NPCGUID_OFFSET))(this);
		}
	};
}
