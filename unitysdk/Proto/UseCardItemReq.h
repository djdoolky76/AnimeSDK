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
namespace Proto { class UseCardItemParam; }
namespace System { class String; }

#define PROTO_USECARDITEMREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x686E2D0)
#define PROTO_USECARDITEMREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x686E760)
#define PROTO_USECARDITEMREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x686E850)
#define PROTO_USECARDITEMREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x686E3C0)
#define PROTO_USECARDITEMREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x686EA80)
#define PROTO_USECARDITEMREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x686ED30)
#define PROTO_USECARDITEMREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x686F280)
#define PROTO_USECARDITEMREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x686E640)
#define PROTO_USECARDITEMREQ_GET_ITEMLIST_OFFSET UNITYSDK_OFFSET(0x686E9B0)
#define PROTO_USECARDITEMREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x686EA40)
#define PROTO_USECARDITEMREQ_GET_SCENEID_OFFSET UNITYSDK_OFFSET(0x686F110)
#define PROTO_USECARDITEMREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x686EFE0)
#define PROTO_USECARDITEMREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x686E9C0)
#define PROTO_USECARDITEMREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x686E450)
#define PROTO_USECARDITEMREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x686EC10)
#define PROTO_USECARDITEMREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x686E2F0)
#define PROTO_USECARDITEMREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x686F290)
#define PROTO_USECARDITEMREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x686E600)
#define PROTO_USECARDITEMREQ_SET_SCENEID_OFFSET UNITYSDK_OFFSET(0x686E2E0)
#define PROTO_USECARDITEMREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x686F250)
#define PROTO_USECARDITEMREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x686EFB0)
#define PROTO_USECARDITEMREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x686F120)
#define PROTO_USECARDITEMREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x686E4C0)
#define PROTO_USECARDITEMREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x686EC60)

namespace Proto
{
	inline static constexpr unsigned int UseCardItemReq_TypeDefinitionIndex = 31823;

	class UseCardItemReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::UseCardItemParam*>** StaticGet__repeated_itemList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::UseCardItemParam*>**)Il2CppClass::FromTypeDefinitionIndex(UseCardItemReq_TypeDefinitionIndex)->GetStaticField(0x179D8, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(UseCardItemReq_TypeDefinitionIndex)->GetStaticField(0x179E0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::UseCardItemParam*>* itemList_; // 0x20
		::System::UInt32 sceneId_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_USECARDITEMREQ__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_USECARDITEMREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::UseCardItemReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UseCardItemReq*))((::PBYTE)hIl2Cpp + PROTO_USECARDITEMREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_USECARDITEMREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_SceneId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_USECARDITEMREQ_SET_SCENEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_USECARDITEMREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::UseCardItemReq* Clone()
		{
			return ((::Proto::UseCardItemReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_USECARDITEMREQ_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_USECARDITEMREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_USECARDITEMREQ_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_USECARDITEMREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_USECARDITEMREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::UseCardItemParam*>* get_ItemList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::UseCardItemParam*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_USECARDITEMREQ_GET_ITEMLIST_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::UseCardItemReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UseCardItemReq*))((::PBYTE)hIl2Cpp + PROTO_USECARDITEMREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_USECARDITEMREQ_GET_PARSER_OFFSET))();
		}

		static ::Proto::UseCardItemReq* CreateInstance()
		{
			return ((::Proto::UseCardItemReq*(*)())((::PBYTE)hIl2Cpp + PROTO_USECARDITEMREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void OnClone(::Proto::UseCardItemReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UseCardItemReq*&))((::PBYTE)hIl2Cpp + PROTO_USECARDITEMREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_USECARDITEMREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_USECARDITEMREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_SceneId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_USECARDITEMREQ_GET_SCENEID_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::UseCardItemReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UseCardItemReq*))((::PBYTE)hIl2Cpp + PROTO_USECARDITEMREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_USECARDITEMREQ_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::UseCardItemReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::UseCardItemReq*&))((::PBYTE)hIl2Cpp + PROTO_USECARDITEMREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::Proto::UseCardItemReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::UseCardItemReq*))((::PBYTE)hIl2Cpp + PROTO_USECARDITEMREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_USECARDITEMREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
