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
namespace Proto { class CarParkSlotInfo; }
namespace System { class String; }

#define PROTO_ENTITYCARPARKINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7266D70)
#define PROTO_ENTITYCARPARKINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7267B10)
#define PROTO_ENTITYCARPARKINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x7267860)
#define PROTO_ENTITYCARPARKINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x7267BA0)
#define PROTO_ENTITYCARPARKINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7266F20)
#define PROTO_ENTITYCARPARKINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7267480)
#define PROTO_ENTITYCARPARKINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x7267B80)
#define PROTO_ENTITYCARPARKINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7266E00)
#define PROTO_ENTITYCARPARKINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7267A70)
#define PROTO_ENTITYCARPARKINFO_GET_SLOTLIST_OFFSET UNITYSDK_OFFSET(0x7267B90)
#define PROTO_ENTITYCARPARKINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7267AA0)
#define PROTO_ENTITYCARPARKINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x72672E0)
#define PROTO_ENTITYCARPARKINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7267410)
#define PROTO_ENTITYCARPARKINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7267080)
#define PROTO_ENTITYCARPARKINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x72679B0)
#define PROTO_ENTITYCARPARKINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7266D80)
#define PROTO_ENTITYCARPARKINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7267830)
#define PROTO_ENTITYCARPARKINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7267C10)
#define PROTO_ENTITYCARPARKINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x7266D40)
#define PROTO_ENTITYCARPARKINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x7267C40)
#define PROTO_ENTITYCARPARKINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x72671A0)
#define PROTO_ENTITYCARPARKINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x72670D0)

namespace Proto
{
	inline static constexpr unsigned int EntityCarParkInfo_TypeDefinitionIndex = 36757;

	class EntityCarParkInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(EntityCarParkInfo_TypeDefinitionIndex)->GetStaticField(0x1D2D8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::CarParkSlotInfo*>** StaticGet__repeated_slotList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::CarParkSlotInfo*>**)Il2CppClass::FromTypeDefinitionIndex(EntityCarParkInfo_TypeDefinitionIndex)->GetStaticField(0x1D2E0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::CarParkSlotInfo*>* slotList_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYCARPARKINFO__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::EntityCarParkInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityCarParkInfo*))((::PBYTE)hIl2Cpp + PROTO_ENTITYCARPARKINFO__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYCARPARKINFO__CCTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYCARPARKINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ENTITYCARPARKINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYCARPARKINFO_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Proto::EntityCarParkInfo* CreateInstance()
		{
			return ((::Proto::EntityCarParkInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYCARPARKINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYCARPARKINFO_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::EntityCarParkInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityCarParkInfo*&))((::PBYTE)hIl2Cpp + PROTO_ENTITYCARPARKINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYCARPARKINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::EntityCarParkInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityCarParkInfo*))((::PBYTE)hIl2Cpp + PROTO_ENTITYCARPARKINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ENTITYCARPARKINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYCARPARKINFO_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::EntityCarParkInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityCarParkInfo*))((::PBYTE)hIl2Cpp + PROTO_ENTITYCARPARKINFO_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYCARPARKINFO_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::EntityCarParkInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::EntityCarParkInfo*))((::PBYTE)hIl2Cpp + PROTO_ENTITYCARPARKINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::CarParkSlotInfo*>* get_SlotList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::CarParkSlotInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYCARPARKINFO_GET_SLOTLIST_OFFSET))(this);
		}

		::Proto::EntityCarParkInfo* Clone()
		{
			return ((::Proto::EntityCarParkInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYCARPARKINFO_CLONE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::EntityCarParkInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::EntityCarParkInfo*&))((::PBYTE)hIl2Cpp + PROTO_ENTITYCARPARKINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ENTITYCARPARKINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYCARPARKINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYCARPARKINFO_TOSTRING_OFFSET))(this);
		}
	};
}
