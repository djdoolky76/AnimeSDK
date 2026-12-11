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
namespace Proto { class EntityData; }
namespace System { class String; }

#define PROTO_STORENEWBLUEPRINTREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x65B6DF0)
#define PROTO_STORENEWBLUEPRINTREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x65B7690)
#define PROTO_STORENEWBLUEPRINTREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x65B6840)
#define PROTO_STORENEWBLUEPRINTREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x65B7970)
#define PROTO_STORENEWBLUEPRINTREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x65B7510)
#define PROTO_STORENEWBLUEPRINTREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x65B7140)
#define PROTO_STORENEWBLUEPRINTREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x65B6E10)
#define PROTO_STORENEWBLUEPRINTREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x65B6720)
#define PROTO_STORENEWBLUEPRINTREQ_GET_ENTITYLIST_OFFSET UNITYSDK_OFFSET(0x65B7B50)
#define PROTO_STORENEWBLUEPRINTREQ_GET_HEIGHT_OFFSET UNITYSDK_OFFSET(0x65B7930)
#define PROTO_STORENEWBLUEPRINTREQ_GET_IMAGEKEY_OFFSET UNITYSDK_OFFSET(0x65B6E00)
#define PROTO_STORENEWBLUEPRINTREQ_GET_NAME_OFFSET UNITYSDK_OFFSET(0x65B6580)
#define PROTO_STORENEWBLUEPRINTREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x65B78F0)
#define PROTO_STORENEWBLUEPRINTREQ_GET_WIDTH_OFFSET UNITYSDK_OFFSET(0x65B74B0)
#define PROTO_STORENEWBLUEPRINTREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x65B6E20)
#define PROTO_STORENEWBLUEPRINTREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x65B6590)
#define PROTO_STORENEWBLUEPRINTREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x65B7880)
#define PROTO_STORENEWBLUEPRINTREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x65B74C0)
#define PROTO_STORENEWBLUEPRINTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x65B6F50)
#define PROTO_STORENEWBLUEPRINTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x65B6990)
#define PROTO_STORENEWBLUEPRINTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x65B66E0)
#define PROTO_STORENEWBLUEPRINTREQ_SET_HEIGHT_OFFSET UNITYSDK_OFFSET(0x65B7B40)
#define PROTO_STORENEWBLUEPRINTREQ_SET_IMAGEKEY_OFFSET UNITYSDK_OFFSET(0x65B6690)
#define PROTO_STORENEWBLUEPRINTREQ_SET_NAME_OFFSET UNITYSDK_OFFSET(0x65B6640)
#define PROTO_STORENEWBLUEPRINTREQ_SET_WIDTH_OFFSET UNITYSDK_OFFSET(0x65B7C70)
#define PROTO_STORENEWBLUEPRINTREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x65B7940)
#define PROTO_STORENEWBLUEPRINTREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x65B7110)
#define PROTO_STORENEWBLUEPRINTREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x65B7B60)
#define PROTO_STORENEWBLUEPRINTREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x65B7A00)
#define PROTO_STORENEWBLUEPRINTREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x65B6D30)

namespace Proto
{
	inline static constexpr unsigned int StoreNewBlueprintReq_TypeDefinitionIndex = 30450;

	class StoreNewBlueprintReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::EntityData*>** StaticGet__repeated_entityList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::EntityData*>**)Il2CppClass::FromTypeDefinitionIndex(StoreNewBlueprintReq_TypeDefinitionIndex)->GetStaticField(0x156B8, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StoreNewBlueprintReq_TypeDefinitionIndex)->GetStaticField(0x156C0, 2);
		}
		::System::String* imageKey_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::EntityData*>* entityList_; // 0x28
		::System::String* name_; // 0x30
		::System::UInt32 height_; // 0x38
		::System::UInt32 width_; // 0x3C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STORENEWBLUEPRINTREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::StoreNewBlueprintReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StoreNewBlueprintReq*))((::PBYTE)hIl2Cpp + PROTO_STORENEWBLUEPRINTREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STORENEWBLUEPRINTREQ__CCTOR_OFFSET))();
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STORENEWBLUEPRINTREQ_GET_NAME_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::StoreNewBlueprintReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StoreNewBlueprintReq*))((::PBYTE)hIl2Cpp + PROTO_STORENEWBLUEPRINTREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STORENEWBLUEPRINTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STORENEWBLUEPRINTREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STORENEWBLUEPRINTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STORENEWBLUEPRINTREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* get_ImageKey()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STORENEWBLUEPRINTREQ_GET_IMAGEKEY_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::StoreNewBlueprintReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StoreNewBlueprintReq*))((::PBYTE)hIl2Cpp + PROTO_STORENEWBLUEPRINTREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STORENEWBLUEPRINTREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STORENEWBLUEPRINTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STORENEWBLUEPRINTREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STORENEWBLUEPRINTREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::StoreNewBlueprintReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StoreNewBlueprintReq*))((::PBYTE)hIl2Cpp + PROTO_STORENEWBLUEPRINTREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_Width()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STORENEWBLUEPRINTREQ_GET_WIDTH_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::StoreNewBlueprintReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StoreNewBlueprintReq*&))((::PBYTE)hIl2Cpp + PROTO_STORENEWBLUEPRINTREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Proto::StoreNewBlueprintReq* CreateInstance()
		{
			return ((::Proto::StoreNewBlueprintReq*(*)())((::PBYTE)hIl2Cpp + PROTO_STORENEWBLUEPRINTREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STORENEWBLUEPRINTREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::StoreNewBlueprintReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StoreNewBlueprintReq*&))((::PBYTE)hIl2Cpp + PROTO_STORENEWBLUEPRINTREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STORENEWBLUEPRINTREQ_GET_PARSER_OFFSET))();
		}

		::System::UInt32 get_Height()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STORENEWBLUEPRINTREQ_GET_HEIGHT_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STORENEWBLUEPRINTREQ_TOSTRING_OFFSET))(this);
		}

		::Proto::StoreNewBlueprintReq* Clone()
		{
			return ((::Proto::StoreNewBlueprintReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STORENEWBLUEPRINTREQ_CLONE_OFFSET))(this);
		}

		::System::Void set_Height(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STORENEWBLUEPRINTREQ_SET_HEIGHT_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::EntityData*>* get_EntityList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::EntityData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STORENEWBLUEPRINTREQ_GET_ENTITYLIST_OFFSET))(this);
		}

		::System::Void set_ImageKey(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_STORENEWBLUEPRINTREQ_SET_IMAGEKEY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Name(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_STORENEWBLUEPRINTREQ_SET_NAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Width(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STORENEWBLUEPRINTREQ_SET_WIDTH_OFFSET))(this, E195662459BB85EA);
		}
	};
}
