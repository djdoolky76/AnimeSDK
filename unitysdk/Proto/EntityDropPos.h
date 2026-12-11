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
namespace Proto { class Pos; }
namespace System { class String; }

#define PROTO_ENTITYDROPPOS_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7D8B110)
#define PROTO_ENTITYDROPPOS_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7D8BD90)
#define PROTO_ENTITYDROPPOS_CLEAR_OFFSET UNITYSDK_OFFSET(0x7D8BA00)
#define PROTO_ENTITYDROPPOS_CLONE_OFFSET UNITYSDK_OFFSET(0x7D8BEF0)
#define PROTO_ENTITYDROPPOS_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D8C030)
#define PROTO_ENTITYDROPPOS_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7D8B3E0)
#define PROTO_ENTITYDROPPOS_EQUALS_OFFSET UNITYSDK_OFFSET(0x7D8AE40)
#define PROTO_ENTITYDROPPOS_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D8B240)
#define PROTO_ENTITYDROPPOS_GET_ENTITYGUID_OFFSET UNITYSDK_OFFSET(0x7D8BD70)
#define PROTO_ENTITYDROPPOS_GET_INERPOSLIST_OFFSET UNITYSDK_OFFSET(0x7D8B9B0)
#define PROTO_ENTITYDROPPOS_GET_OUTERPOSLIST_OFFSET UNITYSDK_OFFSET(0x7D8B360)
#define PROTO_ENTITYDROPPOS_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7D8B0D0)
#define PROTO_ENTITYDROPPOS_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7D8BF80)
#define PROTO_ENTITYDROPPOS_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D8B730)
#define PROTO_ENTITYDROPPOS_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7D8B370)
#define PROTO_ENTITYDROPPOS_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D8AE80)
#define PROTO_ENTITYDROPPOS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D8B120)
#define PROTO_ENTITYDROPPOS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7D8BC00)
#define PROTO_ENTITYDROPPOS_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D8B9C0)
#define PROTO_ENTITYDROPPOS_SET_ENTITYGUID_OFFSET UNITYSDK_OFFSET(0x7D8BD80)
#define PROTO_ENTITYDROPPOS_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7D8AE50)
#define PROTO_ENTITYDROPPOS_WRITETO_OFFSET UNITYSDK_OFFSET(0x7D8C0D0)
#define PROTO_ENTITYDROPPOS__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D8B860)
#define PROTO_ENTITYDROPPOS__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7D8AF60)
#define PROTO_ENTITYDROPPOS__CTOR_OFFSET UNITYSDK_OFFSET(0x7D8AED0)

namespace Proto
{
	inline static constexpr unsigned int EntityDropPos_TypeDefinitionIndex = 39111;

	class EntityDropPos : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::Pos*>** StaticGet__repeated_outerPosList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::Pos*>**)Il2CppClass::FromTypeDefinitionIndex(EntityDropPos_TypeDefinitionIndex)->GetStaticField(0x1B830, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::Pos*>** StaticGet__repeated_inerPosList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::Pos*>**)Il2CppClass::FromTypeDefinitionIndex(EntityDropPos_TypeDefinitionIndex)->GetStaticField(0x1B838, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(EntityDropPos_TypeDefinitionIndex)->GetStaticField(0x1B840, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::Pos*>* inerPosList_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::Pos*>* outerPosList_; // 0x28
		::System::UInt64 entityGUID_; // 0x30

		::System::Void _ctor(::Proto::EntityDropPos* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityDropPos*))((::PBYTE)hIl2Cpp + PROTO_ENTITYDROPPOS__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYDROPPOS__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYDROPPOS__CTOR_1_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::EntityDropPos* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::EntityDropPos*))((::PBYTE)hIl2Cpp + PROTO_ENTITYDROPPOS_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYDROPPOS_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::EntityDropPos*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::EntityDropPos*&))((::PBYTE)hIl2Cpp + PROTO_ENTITYDROPPOS_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYDROPPOS_GET_PARSER_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYDROPPOS_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ENTITYDROPPOS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYDROPPOS_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::Pos*>* get_OuterPosList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::Pos*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYDROPPOS_GET_OUTERPOSLIST_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::EntityDropPos*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityDropPos*&))((::PBYTE)hIl2Cpp + PROTO_ENTITYDROPPOS_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYDROPPOS_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::Pos*>* get_InerPosList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::Pos*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYDROPPOS_GET_INERPOSLIST_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYDROPPOS_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::EntityDropPos* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityDropPos*))((::PBYTE)hIl2Cpp + PROTO_ENTITYDROPPOS_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ENTITYDROPPOS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt64 get_EntityGUID()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYDROPPOS_GET_ENTITYGUID_OFFSET))(this);
		}

		::System::Void set_EntityGUID(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_ENTITYDROPPOS_SET_ENTITYGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYDROPPOS_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::EntityDropPos* Clone()
		{
			return ((::Proto::EntityDropPos*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYDROPPOS_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::EntityDropPos* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityDropPos*))((::PBYTE)hIl2Cpp + PROTO_ENTITYDROPPOS_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::EntityDropPos* CreateInstance()
		{
			return ((::Proto::EntityDropPos*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYDROPPOS_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ENTITYDROPPOS_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYDROPPOS_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
