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
namespace System { class String; }

#define PROTO_XMEISHEXOIDSEOPENREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6D1B700)
#define PROTO_XMEISHEXOIDSEOPENREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6D1B870)
#define PROTO_XMEISHEXOIDSEOPENREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6D1B170)
#define PROTO_XMEISHEXOIDSEOPENREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6D1B990)
#define PROTO_XMEISHEXOIDSEOPENREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D1B470)
#define PROTO_XMEISHEXOIDSEOPENREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6D1B080)
#define PROTO_XMEISHEXOIDSEOPENREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6D1BCD0)
#define PROTO_XMEISHEXOIDSEOPENREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D1B750)
#define PROTO_XMEISHEXOIDSEOPENREQ_GET_INDEXLIST_OFFSET UNITYSDK_OFFSET(0x6D1B5C0)
#define PROTO_XMEISHEXOIDSEOPENREQ_GET_ITEMCFGID_OFFSET UNITYSDK_OFFSET(0x6D1B240)
#define PROTO_XMEISHEXOIDSEOPENREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6D1B000)
#define PROTO_XMEISHEXOIDSEOPENREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6D1B5D0)
#define PROTO_XMEISHEXOIDSEOPENREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D1B040)
#define PROTO_XMEISHEXOIDSEOPENREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6D1BA00)
#define PROTO_XMEISHEXOIDSEOPENREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D1B570)
#define PROTO_XMEISHEXOIDSEOPENREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D1B390)
#define PROTO_XMEISHEXOIDSEOPENREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6D1B250)
#define PROTO_XMEISHEXOIDSEOPENREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D1B710)
#define PROTO_XMEISHEXOIDSEOPENREQ_SET_ITEMCFGID_OFFSET UNITYSDK_OFFSET(0x6D1B460)
#define PROTO_XMEISHEXOIDSEOPENREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6D1B960)
#define PROTO_XMEISHEXOIDSEOPENREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6D1BCE0)
#define PROTO_XMEISHEXOIDSEOPENREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6D1BBF0)
#define PROTO_XMEISHEXOIDSEOPENREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6D1BB60)
#define PROTO_XMEISHEXOIDSEOPENREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6D1AF90)

namespace Proto
{
	inline static constexpr unsigned int XmeisheXoidseOpenReq_TypeDefinitionIndex = 34367;

	class XmeisheXoidseOpenReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(XmeisheXoidseOpenReq_TypeDefinitionIndex)->GetStaticField(0x1A5A8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_indexList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(XmeisheXoidseOpenReq_TypeDefinitionIndex)->GetStaticField(0x1A5B0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* indexList_; // 0x20
		::System::UInt32 itemCfgId_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEOPENREQ__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEOPENREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::XmeisheXoidseOpenReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::XmeisheXoidseOpenReq*))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEOPENREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEOPENREQ_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::XmeisheXoidseOpenReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::XmeisheXoidseOpenReq*))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEOPENREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::XmeisheXoidseOpenReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::XmeisheXoidseOpenReq*))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEOPENREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_ItemCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEOPENREQ_GET_ITEMCFGID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEOPENREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEOPENREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_ItemCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEOPENREQ_SET_ITEMCFGID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::XmeisheXoidseOpenReq* CreateInstance()
		{
			return ((::Proto::XmeisheXoidseOpenReq*(*)())((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEOPENREQ_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_IndexList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEOPENREQ_GET_INDEXLIST_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEOPENREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEOPENREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::XmeisheXoidseOpenReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::XmeisheXoidseOpenReq*&))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEOPENREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEOPENREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEOPENREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEOPENREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEOPENREQ_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEOPENREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::XmeisheXoidseOpenReq* Clone()
		{
			return ((::Proto::XmeisheXoidseOpenReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEOPENREQ_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::XmeisheXoidseOpenReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::XmeisheXoidseOpenReq*))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEOPENREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::XmeisheXoidseOpenReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::XmeisheXoidseOpenReq*&))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEOPENREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEOPENREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
