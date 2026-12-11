#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_ENTITYSTOREDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x66957E0)
#define PROTO_ENTITYSTOREDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x66958B0)
#define PROTO_ENTITYSTOREDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x66956F0)
#define PROTO_ENTITYSTOREDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x6695270)
#define PROTO_ENTITYSTOREDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6695B00)
#define PROTO_ENTITYSTOREDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6695960)
#define PROTO_ENTITYSTOREDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x6695AE0)
#define PROTO_ENTITYSTOREDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x66955D0)
#define PROTO_ENTITYSTOREDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0x6695A00)
#define PROTO_ENTITYSTOREDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6695780)
#define PROTO_ENTITYSTOREDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6695AF0)
#define PROTO_ENTITYSTOREDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6695470)
#define PROTO_ENTITYSTOREDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6695370)
#define PROTO_ENTITYSTOREDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6695860)
#define PROTO_ENTITYSTOREDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x66957F0)
#define PROTO_ENTITYSTOREDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6695160)
#define PROTO_ENTITYSTOREDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x66955A0)
#define PROTO_ENTITYSTOREDATA_SET_ID_OFFSET UNITYSDK_OFFSET(0x6695850)
#define PROTO_ENTITYSTOREDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6695930)
#define PROTO_ENTITYSTOREDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x66957B0)
#define PROTO_ENTITYSTOREDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x6695A10)
#define PROTO_ENTITYSTOREDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6695140)
#define PROTO_ENTITYSTOREDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x6695100)

namespace Proto
{
	inline static constexpr unsigned int EntityStoreData_TypeDefinitionIndex = 30953;

	class EntityStoreData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(EntityStoreData_TypeDefinitionIndex)->GetStaticField(0x16078, 2);
		}
		::System::UInt32 id_; // 0x20

		::System::Void _ctor(::Proto::EntityStoreData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityStoreData*))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTOREDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTOREDATA__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYSTOREDATA__CCTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTOREDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::EntityStoreData* Clone()
		{
			return ((::Proto::EntityStoreData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTOREDATA_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTOREDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTOREDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTOREDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYSTOREDATA_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTOREDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTOREDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Id(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTOREDATA_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::EntityStoreData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::EntityStoreData*&))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTOREDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTOREDATA_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYSTOREDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTOREDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::EntityStoreData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityStoreData*))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTOREDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTOREDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_Id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTOREDATA_GET_ID_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::EntityStoreData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityStoreData*&))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTOREDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::Proto::EntityStoreData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::EntityStoreData*))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTOREDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Proto::EntityStoreData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityStoreData*))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTOREDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::EntityStoreData* CreateInstance()
		{
			return ((::Proto::EntityStoreData*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYSTOREDATA_CREATEINSTANCE_OFFSET))();
		}
	};
}
