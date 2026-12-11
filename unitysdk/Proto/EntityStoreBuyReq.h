#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class SceneIndex; }
namespace System { class String; }

#define PROTO_ENTITYSTOREBUYREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7DD8830)
#define PROTO_ENTITYSTOREBUYREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7DD7C70)
#define PROTO_ENTITYSTOREBUYREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7DD78E0)
#define PROTO_ENTITYSTOREBUYREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7DD8130)
#define PROTO_ENTITYSTOREBUYREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7DD89C0)
#define PROTO_ENTITYSTOREBUYREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7DD7A10)
#define PROTO_ENTITYSTOREBUYREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7DD7E70)
#define PROTO_ENTITYSTOREBUYREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7DD7F40)
#define PROTO_ENTITYSTOREBUYREQ_GET_ENTITYGUID_OFFSET UNITYSDK_OFFSET(0x7DD7E80)
#define PROTO_ENTITYSTOREBUYREQ_GET_GOODSID_OFFSET UNITYSDK_OFFSET(0x7DD7E60)
#define PROTO_ENTITYSTOREBUYREQ_GET_INDEX_OFFSET UNITYSDK_OFFSET(0x7DD87B0)
#define PROTO_ENTITYSTOREBUYREQ_GET_NUM_OFFSET UNITYSDK_OFFSET(0x7DD89B0)
#define PROTO_ENTITYSTOREBUYREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7DD87C0)
#define PROTO_ENTITYSTOREBUYREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7DD8870)
#define PROTO_ENTITYSTOREBUYREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7DD8380)
#define PROTO_ENTITYSTOREBUYREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7DD7E90)
#define PROTO_ENTITYSTOREBUYREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7DD81C0)
#define PROTO_ENTITYSTOREBUYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7DD8210)
#define PROTO_ENTITYSTOREBUYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7DD84B0)
#define PROTO_ENTITYSTOREBUYREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7DD7F00)
#define PROTO_ENTITYSTOREBUYREQ_SET_ENTITYGUID_OFFSET UNITYSDK_OFFSET(0x7DD7A00)
#define PROTO_ENTITYSTOREBUYREQ_SET_GOODSID_OFFSET UNITYSDK_OFFSET(0x7DD79F0)
#define PROTO_ENTITYSTOREBUYREQ_SET_INDEX_OFFSET UNITYSDK_OFFSET(0x7DD8A70)
#define PROTO_ENTITYSTOREBUYREQ_SET_NUM_OFFSET UNITYSDK_OFFSET(0x7DD7BA0)
#define PROTO_ENTITYSTOREBUYREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7DD8840)
#define PROTO_ENTITYSTOREBUYREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7DD8800)
#define PROTO_ENTITYSTOREBUYREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7DD8060)
#define PROTO_ENTITYSTOREBUYREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7DD7C50)
#define PROTO_ENTITYSTOREBUYREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7DD7BB0)

namespace Proto
{
	inline static constexpr unsigned int EntityStoreBuyReq_TypeDefinitionIndex = 39323;

	class EntityStoreBuyReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(EntityStoreBuyReq_TypeDefinitionIndex)->GetStaticField(0x1BB58, 2);
		}
		::Proto::SceneIndex* index_; // 0x20
		::System::UInt64 entityGuid_; // 0x28
		::System::UInt32 goodsId_; // 0x30
		::System::UInt32 num_; // 0x34

		::System::Void _ctor(::Proto::EntityStoreBuyReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityStoreBuyReq*))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTOREBUYREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTOREBUYREQ__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYSTOREBUYREQ__CCTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTOREBUYREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_GoodsId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTOREBUYREQ_SET_GOODSID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_EntityGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTOREBUYREQ_SET_ENTITYGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::EntityStoreBuyReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityStoreBuyReq*))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTOREBUYREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Num(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTOREBUYREQ_SET_NUM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTOREBUYREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt32 get_GoodsId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTOREBUYREQ_GET_GOODSID_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::EntityStoreBuyReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::EntityStoreBuyReq*))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTOREBUYREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt64 get_EntityGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTOREBUYREQ_GET_ENTITYGUID_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::EntityStoreBuyReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityStoreBuyReq*&))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTOREBUYREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTOREBUYREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::EntityStoreBuyReq* Clone()
		{
			return ((::Proto::EntityStoreBuyReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTOREBUYREQ_CLONE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::EntityStoreBuyReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::EntityStoreBuyReq*&))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTOREBUYREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTOREBUYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTOREBUYREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTOREBUYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::SceneIndex* get_Index()
		{
			return ((::Proto::SceneIndex*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTOREBUYREQ_GET_INDEX_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYSTOREBUYREQ_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTOREBUYREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYSTOREBUYREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTOREBUYREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::EntityStoreBuyReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityStoreBuyReq*))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTOREBUYREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTOREBUYREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_Num()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTOREBUYREQ_GET_NUM_OFFSET))(this);
		}

		static ::Proto::EntityStoreBuyReq* CreateInstance()
		{
			return ((::Proto::EntityStoreBuyReq*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYSTOREBUYREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_Index(::Proto::SceneIndex* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneIndex*))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTOREBUYREQ_SET_INDEX_OFFSET))(this, E195662459BB85EA);
		}
	};
}
