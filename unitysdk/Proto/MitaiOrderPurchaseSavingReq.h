#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Collections { template <typename T1, typename T2> class MapField_2; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_MITAIORDERPURCHASESAVINGREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6DE1A10)
#define PROTO_MITAIORDERPURCHASESAVINGREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6DE1280)
#define PROTO_MITAIORDERPURCHASESAVINGREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6DE1920)
#define PROTO_MITAIORDERPURCHASESAVINGREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6DE0F50)
#define PROTO_MITAIORDERPURCHASESAVINGREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6DE17C0)
#define PROTO_MITAIORDERPURCHASESAVINGREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6DE1610)
#define PROTO_MITAIORDERPURCHASESAVINGREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6DE1A00)
#define PROTO_MITAIORDERPURCHASESAVINGREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6DE1410)
#define PROTO_MITAIORDERPURCHASESAVINGREQ_GET_GROUPID_OFFSET UNITYSDK_OFFSET(0x6DE1400)
#define PROTO_MITAIORDERPURCHASESAVINGREQ_GET_ITEMCFGIDCOUNTMAP_OFFSET UNITYSDK_OFFSET(0x6DE1D60)
#define PROTO_MITAIORDERPURCHASESAVINGREQ_GET_ORDERID_OFFSET UNITYSDK_OFFSET(0x6DE1C20)
#define PROTO_MITAIORDERPURCHASESAVINGREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6DE0EC0)
#define PROTO_MITAIORDERPURCHASESAVINGREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6DE19C0)
#define PROTO_MITAIORDERPURCHASESAVINGREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6DE1150)
#define PROTO_MITAIORDERPURCHASESAVINGREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6DE0FE0)
#define PROTO_MITAIORDERPURCHASESAVINGREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6DE0F00)
#define PROTO_MITAIORDERPURCHASESAVINGREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6DE1C30)
#define PROTO_MITAIORDERPURCHASESAVINGREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6DE1A20)
#define PROTO_MITAIORDERPURCHASESAVINGREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6DE1780)
#define PROTO_MITAIORDERPURCHASESAVINGREQ_SET_GROUPID_OFFSET UNITYSDK_OFFSET(0x6DE1600)
#define PROTO_MITAIORDERPURCHASESAVINGREQ_SET_ORDERID_OFFSET UNITYSDK_OFFSET(0x6DE1D20)
#define PROTO_MITAIORDERPURCHASESAVINGREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6DE1E80)
#define PROTO_MITAIORDERPURCHASESAVINGREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6DE1D30)
#define PROTO_MITAIORDERPURCHASESAVINGREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6DE1D70)
#define PROTO_MITAIORDERPURCHASESAVINGREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6DE1530)
#define PROTO_MITAIORDERPURCHASESAVINGREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6DE1050)

namespace Proto
{
	inline static constexpr unsigned int MitaiOrderPurchaseSavingReq_TypeDefinitionIndex = 27074;

	class MitaiOrderPurchaseSavingReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(MitaiOrderPurchaseSavingReq_TypeDefinitionIndex)->GetStaticField(0x1AE08, 2);
		}
		static ::System::Object** StaticGet__map_itemCfgIdCountMap_codec()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MitaiOrderPurchaseSavingReq_TypeDefinitionIndex)->GetStaticField(0x1AE10, 2);
		}
		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::System::UInt32>* itemCfgIdCountMap_; // 0x20
		::System::UInt32 groupId_; // 0x28
		::System::UInt32 orderId_; // 0x2C

		::System::Void _ctor(::Proto::MitaiOrderPurchaseSavingReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MitaiOrderPurchaseSavingReq*))((::PBYTE)hIl2Cpp + PROTO_MITAIORDERPURCHASESAVINGREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MITAIORDERPURCHASESAVINGREQ__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_MITAIORDERPURCHASESAVINGREQ__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_MITAIORDERPURCHASESAVINGREQ_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::MitaiOrderPurchaseSavingReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::MitaiOrderPurchaseSavingReq*&))((::PBYTE)hIl2Cpp + PROTO_MITAIORDERPURCHASESAVINGREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::MitaiOrderPurchaseSavingReq* Clone()
		{
			return ((::Proto::MitaiOrderPurchaseSavingReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MITAIORDERPURCHASESAVINGREQ_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_MITAIORDERPURCHASESAVINGREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MITAIORDERPURCHASESAVINGREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt32 get_GroupId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MITAIORDERPURCHASESAVINGREQ_GET_GROUPID_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_MITAIORDERPURCHASESAVINGREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_GroupId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_MITAIORDERPURCHASESAVINGREQ_SET_GROUPID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::MitaiOrderPurchaseSavingReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MitaiOrderPurchaseSavingReq*&))((::PBYTE)hIl2Cpp + PROTO_MITAIORDERPURCHASESAVINGREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MITAIORDERPURCHASESAVINGREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Proto::MitaiOrderPurchaseSavingReq* CreateInstance()
		{
			return ((::Proto::MitaiOrderPurchaseSavingReq*(*)())((::PBYTE)hIl2Cpp + PROTO_MITAIORDERPURCHASESAVINGREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_MITAIORDERPURCHASESAVINGREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::Proto::MitaiOrderPurchaseSavingReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MitaiOrderPurchaseSavingReq*))((::PBYTE)hIl2Cpp + PROTO_MITAIORDERPURCHASESAVINGREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::MitaiOrderPurchaseSavingReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MitaiOrderPurchaseSavingReq*))((::PBYTE)hIl2Cpp + PROTO_MITAIORDERPURCHASESAVINGREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::MitaiOrderPurchaseSavingReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::MitaiOrderPurchaseSavingReq*))((::PBYTE)hIl2Cpp + PROTO_MITAIORDERPURCHASESAVINGREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MITAIORDERPURCHASESAVINGREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_MITAIORDERPURCHASESAVINGREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_OrderId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MITAIORDERPURCHASESAVINGREQ_GET_ORDERID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_MITAIORDERPURCHASESAVINGREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_OrderId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_MITAIORDERPURCHASESAVINGREQ_SET_ORDERID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MITAIORDERPURCHASESAVINGREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::System::UInt32>* get_ItemCfgIdCountMap()
		{
			return ((::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MITAIORDERPURCHASESAVINGREQ_GET_ITEMCFGIDCOUNTMAP_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MITAIORDERPURCHASESAVINGREQ_TOSTRING_OFFSET))(this);
		}
	};
}
