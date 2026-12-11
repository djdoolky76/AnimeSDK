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

#define PROTO_TRYDEPOSITMATERIALREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x754EB10)
#define PROTO_TRYDEPOSITMATERIALREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x754E2E0)
#define PROTO_TRYDEPOSITMATERIALREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x754E220)
#define PROTO_TRYDEPOSITMATERIALREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x754DCB0)
#define PROTO_TRYDEPOSITMATERIALREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x754E580)
#define PROTO_TRYDEPOSITMATERIALREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x754E0B0)
#define PROTO_TRYDEPOSITMATERIALREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x754EBA0)
#define PROTO_TRYDEPOSITMATERIALREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x754E460)
#define PROTO_TRYDEPOSITMATERIALREQ_GET_GROUPID_OFFSET UNITYSDK_OFFSET(0x754EA80)
#define PROTO_TRYDEPOSITMATERIALREQ_GET_ID_OFFSET UNITYSDK_OFFSET(0x754E2D0)
#define PROTO_TRYDEPOSITMATERIALREQ_GET_ITEMCFGIDCOUNTMAP_OFFSET UNITYSDK_OFFSET(0x754EB20)
#define PROTO_TRYDEPOSITMATERIALREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x754EA90)
#define PROTO_TRYDEPOSITMATERIALREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x754EB60)
#define PROTO_TRYDEPOSITMATERIALREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x754DEB0)
#define PROTO_TRYDEPOSITMATERIALREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x754DD40)
#define PROTO_TRYDEPOSITMATERIALREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x754E6E0)
#define PROTO_TRYDEPOSITMATERIALREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x754EBB0)
#define PROTO_TRYDEPOSITMATERIALREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x754E730)
#define PROTO_TRYDEPOSITMATERIALREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x754EA40)
#define PROTO_TRYDEPOSITMATERIALREQ_SET_GROUPID_OFFSET UNITYSDK_OFFSET(0x754E2C0)
#define PROTO_TRYDEPOSITMATERIALREQ_SET_ID_OFFSET UNITYSDK_OFFSET(0x754EAD0)
#define PROTO_TRYDEPOSITMATERIALREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x754EB30)
#define PROTO_TRYDEPOSITMATERIALREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x754EAE0)
#define PROTO_TRYDEPOSITMATERIALREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x754E930)
#define PROTO_TRYDEPOSITMATERIALREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x754DFE0)
#define PROTO_TRYDEPOSITMATERIALREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x754DDB0)

namespace Proto
{
	inline static constexpr unsigned int TryDepositMaterialReq_TypeDefinitionIndex = 38008;

	class TryDepositMaterialReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TryDepositMaterialReq_TypeDefinitionIndex)->GetStaticField(0x1CC58, 2);
		}
		static ::System::Object** StaticGet__map_itemCfgIdCountMap_codec()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(TryDepositMaterialReq_TypeDefinitionIndex)->GetStaticField(0x1CC60, 2);
		}
		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::System::UInt32>* itemCfgIdCountMap_; // 0x20
		::System::UInt32 groupId_; // 0x28
		::System::UInt32 id_; // 0x2C

		::System::Void _ctor(::Proto::TryDepositMaterialReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TryDepositMaterialReq*))((::PBYTE)hIl2Cpp + PROTO_TRYDEPOSITMATERIALREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRYDEPOSITMATERIALREQ__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TRYDEPOSITMATERIALREQ__CCTOR_OFFSET))();
		}

		::Proto::TryDepositMaterialReq* Clone()
		{
			return ((::Proto::TryDepositMaterialReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRYDEPOSITMATERIALREQ_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TRYDEPOSITMATERIALREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::TryDepositMaterialReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TryDepositMaterialReq*))((::PBYTE)hIl2Cpp + PROTO_TRYDEPOSITMATERIALREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_GroupId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TRYDEPOSITMATERIALREQ_SET_GROUPID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_Id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRYDEPOSITMATERIALREQ_GET_ID_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRYDEPOSITMATERIALREQ_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TRYDEPOSITMATERIALREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::TryDepositMaterialReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TryDepositMaterialReq*&))((::PBYTE)hIl2Cpp + PROTO_TRYDEPOSITMATERIALREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::TryDepositMaterialReq* CreateInstance()
		{
			return ((::Proto::TryDepositMaterialReq*(*)())((::PBYTE)hIl2Cpp + PROTO_TRYDEPOSITMATERIALREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TRYDEPOSITMATERIALREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRYDEPOSITMATERIALREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TRYDEPOSITMATERIALREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::UInt32 get_GroupId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRYDEPOSITMATERIALREQ_GET_GROUPID_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::TryDepositMaterialReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TryDepositMaterialReq*&))((::PBYTE)hIl2Cpp + PROTO_TRYDEPOSITMATERIALREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TRYDEPOSITMATERIALREQ_GET_PARSER_OFFSET))();
		}

		::System::Void set_Id(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TRYDEPOSITMATERIALREQ_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TRYDEPOSITMATERIALREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::System::UInt32>* get_ItemCfgIdCountMap()
		{
			return ((::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRYDEPOSITMATERIALREQ_GET_ITEMCFGIDCOUNTMAP_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRYDEPOSITMATERIALREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::TryDepositMaterialReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TryDepositMaterialReq*))((::PBYTE)hIl2Cpp + PROTO_TRYDEPOSITMATERIALREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::TryDepositMaterialReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TryDepositMaterialReq*))((::PBYTE)hIl2Cpp + PROTO_TRYDEPOSITMATERIALREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TRYDEPOSITMATERIALREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TRYDEPOSITMATERIALREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
