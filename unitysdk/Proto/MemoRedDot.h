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

#define PROTO_MEMOREDDOT_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x63EE040)
#define PROTO_MEMOREDDOT_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x63ED8C0)
#define PROTO_MEMOREDDOT_CLEAR_OFFSET UNITYSDK_OFFSET(0x63ED990)
#define PROTO_MEMOREDDOT_CLONE_OFFSET UNITYSDK_OFFSET(0x63EDF20)
#define PROTO_MEMOREDDOT_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x63ED760)
#define PROTO_MEMOREDDOT_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x63EDA70)
#define PROTO_MEMOREDDOT_EQUALS_OFFSET UNITYSDK_OFFSET(0x63EDC80)
#define PROTO_MEMOREDDOT_GET_CATEGORY_OFFSET UNITYSDK_OFFSET(0x63EDA60)
#define PROTO_MEMOREDDOT_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x63EDB60)
#define PROTO_MEMOREDDOT_GET_IDLIST_OFFSET UNITYSDK_OFFSET(0x63EE2B0)
#define PROTO_MEMOREDDOT_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x63EE210)
#define PROTO_MEMOREDDOT_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x63EE270)
#define PROTO_MEMOREDDOT_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x63EDC90)
#define PROTO_MEMOREDDOT_ONCLONE_OFFSET UNITYSDK_OFFSET(0x63EDDC0)
#define PROTO_MEMOREDDOT_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x63ED810)
#define PROTO_MEMOREDDOT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x63EE160)
#define PROTO_MEMOREDDOT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x63EE050)
#define PROTO_MEMOREDDOT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x63EE240)
#define PROTO_MEMOREDDOT_SET_CATEGORY_OFFSET UNITYSDK_OFFSET(0x63EE000)
#define PROTO_MEMOREDDOT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x63EDEF0)
#define PROTO_MEMOREDDOT_WRITETO_OFFSET UNITYSDK_OFFSET(0x63EE010)
#define PROTO_MEMOREDDOT__CCTOR_OFFSET UNITYSDK_OFFSET(0x63EE2C0)
#define PROTO_MEMOREDDOT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x63ED850)
#define PROTO_MEMOREDDOT__CTOR_OFFSET UNITYSDK_OFFSET(0x63EDF70)

namespace Proto
{
	inline static constexpr unsigned int MemoRedDot_TypeDefinitionIndex = 29475;

	class MemoRedDot : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_idList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(MemoRedDot_TypeDefinitionIndex)->GetStaticField(0x135B0, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(MemoRedDot_TypeDefinitionIndex)->GetStaticField(0x135B8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* idList_; // 0x20
		::System::UInt32 category_; // 0x28

		::System::Void _ctor(::Proto::MemoRedDot* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MemoRedDot*))((::PBYTE)hIl2Cpp + PROTO_MEMOREDDOT__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MEMOREDDOT__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_MEMOREDDOT__CCTOR_OFFSET))();
		}

		static ::Proto::MemoRedDot* CreateInstance()
		{
			return ((::Proto::MemoRedDot*(*)())((::PBYTE)hIl2Cpp + PROTO_MEMOREDDOT_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MEMOREDDOT_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_MEMOREDDOT_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::UInt32 get_Category()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MEMOREDDOT_GET_CATEGORY_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::MemoRedDot* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MemoRedDot*))((::PBYTE)hIl2Cpp + PROTO_MEMOREDDOT_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_MEMOREDDOT_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::MemoRedDot* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::MemoRedDot*))((::PBYTE)hIl2Cpp + PROTO_MEMOREDDOT_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::MemoRedDot*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::MemoRedDot*&))((::PBYTE)hIl2Cpp + PROTO_MEMOREDDOT_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_MEMOREDDOT_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::MemoRedDot*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MemoRedDot*&))((::PBYTE)hIl2Cpp + PROTO_MEMOREDDOT_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MEMOREDDOT_TOSTRING_OFFSET))(this);
		}

		::Proto::MemoRedDot* Clone()
		{
			return ((::Proto::MemoRedDot*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MEMOREDDOT_CLONE_OFFSET))(this);
		}

		::System::Void set_Category(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_MEMOREDDOT_SET_CATEGORY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MEMOREDDOT_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_MEMOREDDOT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_MEMOREDDOT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_MEMOREDDOT_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MEMOREDDOT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::MemoRedDot* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MemoRedDot*))((::PBYTE)hIl2Cpp + PROTO_MEMOREDDOT_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_IdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MEMOREDDOT_GET_IDLIST_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MEMOREDDOT_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
