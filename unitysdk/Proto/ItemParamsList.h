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
namespace Proto { class ItemParams; }
namespace System { class String; }

#define PROTO_ITEMPARAMSLIST_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7E51720)
#define PROTO_ITEMPARAMSLIST_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7E51940)
#define PROTO_ITEMPARAMSLIST_CLEAR_OFFSET UNITYSDK_OFFSET(0x7E51740)
#define PROTO_ITEMPARAMSLIST_CLONE_OFFSET UNITYSDK_OFFSET(0x7E514D0)
#define PROTO_ITEMPARAMSLIST_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E520F0)
#define PROTO_ITEMPARAMSLIST_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7E51BD0)
#define PROTO_ITEMPARAMSLIST_EQUALS_OFFSET UNITYSDK_OFFSET(0x7E514C0)
#define PROTO_ITEMPARAMSLIST_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E51F30)
#define PROTO_ITEMPARAMSLIST_GET_PARAMSLIST_OFFSET UNITYSDK_OFFSET(0x7E51730)
#define PROTO_ITEMPARAMSLIST_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7E52090)
#define PROTO_ITEMPARAMSLIST_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7E52020)
#define PROTO_ITEMPARAMSLIST_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E51AA0)
#define PROTO_ITEMPARAMSLIST_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7E51520)
#define PROTO_ITEMPARAMSLIST_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E51EF0)
#define PROTO_ITEMPARAMSLIST_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E51420)
#define PROTO_ITEMPARAMSLIST_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7E516A0)
#define PROTO_ITEMPARAMSLIST_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E520C0)
#define PROTO_ITEMPARAMSLIST_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7E51670)
#define PROTO_ITEMPARAMSLIST_WRITETO_OFFSET UNITYSDK_OFFSET(0x7E51FF0)
#define PROTO_ITEMPARAMSLIST__CCTOR_OFFSET UNITYSDK_OFFSET(0x7E519B0)
#define PROTO_ITEMPARAMSLIST__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7E51570)
#define PROTO_ITEMPARAMSLIST__CTOR_OFFSET UNITYSDK_OFFSET(0x7E51890)

namespace Proto
{
	inline static constexpr unsigned int ItemParamsList_TypeDefinitionIndex = 27398;

	class ItemParamsList : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::ItemParams*>** StaticGet__repeated_paramsList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::ItemParams*>**)Il2CppClass::FromTypeDefinitionIndex(ItemParamsList_TypeDefinitionIndex)->GetStaticField(0x1E380, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ItemParamsList_TypeDefinitionIndex)->GetStaticField(0x1E388, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::ItemParams*>* paramsList_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMPARAMSLIST__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ITEMPARAMSLIST__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::ItemParamsList* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ItemParamsList*))((::PBYTE)hIl2Cpp + PROTO_ITEMPARAMSLIST__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ITEMPARAMSLIST_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::ItemParamsList* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ItemParamsList*))((::PBYTE)hIl2Cpp + PROTO_ITEMPARAMSLIST_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::ItemParamsList* Clone()
		{
			return ((::Proto::ItemParamsList*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMPARAMSLIST_CLONE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMPARAMSLIST_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ITEMPARAMSLIST_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ITEMPARAMSLIST_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::ItemParams*>* get_ParamsList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::ItemParams*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMPARAMSLIST_GET_PARAMSLIST_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ITEMPARAMSLIST_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMPARAMSLIST_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ITEMPARAMSLIST_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::ItemParamsList*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ItemParamsList*&))((::PBYTE)hIl2Cpp + PROTO_ITEMPARAMSLIST_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::System::Void OnCreateInstance(::Proto::ItemParamsList*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ItemParamsList*&))((::PBYTE)hIl2Cpp + PROTO_ITEMPARAMSLIST_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void DeepCopyfrom(::Proto::ItemParamsList* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ItemParamsList*))((::PBYTE)hIl2Cpp + PROTO_ITEMPARAMSLIST_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ITEMPARAMSLIST_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ITEMPARAMSLIST_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::ItemParamsList* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ItemParamsList*))((::PBYTE)hIl2Cpp + PROTO_ITEMPARAMSLIST_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ITEMPARAMSLIST_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMPARAMSLIST_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Proto::ItemParamsList* CreateInstance()
		{
			return ((::Proto::ItemParamsList*(*)())((::PBYTE)hIl2Cpp + PROTO_ITEMPARAMSLIST_CREATEINSTANCE_OFFSET))();
		}
	};
}
