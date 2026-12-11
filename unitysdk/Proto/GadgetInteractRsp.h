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
namespace Proto { class GadgetInteractReq; }
namespace Proto { class GadgetInteractResult; }
namespace System { class String; }

#define PROTO_GADGETINTERACTRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7D0FD60)
#define PROTO_GADGETINTERACTRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7D10790)
#define PROTO_GADGETINTERACTRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7D0FD90)
#define PROTO_GADGETINTERACTRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7D10DE0)
#define PROTO_GADGETINTERACTRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D100C0)
#define PROTO_GADGETINTERACTRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7D10370)
#define PROTO_GADGETINTERACTRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7D10E70)
#define PROTO_GADGETINTERACTRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D10900)
#define PROTO_GADGETINTERACTRSP_GET_ITEMLIST_OFFSET UNITYSDK_OFFSET(0x7D0FD70)
#define PROTO_GADGETINTERACTRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7D10A20)
#define PROTO_GADGETINTERACTRSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x7D0FCF0)
#define PROTO_GADGETINTERACTRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7D0FD80)
#define PROTO_GADGETINTERACTRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7D0FF90)
#define PROTO_GADGETINTERACTRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D0F9A0)
#define PROTO_GADGETINTERACTRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7D10C30)
#define PROTO_GADGETINTERACTRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D10250)
#define PROTO_GADGETINTERACTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D10CA0)
#define PROTO_GADGETINTERACTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7D0FB00)
#define PROTO_GADGETINTERACTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D108C0)
#define PROTO_GADGETINTERACTRSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x7D10C20)
#define PROTO_GADGETINTERACTRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7D0FAF0)
#define PROTO_GADGETINTERACTRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7D0FD00)
#define PROTO_GADGETINTERACTRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7D0FD30)
#define PROTO_GADGETINTERACTRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D10660)
#define PROTO_GADGETINTERACTRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7D10A60)
#define PROTO_GADGETINTERACTRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7D102A0)

namespace Proto
{
	inline static constexpr unsigned int GadgetInteractRsp_TypeDefinitionIndex = 38817;

	class GadgetInteractRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::GadgetInteractResult*>** StaticGet__repeated_itemList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::GadgetInteractResult*>**)Il2CppClass::FromTypeDefinitionIndex(GadgetInteractRsp_TypeDefinitionIndex)->GetStaticField(0x1B1D8, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(GadgetInteractRsp_TypeDefinitionIndex)->GetStaticField(0x1B1E0, 2);
		}
		::Proto::GadgetInteractReq* req_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::GadgetInteractResult*>* itemList_; // 0x28
		::System::Int32 retcode_; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GADGETINTERACTRSP__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_GADGETINTERACTRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::GadgetInteractRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GadgetInteractRsp*))((::PBYTE)hIl2Cpp + PROTO_GADGETINTERACTRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::GadgetInteractRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GadgetInteractRsp*))((::PBYTE)hIl2Cpp + PROTO_GADGETINTERACTRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_GADGETINTERACTRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_GADGETINTERACTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::GadgetInteractReq* get_Req()
		{
			return ((::Proto::GadgetInteractReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GADGETINTERACTRSP_GET_REQ_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GADGETINTERACTRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GADGETINTERACTRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::GadgetInteractResult*>* get_ItemList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::GadgetInteractResult*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GADGETINTERACTRSP_GET_ITEMLIST_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GADGETINTERACTRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_GADGETINTERACTRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_GADGETINTERACTRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::GadgetInteractRsp* CreateInstance()
		{
			return ((::Proto::GadgetInteractRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_GADGETINTERACTRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GADGETINTERACTRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::GadgetInteractRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::GadgetInteractRsp*&))((::PBYTE)hIl2Cpp + PROTO_GADGETINTERACTRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void DeepCopyfrom(::Proto::GadgetInteractRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GadgetInteractRsp*))((::PBYTE)hIl2Cpp + PROTO_GADGETINTERACTRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GADGETINTERACTRSP_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GADGETINTERACTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_GADGETINTERACTRSP_GET_PARSER_OFFSET))();
		}

		::System::Void set_Req(::Proto::GadgetInteractReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GadgetInteractReq*))((::PBYTE)hIl2Cpp + PROTO_GADGETINTERACTRSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::GadgetInteractRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GadgetInteractRsp*&))((::PBYTE)hIl2Cpp + PROTO_GADGETINTERACTRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_GADGETINTERACTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::GadgetInteractRsp* Clone()
		{
			return ((::Proto::GadgetInteractRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GADGETINTERACTRSP_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_GADGETINTERACTRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::GadgetInteractRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::GadgetInteractRsp*))((::PBYTE)hIl2Cpp + PROTO_GADGETINTERACTRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
