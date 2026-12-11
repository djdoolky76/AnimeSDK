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

#define PROTO_XMEISHEXOIDSEBUYRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x827B020)
#define PROTO_XMEISHEXOIDSEBUYRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x827AD70)
#define PROTO_XMEISHEXOIDSEBUYRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x827A730)
#define PROTO_XMEISHEXOIDSEBUYRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x827AF00)
#define PROTO_XMEISHEXOIDSEBUYRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x827AAD0)
#define PROTO_XMEISHEXOIDSEBUYRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x827A970)
#define PROTO_XMEISHEXOIDSEBUYRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x827B150)
#define PROTO_XMEISHEXOIDSEBUYRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x827A610)
#define PROTO_XMEISHEXOIDSEBUYRSP_GET_INDEXLIST_OFFSET UNITYSDK_OFFSET(0x827AAC0)
#define PROTO_XMEISHEXOIDSEBUYRSP_GET_ITEMCFGID_OFFSET UNITYSDK_OFFSET(0x827B010)
#define PROTO_XMEISHEXOIDSEBUYRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x827B170)
#define PROTO_XMEISHEXOIDSEBUYRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x827B1B0)
#define PROTO_XMEISHEXOIDSEBUYRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x827B320)
#define PROTO_XMEISHEXOIDSEBUYRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x827B1F0)
#define PROTO_XMEISHEXOIDSEBUYRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x827A800)
#define PROTO_XMEISHEXOIDSEBUYRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x827ABD0)
#define PROTO_XMEISHEXOIDSEBUYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x827B060)
#define PROTO_XMEISHEXOIDSEBUYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x827B360)
#define PROTO_XMEISHEXOIDSEBUYRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x827AA70)
#define PROTO_XMEISHEXOIDSEBUYRSP_SET_ITEMCFGID_OFFSET UNITYSDK_OFFSET(0x827B160)
#define PROTO_XMEISHEXOIDSEBUYRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x827AAB0)
#define PROTO_XMEISHEXOIDSEBUYRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x827B1C0)
#define PROTO_XMEISHEXOIDSEBUYRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x827B030)
#define PROTO_XMEISHEXOIDSEBUYRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x827AC90)
#define PROTO_XMEISHEXOIDSEBUYRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x827AF70)
#define PROTO_XMEISHEXOIDSEBUYRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x827AC20)

namespace Proto
{
	inline static constexpr unsigned int XmeisheXoidseBuyRsp_TypeDefinitionIndex = 28543;

	class XmeisheXoidseBuyRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(XmeisheXoidseBuyRsp_TypeDefinitionIndex)->GetStaticField(0x1A588, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_indexList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(XmeisheXoidseBuyRsp_TypeDefinitionIndex)->GetStaticField(0x1A590, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* indexList_; // 0x20
		::System::UInt32 itemCfgId_; // 0x28
		::System::Int32 retcode_; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEBUYRSP__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEBUYRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::XmeisheXoidseBuyRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::XmeisheXoidseBuyRsp*))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEBUYRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEBUYRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEBUYRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::XmeisheXoidseBuyRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::XmeisheXoidseBuyRsp*&))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEBUYRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEBUYRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEBUYRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_IndexList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEBUYRSP_GET_INDEXLIST_OFFSET))(this);
		}

		static ::Proto::XmeisheXoidseBuyRsp* CreateInstance()
		{
			return ((::Proto::XmeisheXoidseBuyRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEBUYRSP_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::XmeisheXoidseBuyRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::XmeisheXoidseBuyRsp*&))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEBUYRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEBUYRSP_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::XmeisheXoidseBuyRsp* Clone()
		{
			return ((::Proto::XmeisheXoidseBuyRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEBUYRSP_CLONE_OFFSET))(this);
		}

		::System::UInt32 get_ItemCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEBUYRSP_GET_ITEMCFGID_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEBUYRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEBUYRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEBUYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::XmeisheXoidseBuyRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::XmeisheXoidseBuyRsp*))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEBUYRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_ItemCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEBUYRSP_SET_ITEMCFGID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEBUYRSP_GET_PARSER_OFFSET))();
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEBUYRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEBUYRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::XmeisheXoidseBuyRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::XmeisheXoidseBuyRsp*))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEBUYRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEBUYRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::XmeisheXoidseBuyRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::XmeisheXoidseBuyRsp*))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEBUYRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEBUYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
