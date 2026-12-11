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
namespace Proto { class StellarSeaStarCollectedItem; }
namespace Proto { class StellarSeaStarCollectorIdentifier; }
namespace System { class String; }

#define PROTO_STELLARSEASTARCOLLECTIONS_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7D1A080)
#define PROTO_STELLARSEASTARCOLLECTIONS_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7D19790)
#define PROTO_STELLARSEASTARCOLLECTIONS_CLEAR_OFFSET UNITYSDK_OFFSET(0x7D19CC0)
#define PROTO_STELLARSEASTARCOLLECTIONS_CLONE_OFFSET UNITYSDK_OFFSET(0x7CE1D30)
#define PROTO_STELLARSEASTARCOLLECTIONS_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D19830)
#define PROTO_STELLARSEASTARCOLLECTIONS_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7D199C0)
#define PROTO_STELLARSEASTARCOLLECTIONS_EQUALS_OFFSET UNITYSDK_OFFSET(0x7D19F00)
#define PROTO_STELLARSEASTARCOLLECTIONS_GET_COLLECTOR_OFFSET UNITYSDK_OFFSET(0x7D1A070)
#define PROTO_STELLARSEASTARCOLLECTIONS_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D19400)
#define PROTO_STELLARSEASTARCOLLECTIONS_GET_ITEMLIST_OFFSET UNITYSDK_OFFSET(0x7D1A220)
#define PROTO_STELLARSEASTARCOLLECTIONS_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7D19F10)
#define PROTO_STELLARSEASTARCOLLECTIONS_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7D1A090)
#define PROTO_STELLARSEASTARCOLLECTIONS_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D19060)
#define PROTO_STELLARSEASTARCOLLECTIONS_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7D19520)
#define PROTO_STELLARSEASTARCOLLECTIONS_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D19740)
#define PROTO_STELLARSEASTARCOLLECTIONS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D19F50)
#define PROTO_STELLARSEASTARCOLLECTIONS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7D191D0)
#define PROTO_STELLARSEASTARCOLLECTIONS_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D19EC0)
#define PROTO_STELLARSEASTARCOLLECTIONS_SET_COLLECTOR_OFFSET UNITYSDK_OFFSET(0x7D18F80)
#define PROTO_STELLARSEASTARCOLLECTIONS_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7D1A1F0)
#define PROTO_STELLARSEASTARCOLLECTIONS_WRITETO_OFFSET UNITYSDK_OFFSET(0x7D1A1C0)
#define PROTO_STELLARSEASTARCOLLECTIONS__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D192D0)
#define PROTO_STELLARSEASTARCOLLECTIONS__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7D19590)
#define PROTO_STELLARSEASTARCOLLECTIONS__CTOR_OFFSET UNITYSDK_OFFSET(0x7D18F90)

namespace Proto
{
	inline static constexpr unsigned int StellarSeaStarCollections_TypeDefinitionIndex = 38834;

	class StellarSeaStarCollections : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StellarSeaStarCollections_TypeDefinitionIndex)->GetStaticField(0x14AF0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::StellarSeaStarCollectedItem*>** StaticGet__repeated_itemList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::StellarSeaStarCollectedItem*>**)Il2CppClass::FromTypeDefinitionIndex(StellarSeaStarCollections_TypeDefinitionIndex)->GetStaticField(0x14AF8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::StellarSeaStarCollectedItem*>* itemList_; // 0x20
		::Proto::StellarSeaStarCollectorIdentifier* collector_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARCOLLECTIONS__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARCOLLECTIONS__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::StellarSeaStarCollections* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaStarCollections*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARCOLLECTIONS__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Collector(::Proto::StellarSeaStarCollectorIdentifier* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaStarCollectorIdentifier*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARCOLLECTIONS_SET_COLLECTOR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Proto::StellarSeaStarCollections* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaStarCollections*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARCOLLECTIONS_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARCOLLECTIONS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARCOLLECTIONS_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::StellarSeaStarCollections* Clone()
		{
			return ((::Proto::StellarSeaStarCollections*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARCOLLECTIONS_CLONE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::StellarSeaStarCollections*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StellarSeaStarCollections*&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARCOLLECTIONS_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARCOLLECTIONS_CALCULATESIZE_OFFSET))(this);
		}

		static ::Proto::StellarSeaStarCollections* CreateInstance()
		{
			return ((::Proto::StellarSeaStarCollections*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARCOLLECTIONS_CREATEINSTANCE_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::StellarSeaStarCollections* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaStarCollections*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARCOLLECTIONS_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARCOLLECTIONS_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARCOLLECTIONS_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::StellarSeaStarCollections* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StellarSeaStarCollections*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARCOLLECTIONS_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARCOLLECTIONS_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARCOLLECTIONS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::StellarSeaStarCollectorIdentifier* get_Collector()
		{
			return ((::Proto::StellarSeaStarCollectorIdentifier*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARCOLLECTIONS_GET_COLLECTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARCOLLECTIONS_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARCOLLECTIONS_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARCOLLECTIONS_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARCOLLECTIONS_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::StellarSeaStarCollections*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaStarCollections*&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARCOLLECTIONS_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::StellarSeaStarCollectedItem*>* get_ItemList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::StellarSeaStarCollectedItem*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARCOLLECTIONS_GET_ITEMLIST_OFFSET))(this);
		}
	};
}
