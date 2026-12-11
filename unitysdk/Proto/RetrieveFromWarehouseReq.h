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

#define PROTO_RETRIEVEFROMWAREHOUSEREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x65067C0)
#define PROTO_RETRIEVEFROMWAREHOUSEREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6506C20)
#define PROTO_RETRIEVEFROMWAREHOUSEREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x65066F0)
#define PROTO_RETRIEVEFROMWAREHOUSEREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6506170)
#define PROTO_RETRIEVEFROMWAREHOUSEREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6506B20)
#define PROTO_RETRIEVEFROMWAREHOUSEREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6506580)
#define PROTO_RETRIEVEFROMWAREHOUSEREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6506570)
#define PROTO_RETRIEVEFROMWAREHOUSEREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6506390)
#define PROTO_RETRIEVEFROMWAREHOUSEREQ_GET_GUIDCOUNTMAP_OFFSET UNITYSDK_OFFSET(0x65064B0)
#define PROTO_RETRIEVEFROMWAREHOUSEREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6506100)
#define PROTO_RETRIEVEFROMWAREHOUSEREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x65068E0)
#define PROTO_RETRIEVEFROMWAREHOUSEREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6506140)
#define PROTO_RETRIEVEFROMWAREHOUSEREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6506200)
#define PROTO_RETRIEVEFROMWAREHOUSEREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6506300)
#define PROTO_RETRIEVEFROMWAREHOUSEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x65064C0)
#define PROTO_RETRIEVEFROMWAREHOUSEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6506800)
#define PROTO_RETRIEVEFROMWAREHOUSEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6506350)
#define PROTO_RETRIEVEFROMWAREHOUSEREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x65067D0)
#define PROTO_RETRIEVEFROMWAREHOUSEREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6506790)
#define PROTO_RETRIEVEFROMWAREHOUSEREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6506A10)
#define PROTO_RETRIEVEFROMWAREHOUSEREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6506880)
#define PROTO_RETRIEVEFROMWAREHOUSEREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6506270)

namespace Proto
{
	inline static constexpr unsigned int RetrieveFromWarehouseReq_TypeDefinitionIndex = 30009;

	class RetrieveFromWarehouseReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::System::Object** StaticGet__map_guidCountMap_codec()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(RetrieveFromWarehouseReq_TypeDefinitionIndex)->GetStaticField(0x150B8, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(RetrieveFromWarehouseReq_TypeDefinitionIndex)->GetStaticField(0x150C0, 2);
		}
		::Google::Protobuf::Collections::MapField_2<::System::UInt64, ::System::UInt32>* guidCountMap_; // 0x20

		::System::Void _ctor(::Proto::RetrieveFromWarehouseReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RetrieveFromWarehouseReq*))((::PBYTE)hIl2Cpp + PROTO_RETRIEVEFROMWAREHOUSEREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RETRIEVEFROMWAREHOUSEREQ__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_RETRIEVEFROMWAREHOUSEREQ__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_RETRIEVEFROMWAREHOUSEREQ_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::RetrieveFromWarehouseReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RetrieveFromWarehouseReq*))((::PBYTE)hIl2Cpp + PROTO_RETRIEVEFROMWAREHOUSEREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::RetrieveFromWarehouseReq* Clone()
		{
			return ((::Proto::RetrieveFromWarehouseReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RETRIEVEFROMWAREHOUSEREQ_CLONE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::RetrieveFromWarehouseReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::RetrieveFromWarehouseReq*&))((::PBYTE)hIl2Cpp + PROTO_RETRIEVEFROMWAREHOUSEREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RETRIEVEFROMWAREHOUSEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Google::Protobuf::Collections::MapField_2<::System::UInt64, ::System::UInt32>* get_GuidCountMap()
		{
			return ((::Google::Protobuf::Collections::MapField_2<::System::UInt64, ::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RETRIEVEFROMWAREHOUSEREQ_GET_GUIDCOUNTMAP_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_RETRIEVEFROMWAREHOUSEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::RetrieveFromWarehouseReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::RetrieveFromWarehouseReq*))((::PBYTE)hIl2Cpp + PROTO_RETRIEVEFROMWAREHOUSEREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::RetrieveFromWarehouseReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RetrieveFromWarehouseReq*))((::PBYTE)hIl2Cpp + PROTO_RETRIEVEFROMWAREHOUSEREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_RETRIEVEFROMWAREHOUSEREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RETRIEVEFROMWAREHOUSEREQ_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_RETRIEVEFROMWAREHOUSEREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::RetrieveFromWarehouseReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RetrieveFromWarehouseReq*&))((::PBYTE)hIl2Cpp + PROTO_RETRIEVEFROMWAREHOUSEREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_RETRIEVEFROMWAREHOUSEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_RETRIEVEFROMWAREHOUSEREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_RETRIEVEFROMWAREHOUSEREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_RETRIEVEFROMWAREHOUSEREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::RetrieveFromWarehouseReq* CreateInstance()
		{
			return ((::Proto::RetrieveFromWarehouseReq*(*)())((::PBYTE)hIl2Cpp + PROTO_RETRIEVEFROMWAREHOUSEREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RETRIEVEFROMWAREHOUSEREQ_CALCULATESIZE_OFFSET))(this);
		}
	};
}
