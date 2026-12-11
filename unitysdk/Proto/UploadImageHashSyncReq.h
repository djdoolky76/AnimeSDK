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
namespace Proto { class ImageHashItem; }
namespace System { class String; }

#define PROTO_UPLOADIMAGEHASHSYNCREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x692AD00)
#define PROTO_UPLOADIMAGEHASHSYNCREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x692B160)
#define PROTO_UPLOADIMAGEHASHSYNCREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x692A420)
#define PROTO_UPLOADIMAGEHASHSYNCREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x692B1D0)
#define PROTO_UPLOADIMAGEHASHSYNCREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x692AF90)
#define PROTO_UPLOADIMAGEHASHSYNCREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x692A9B0)
#define PROTO_UPLOADIMAGEHASHSYNCREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x692AD10)
#define PROTO_UPLOADIMAGEHASHSYNCREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x692A7E0)
#define PROTO_UPLOADIMAGEHASHSYNCREQ_GET_ITEMLIST_OFFSET UNITYSDK_OFFSET(0x692A930)
#define PROTO_UPLOADIMAGEHASHSYNCREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x692B260)
#define PROTO_UPLOADIMAGEHASHSYNCREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x692AF20)
#define PROTO_UPLOADIMAGEHASHSYNCREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x692ADA0)
#define PROTO_UPLOADIMAGEHASHSYNCREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x692A940)
#define PROTO_UPLOADIMAGEHASHSYNCREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x692AED0)
#define PROTO_UPLOADIMAGEHASHSYNCREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x692A360)
#define PROTO_UPLOADIMAGEHASHSYNCREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x692AD20)
#define PROTO_UPLOADIMAGEHASHSYNCREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x692B120)
#define PROTO_UPLOADIMAGEHASHSYNCREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x692A900)
#define PROTO_UPLOADIMAGEHASHSYNCREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x692ACD0)
#define PROTO_UPLOADIMAGEHASHSYNCREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x692A6B0)
#define PROTO_UPLOADIMAGEHASHSYNCREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x692A570)
#define PROTO_UPLOADIMAGEHASHSYNCREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x692A290)

namespace Proto
{
	inline static constexpr unsigned int UploadImageHashSyncReq_TypeDefinitionIndex = 32218;

	class UploadImageHashSyncReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::ImageHashItem*>** StaticGet__repeated_itemList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::ImageHashItem*>**)Il2CppClass::FromTypeDefinitionIndex(UploadImageHashSyncReq_TypeDefinitionIndex)->GetStaticField(0x18528, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(UploadImageHashSyncReq_TypeDefinitionIndex)->GetStaticField(0x18530, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::ImageHashItem*>* itemList_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPLOADIMAGEHASHSYNCREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::UploadImageHashSyncReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UploadImageHashSyncReq*))((::PBYTE)hIl2Cpp + PROTO_UPLOADIMAGEHASHSYNCREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_UPLOADIMAGEHASHSYNCREQ__CCTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_UPLOADIMAGEHASHSYNCREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_UPLOADIMAGEHASHSYNCREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_UPLOADIMAGEHASHSYNCREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPLOADIMAGEHASHSYNCREQ_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::ImageHashItem*>* get_ItemList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::ImageHashItem*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPLOADIMAGEHASHSYNCREQ_GET_ITEMLIST_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::UploadImageHashSyncReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UploadImageHashSyncReq*&))((::PBYTE)hIl2Cpp + PROTO_UPLOADIMAGEHASHSYNCREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPLOADIMAGEHASHSYNCREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::UploadImageHashSyncReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::UploadImageHashSyncReq*))((::PBYTE)hIl2Cpp + PROTO_UPLOADIMAGEHASHSYNCREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_UPLOADIMAGEHASHSYNCREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_UPLOADIMAGEHASHSYNCREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::UploadImageHashSyncReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::UploadImageHashSyncReq*&))((::PBYTE)hIl2Cpp + PROTO_UPLOADIMAGEHASHSYNCREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::Proto::UploadImageHashSyncReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UploadImageHashSyncReq*))((::PBYTE)hIl2Cpp + PROTO_UPLOADIMAGEHASHSYNCREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::UploadImageHashSyncReq* CreateInstance()
		{
			return ((::Proto::UploadImageHashSyncReq*(*)())((::PBYTE)hIl2Cpp + PROTO_UPLOADIMAGEHASHSYNCREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPLOADIMAGEHASHSYNCREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPLOADIMAGEHASHSYNCREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPLOADIMAGEHASHSYNCREQ_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::UploadImageHashSyncReq* Clone()
		{
			return ((::Proto::UploadImageHashSyncReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPLOADIMAGEHASHSYNCREQ_CLONE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::UploadImageHashSyncReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UploadImageHashSyncReq*))((::PBYTE)hIl2Cpp + PROTO_UPLOADIMAGEHASHSYNCREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_UPLOADIMAGEHASHSYNCREQ_GET_PARSER_OFFSET))();
		}
	};
}
