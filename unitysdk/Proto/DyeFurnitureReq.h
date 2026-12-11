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
namespace Proto { class FurnitureDyeInfo; }
namespace System { class String; }

#define PROTO_DYEFURNITUREREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7232660)
#define PROTO_DYEFURNITUREREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7233100)
#define PROTO_DYEFURNITUREREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7232CD0)
#define PROTO_DYEFURNITUREREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7232810)
#define PROTO_DYEFURNITUREREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x72335D0)
#define PROTO_DYEFURNITUREREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7232A50)
#define PROTO_DYEFURNITUREREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7232670)
#define PROTO_DYEFURNITUREREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x72326F0)
#define PROTO_DYEFURNITUREREQ_GET_DYEINFOLIST_OFFSET UNITYSDK_OFFSET(0x7233390)
#define PROTO_DYEFURNITUREREQ_GET_FURNITUREGUID_OFFSET UNITYSDK_OFFSET(0x7232610)
#define PROTO_DYEFURNITUREREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7232620)
#define PROTO_DYEFURNITUREREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7233450)
#define PROTO_DYEFURNITUREREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x72333A0)
#define PROTO_DYEFURNITUREREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x72328A0)
#define PROTO_DYEFURNITUREREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7233580)
#define PROTO_DYEFURNITUREREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7232E30)
#define PROTO_DYEFURNITUREREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7233250)
#define PROTO_DYEFURNITUREREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x72326B0)
#define PROTO_DYEFURNITUREREQ_SET_FURNITUREGUID_OFFSET UNITYSDK_OFFSET(0x7232600)
#define PROTO_DYEFURNITUREREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7233420)
#define PROTO_DYEFURNITUREREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7232680)
#define PROTO_DYEFURNITUREREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7232FD0)
#define PROTO_DYEFURNITUREREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7232910)
#define PROTO_DYEFURNITUREREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7232F00)

namespace Proto
{
	inline static constexpr unsigned int DyeFurnitureReq_TypeDefinitionIndex = 36635;

	class DyeFurnitureReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::FurnitureDyeInfo*>** StaticGet__repeated_dyeInfoList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::FurnitureDyeInfo*>**)Il2CppClass::FromTypeDefinitionIndex(DyeFurnitureReq_TypeDefinitionIndex)->GetStaticField(0x1D2C0, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(DyeFurnitureReq_TypeDefinitionIndex)->GetStaticField(0x1D2C8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::FurnitureDyeInfo*>* dyeInfoList_; // 0x20
		::System::UInt64 furnitureGuid_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DYEFURNITUREREQ__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_DYEFURNITUREREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::DyeFurnitureReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DyeFurnitureReq*))((::PBYTE)hIl2Cpp + PROTO_DYEFURNITUREREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_FurnitureGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_DYEFURNITUREREQ_SET_FURNITUREGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_FurnitureGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DYEFURNITUREREQ_GET_FURNITUREGUID_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_DYEFURNITUREREQ_GET_PARSER_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_DYEFURNITUREREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::DyeFurnitureReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::DyeFurnitureReq*))((::PBYTE)hIl2Cpp + PROTO_DYEFURNITUREREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_DYEFURNITUREREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DYEFURNITUREREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::DyeFurnitureReq* Clone()
		{
			return ((::Proto::DyeFurnitureReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DYEFURNITUREREQ_CLONE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::DyeFurnitureReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DyeFurnitureReq*))((::PBYTE)hIl2Cpp + PROTO_DYEFURNITUREREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_DYEFURNITUREREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::DyeFurnitureReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DyeFurnitureReq*&))((::PBYTE)hIl2Cpp + PROTO_DYEFURNITUREREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DYEFURNITUREREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_DYEFURNITUREREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::FurnitureDyeInfo*>* get_DyeInfoList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::FurnitureDyeInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DYEFURNITUREREQ_GET_DYEINFOLIST_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_DYEFURNITUREREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::Proto::DyeFurnitureReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DyeFurnitureReq*))((::PBYTE)hIl2Cpp + PROTO_DYEFURNITUREREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DYEFURNITUREREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_DYEFURNITUREREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::DyeFurnitureReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::DyeFurnitureReq*&))((::PBYTE)hIl2Cpp + PROTO_DYEFURNITUREREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Proto::DyeFurnitureReq* CreateInstance()
		{
			return ((::Proto::DyeFurnitureReq*(*)())((::PBYTE)hIl2Cpp + PROTO_DYEFURNITUREREQ_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_DYEFURNITUREREQ_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
