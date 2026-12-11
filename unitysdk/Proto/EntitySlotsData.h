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
namespace Proto { class EntityLocalSlotData; }
namespace System { class String; }

#define PROTO_ENTITYSLOTSDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6B850B0)
#define PROTO_ENTITYSLOTSDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6B84C30)
#define PROTO_ENTITYSLOTSDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x6B84F10)
#define PROTO_ENTITYSLOTSDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x6B84A40)
#define PROTO_ENTITYSLOTSDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6B85320)
#define PROTO_ENTITYSLOTSDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6B845C0)
#define PROTO_ENTITYSLOTSDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x6B85300)
#define PROTO_ENTITYSLOTSDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6B84DF0)
#define PROTO_ENTITYSLOTSDATA_GET_GUIDLIST_OFFSET UNITYSDK_OFFSET(0x6B84900)
#define PROTO_ENTITYSLOTSDATA_GET_LOCALSLOTLIST_OFFSET UNITYSDK_OFFSET(0x6B85310)
#define PROTO_ENTITYSLOTSDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6B84C00)
#define PROTO_ENTITYSLOTSDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6B85280)
#define PROTO_ENTITYSLOTSDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6B850C0)
#define PROTO_ENTITYSLOTSDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6B84570)
#define PROTO_ENTITYSLOTSDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6B84910)
#define PROTO_ENTITYSLOTSDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6B84810)
#define PROTO_ENTITYSLOTSDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6B851F0)
#define PROTO_ENTITYSLOTSDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6B85080)
#define PROTO_ENTITYSLOTSDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6B84CC0)
#define PROTO_ENTITYSLOTSDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x6B85470)
#define PROTO_ENTITYSLOTSDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x6B84CF0)
#define PROTO_ENTITYSLOTSDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6B84A90)
#define PROTO_ENTITYSLOTSDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x6B84950)

namespace Proto
{
	inline static constexpr unsigned int EntitySlotsData_TypeDefinitionIndex = 33406;

	class EntitySlotsData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::EntityLocalSlotData*>** StaticGet__repeated_localSlotList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::EntityLocalSlotData*>**)Il2CppClass::FromTypeDefinitionIndex(EntitySlotsData_TypeDefinitionIndex)->GetStaticField(0x196D0, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(EntitySlotsData_TypeDefinitionIndex)->GetStaticField(0x196D8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt64>** StaticGet__repeated_guidList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt64>**)Il2CppClass::FromTypeDefinitionIndex(EntitySlotsData_TypeDefinitionIndex)->GetStaticField(0x196E0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::EntityLocalSlotData*>* localSlotList_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* guidList_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYSLOTSDATA__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYSLOTSDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::EntitySlotsData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntitySlotsData*))((::PBYTE)hIl2Cpp + PROTO_ENTITYSLOTSDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::EntitySlotsData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntitySlotsData*&))((::PBYTE)hIl2Cpp + PROTO_ENTITYSLOTSDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ENTITYSLOTSDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* get_GuidList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYSLOTSDATA_GET_GUIDLIST_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::EntitySlotsData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::EntitySlotsData*&))((::PBYTE)hIl2Cpp + PROTO_ENTITYSLOTSDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::EntitySlotsData* Clone()
		{
			return ((::Proto::EntitySlotsData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYSLOTSDATA_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYSLOTSDATA_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYSLOTSDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYSLOTSDATA_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYSLOTSDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ENTITYSLOTSDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYSLOTSDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYSLOTSDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYSLOTSDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ENTITYSLOTSDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::EntitySlotsData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntitySlotsData*))((::PBYTE)hIl2Cpp + PROTO_ENTITYSLOTSDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Proto::EntitySlotsData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntitySlotsData*))((::PBYTE)hIl2Cpp + PROTO_ENTITYSLOTSDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::EntitySlotsData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::EntitySlotsData*))((::PBYTE)hIl2Cpp + PROTO_ENTITYSLOTSDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::EntityLocalSlotData*>* get_LocalSlotList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::EntityLocalSlotData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYSLOTSDATA_GET_LOCALSLOTLIST_OFFSET))(this);
		}

		static ::Proto::EntitySlotsData* CreateInstance()
		{
			return ((::Proto::EntitySlotsData*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYSLOTSDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYSLOTSDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
