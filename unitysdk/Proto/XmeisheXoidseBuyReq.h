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

#define PROTO_XMEISHEXOIDSEBUYREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x668FD70)
#define PROTO_XMEISHEXOIDSEBUYREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6690610)
#define PROTO_XMEISHEXOIDSEBUYREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x668FF80)
#define PROTO_XMEISHEXOIDSEBUYREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x668FA70)
#define PROTO_XMEISHEXOIDSEBUYREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6690510)
#define PROTO_XMEISHEXOIDSEBUYREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x668FD80)
#define PROTO_XMEISHEXOIDSEBUYREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6690280)
#define PROTO_XMEISHEXOIDSEBUYREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6690090)
#define PROTO_XMEISHEXOIDSEBUYREQ_GET_INDEXLIST_OFFSET UNITYSDK_OFFSET(0x668FA60)
#define PROTO_XMEISHEXOIDSEBUYREQ_GET_ITEMCFGID_OFFSET UNITYSDK_OFFSET(0x66903D0)
#define PROTO_XMEISHEXOIDSEBUYREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x66901B0)
#define PROTO_XMEISHEXOIDSEBUYREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x66903E0)
#define PROTO_XMEISHEXOIDSEBUYREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6690240)
#define PROTO_XMEISHEXOIDSEBUYREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x668FAE0)
#define PROTO_XMEISHEXOIDSEBUYREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x66901F0)
#define PROTO_XMEISHEXOIDSEBUYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x668FEA0)
#define PROTO_XMEISHEXOIDSEBUYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6690290)
#define PROTO_XMEISHEXOIDSEBUYREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6690050)
#define PROTO_XMEISHEXOIDSEBUYREQ_SET_ITEMCFGID_OFFSET UNITYSDK_OFFSET(0x668FF70)
#define PROTO_XMEISHEXOIDSEBUYREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x668FE70)
#define PROTO_XMEISHEXOIDSEBUYREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x668FD40)
#define PROTO_XMEISHEXOIDSEBUYREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6690700)
#define PROTO_XMEISHEXOIDSEBUYREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x668FCD0)
#define PROTO_XMEISHEXOIDSEBUYREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x668FC40)

namespace Proto
{
	inline static constexpr unsigned int XmeisheXoidseBuyReq_TypeDefinitionIndex = 30939;

	class XmeisheXoidseBuyReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_indexList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(XmeisheXoidseBuyReq_TypeDefinitionIndex)->GetStaticField(0x163A0, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(XmeisheXoidseBuyReq_TypeDefinitionIndex)->GetStaticField(0x163A8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* indexList_; // 0x20
		::System::UInt32 itemCfgId_; // 0x28

		::System::Void _ctor(::Proto::XmeisheXoidseBuyReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::XmeisheXoidseBuyReq*))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEBUYREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEBUYREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEBUYREQ__CTOR_1_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_IndexList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEBUYREQ_GET_INDEXLIST_OFFSET))(this);
		}

		::Proto::XmeisheXoidseBuyReq* Clone()
		{
			return ((::Proto::XmeisheXoidseBuyReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEBUYREQ_CLONE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEBUYREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::XmeisheXoidseBuyReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::XmeisheXoidseBuyReq*&))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEBUYREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEBUYREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEBUYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_ItemCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEBUYREQ_SET_ITEMCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEBUYREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEBUYREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEBUYREQ_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEBUYREQ_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::XmeisheXoidseBuyReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::XmeisheXoidseBuyReq*&))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEBUYREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom(::Proto::XmeisheXoidseBuyReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::XmeisheXoidseBuyReq*))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEBUYREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::XmeisheXoidseBuyReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::XmeisheXoidseBuyReq*))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEBUYREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEBUYREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEBUYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_ItemCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEBUYREQ_GET_ITEMCFGID_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEBUYREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::XmeisheXoidseBuyReq* CreateInstance()
		{
			return ((::Proto::XmeisheXoidseBuyReq*(*)())((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEBUYREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEBUYREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::XmeisheXoidseBuyReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::XmeisheXoidseBuyReq*))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEBUYREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
