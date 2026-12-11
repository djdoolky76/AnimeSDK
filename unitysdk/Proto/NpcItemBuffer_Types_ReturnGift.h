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
namespace Proto { class VirtualItem; }
namespace System { class String; }

#define PROTO_NPCITEMBUFFER_TYPES_RETURNGIFT_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x8011030)
#define PROTO_NPCITEMBUFFER_TYPES_RETURNGIFT_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x80112F0)
#define PROTO_NPCITEMBUFFER_TYPES_RETURNGIFT_CLEAR_OFFSET UNITYSDK_OFFSET(0x8010AD0)
#define PROTO_NPCITEMBUFFER_TYPES_RETURNGIFT_CLONE_OFFSET UNITYSDK_OFFSET(0x800F980)
#define PROTO_NPCITEMBUFFER_TYPES_RETURNGIFT_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8010C20)
#define PROTO_NPCITEMBUFFER_TYPES_RETURNGIFT_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x8010740)
#define PROTO_NPCITEMBUFFER_TYPES_RETURNGIFT_EQUALS_OFFSET UNITYSDK_OFFSET(0x8011200)
#define PROTO_NPCITEMBUFFER_TYPES_RETURNGIFT_GET_BUFFER_OFFSET UNITYSDK_OFFSET(0x80111F0)
#define PROTO_NPCITEMBUFFER_TYPES_RETURNGIFT_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8010F10)
#define PROTO_NPCITEMBUFFER_TYPES_RETURNGIFT_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x8010ED0)
#define PROTO_NPCITEMBUFFER_TYPES_RETURNGIFT_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x80113D0)
#define PROTO_NPCITEMBUFFER_TYPES_RETURNGIFT_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x8011360)
#define PROTO_NPCITEMBUFFER_TYPES_RETURNGIFT_ONCLONE_OFFSET UNITYSDK_OFFSET(0x8011180)
#define PROTO_NPCITEMBUFFER_TYPES_RETURNGIFT_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8010DB0)
#define PROTO_NPCITEMBUFFER_TYPES_RETURNGIFT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x8011500)
#define PROTO_NPCITEMBUFFER_TYPES_RETURNGIFT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x8011270)
#define PROTO_NPCITEMBUFFER_TYPES_RETURNGIFT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8010FF0)
#define PROTO_NPCITEMBUFFER_TYPES_RETURNGIFT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8011210)
#define PROTO_NPCITEMBUFFER_TYPES_RETURNGIFT_WRITETO_OFFSET UNITYSDK_OFFSET(0x8011240)
#define PROTO_NPCITEMBUFFER_TYPES_RETURNGIFT__CCTOR_OFFSET UNITYSDK_OFFSET(0x80115C0)
#define PROTO_NPCITEMBUFFER_TYPES_RETURNGIFT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8011040)
#define PROTO_NPCITEMBUFFER_TYPES_RETURNGIFT__CTOR_OFFSET UNITYSDK_OFFSET(0x8010E00)

namespace Proto
{
	inline static constexpr unsigned int NpcItemBuffer_Types_ReturnGift_TypeDefinitionIndex = 40372;

	class NpcItemBuffer_Types_ReturnGift : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcItemBuffer_Types_ReturnGift_TypeDefinitionIndex)->GetStaticField(0x11790, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::VirtualItem*>** StaticGet__repeated_buffer_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::VirtualItem*>**)Il2CppClass::FromTypeDefinitionIndex(NpcItemBuffer_Types_ReturnGift_TypeDefinitionIndex)->GetStaticField(0x11798, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::VirtualItem*>* buffer_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCITEMBUFFER_TYPES_RETURNGIFT__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::NpcItemBuffer_Types_ReturnGift* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcItemBuffer_Types_ReturnGift*))((::PBYTE)hIl2Cpp + PROTO_NPCITEMBUFFER_TYPES_RETURNGIFT__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCITEMBUFFER_TYPES_RETURNGIFT__CCTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::NpcItemBuffer_Types_ReturnGift* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcItemBuffer_Types_ReturnGift*))((::PBYTE)hIl2Cpp + PROTO_NPCITEMBUFFER_TYPES_RETURNGIFT_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCITEMBUFFER_TYPES_RETURNGIFT_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::NpcItemBuffer_Types_ReturnGift* CreateInstance()
		{
			return ((::Proto::NpcItemBuffer_Types_ReturnGift*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCITEMBUFFER_TYPES_RETURNGIFT_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::NpcItemBuffer_Types_ReturnGift*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcItemBuffer_Types_ReturnGift*&))((::PBYTE)hIl2Cpp + PROTO_NPCITEMBUFFER_TYPES_RETURNGIFT_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCITEMBUFFER_TYPES_RETURNGIFT_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCITEMBUFFER_TYPES_RETURNGIFT_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCITEMBUFFER_TYPES_RETURNGIFT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCITEMBUFFER_TYPES_RETURNGIFT_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::NpcItemBuffer_Types_ReturnGift* Clone()
		{
			return ((::Proto::NpcItemBuffer_Types_ReturnGift*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCITEMBUFFER_TYPES_RETURNGIFT_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::NpcItemBuffer_Types_ReturnGift*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcItemBuffer_Types_ReturnGift*&))((::PBYTE)hIl2Cpp + PROTO_NPCITEMBUFFER_TYPES_RETURNGIFT_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::VirtualItem*>* get_Buffer()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::VirtualItem*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCITEMBUFFER_TYPES_RETURNGIFT_GET_BUFFER_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::NpcItemBuffer_Types_ReturnGift* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcItemBuffer_Types_ReturnGift*))((::PBYTE)hIl2Cpp + PROTO_NPCITEMBUFFER_TYPES_RETURNGIFT_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCITEMBUFFER_TYPES_RETURNGIFT_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCITEMBUFFER_TYPES_RETURNGIFT_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCITEMBUFFER_TYPES_RETURNGIFT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCITEMBUFFER_TYPES_RETURNGIFT_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::NpcItemBuffer_Types_ReturnGift* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcItemBuffer_Types_ReturnGift*))((::PBYTE)hIl2Cpp + PROTO_NPCITEMBUFFER_TYPES_RETURNGIFT_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCITEMBUFFER_TYPES_RETURNGIFT_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCITEMBUFFER_TYPES_RETURNGIFT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
