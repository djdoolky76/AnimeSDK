#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/BackPackType.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class PlayerBagItemOperaion; }
namespace System { class String; }

#define PROTO_SORTBAGITEMCHANGE_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6260880)
#define PROTO_SORTBAGITEMCHANGE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x625FFB0)
#define PROTO_SORTBAGITEMCHANGE_CLEAR_OFFSET UNITYSDK_OFFSET(0x62602C0)
#define PROTO_SORTBAGITEMCHANGE_CLONE_OFFSET UNITYSDK_OFFSET(0x62607C0)
#define PROTO_SORTBAGITEMCHANGE_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6260BF0)
#define PROTO_SORTBAGITEMCHANGE_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x62600E0)
#define PROTO_SORTBAGITEMCHANGE_EQUALS_OFFSET UNITYSDK_OFFSET(0x625FEA0)
#define PROTO_SORTBAGITEMCHANGE_GET_BAGTYPE_OFFSET UNITYSDK_OFFSET(0x6260DD0)
#define PROTO_SORTBAGITEMCHANGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6260620)
#define PROTO_SORTBAGITEMCHANGE_GET_OPERATIONLIST_OFFSET UNITYSDK_OFFSET(0x6260740)
#define PROTO_SORTBAGITEMCHANGE_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6260E70)
#define PROTO_SORTBAGITEMCHANGE_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6260DF0)
#define PROTO_SORTBAGITEMCHANGE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x62609F0)
#define PROTO_SORTBAGITEMCHANGE_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6260750)
#define PROTO_SORTBAGITEMCHANGE_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6260D80)
#define PROTO_SORTBAGITEMCHANGE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6260B20)
#define PROTO_SORTBAGITEMCHANGE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x625FEB0)
#define PROTO_SORTBAGITEMCHANGE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x62605E0)
#define PROTO_SORTBAGITEMCHANGE_SET_BAGTYPE_OFFSET UNITYSDK_OFFSET(0x6260DE0)
#define PROTO_SORTBAGITEMCHANGE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x62609C0)
#define PROTO_SORTBAGITEMCHANGE_WRITETO_OFFSET UNITYSDK_OFFSET(0x6260850)
#define PROTO_SORTBAGITEMCHANGE__CCTOR_OFFSET UNITYSDK_OFFSET(0x6260890)
#define PROTO_SORTBAGITEMCHANGE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x625FDD0)
#define PROTO_SORTBAGITEMCHANGE__CTOR_OFFSET UNITYSDK_OFFSET(0x625FC90)

namespace Proto
{
	inline static constexpr unsigned int SortBagItemChange_TypeDefinitionIndex = 26208;

	class SortBagItemChange : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::PlayerBagItemOperaion*>** StaticGet__repeated_operationList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::PlayerBagItemOperaion*>**)Il2CppClass::FromTypeDefinitionIndex(SortBagItemChange_TypeDefinitionIndex)->GetStaticField(0x12280, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SortBagItemChange_TypeDefinitionIndex)->GetStaticField(0x12288, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::PlayerBagItemOperaion*>* operationList_; // 0x20
		::Proto::BackPackType bagType_; // 0x28

		::System::Void _ctor(::Proto::SortBagItemChange* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SortBagItemChange*))((::PBYTE)hIl2Cpp + PROTO_SORTBAGITEMCHANGE__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SORTBAGITEMCHANGE__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SORTBAGITEMCHANGE__CCTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::SortBagItemChange* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SortBagItemChange*))((::PBYTE)hIl2Cpp + PROTO_SORTBAGITEMCHANGE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SORTBAGITEMCHANGE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SORTBAGITEMCHANGE_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::SortBagItemChange* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SortBagItemChange*))((::PBYTE)hIl2Cpp + PROTO_SORTBAGITEMCHANGE_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SORTBAGITEMCHANGE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::PlayerBagItemOperaion*>* get_OperationList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::PlayerBagItemOperaion*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SORTBAGITEMCHANGE_GET_OPERATIONLIST_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::SortBagItemChange*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SortBagItemChange*&))((::PBYTE)hIl2Cpp + PROTO_SORTBAGITEMCHANGE_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::SortBagItemChange* Clone()
		{
			return ((::Proto::SortBagItemChange*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SORTBAGITEMCHANGE_CLONE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SORTBAGITEMCHANGE_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SORTBAGITEMCHANGE_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SORTBAGITEMCHANGE_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SORTBAGITEMCHANGE_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SORTBAGITEMCHANGE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::SortBagItemChange* CreateInstance()
		{
			return ((::Proto::SortBagItemChange*(*)())((::PBYTE)hIl2Cpp + PROTO_SORTBAGITEMCHANGE_CREATEINSTANCE_OFFSET))();
		}

		::Proto::BackPackType get_BagType()
		{
			return ((::Proto::BackPackType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SORTBAGITEMCHANGE_GET_BAGTYPE_OFFSET))(this);
		}

		::System::Void set_BagType(::Proto::BackPackType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BackPackType))((::PBYTE)hIl2Cpp + PROTO_SORTBAGITEMCHANGE_SET_BAGTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SORTBAGITEMCHANGE_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::Proto::SortBagItemChange* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SortBagItemChange*))((::PBYTE)hIl2Cpp + PROTO_SORTBAGITEMCHANGE_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SORTBAGITEMCHANGE_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::SortBagItemChange*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SortBagItemChange*&))((::PBYTE)hIl2Cpp + PROTO_SORTBAGITEMCHANGE_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SORTBAGITEMCHANGE_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
