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
namespace Proto { class GuidCountPair; }
namespace System { class String; }

#define PROTO_GUIDCOUNTLIST_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x72D2430)
#define PROTO_GUIDCOUNTLIST_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x72D1ED0)
#define PROTO_GUIDCOUNTLIST_CLEAR_OFFSET UNITYSDK_OFFSET(0x72D2B80)
#define PROTO_GUIDCOUNTLIST_CLONE_OFFSET UNITYSDK_OFFSET(0x72D2DF0)
#define PROTO_GUIDCOUNTLIST_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x72D2440)
#define PROTO_GUIDCOUNTLIST_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x72D27D0)
#define PROTO_GUIDCOUNTLIST_EQUALS_OFFSET UNITYSDK_OFFSET(0x72D2050)
#define PROTO_GUIDCOUNTLIST_GET_DATALIST_OFFSET UNITYSDK_OFFSET(0x72D2010)
#define PROTO_GUIDCOUNTLIST_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x72D2CD0)
#define PROTO_GUIDCOUNTLIST_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x72D2F30)
#define PROTO_GUIDCOUNTLIST_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x72D2250)
#define PROTO_GUIDCOUNTLIST_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x72D2060)
#define PROTO_GUIDCOUNTLIST_ONCLONE_OFFSET UNITYSDK_OFFSET(0x72D2E80)
#define PROTO_GUIDCOUNTLIST_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x72D25D0)
#define PROTO_GUIDCOUNTLIST_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x72D2190)
#define PROTO_GUIDCOUNTLIST_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x72D2750)
#define PROTO_GUIDCOUNTLIST_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x72D2EF0)
#define PROTO_GUIDCOUNTLIST_TOSTRING_OFFSET UNITYSDK_OFFSET(0x72D2020)
#define PROTO_GUIDCOUNTLIST_WRITETO_OFFSET UNITYSDK_OFFSET(0x72D2400)
#define PROTO_GUIDCOUNTLIST__CCTOR_OFFSET UNITYSDK_OFFSET(0x72D2620)
#define PROTO_GUIDCOUNTLIST__CTOR_1_OFFSET UNITYSDK_OFFSET(0x72D22C0)
#define PROTO_GUIDCOUNTLIST__CTOR_OFFSET UNITYSDK_OFFSET(0x72D1F40)

namespace Proto
{
	inline static constexpr unsigned int GuidCountList_TypeDefinitionIndex = 36958;

	class GuidCountList : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::GuidCountPair*>** StaticGet__repeated_dataList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::GuidCountPair*>**)Il2CppClass::FromTypeDefinitionIndex(GuidCountList_TypeDefinitionIndex)->GetStaticField(0x1D618, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(GuidCountList_TypeDefinitionIndex)->GetStaticField(0x1D620, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::GuidCountPair*>* dataList_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GUIDCOUNTLIST__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::GuidCountList* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GuidCountList*))((::PBYTE)hIl2Cpp + PROTO_GUIDCOUNTLIST__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_GUIDCOUNTLIST__CCTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GUIDCOUNTLIST_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::GuidCountPair*>* get_DataList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::GuidCountPair*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GUIDCOUNTLIST_GET_DATALIST_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GUIDCOUNTLIST_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::GuidCountList* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::GuidCountList*))((::PBYTE)hIl2Cpp + PROTO_GUIDCOUNTLIST_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_GUIDCOUNTLIST_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_GUIDCOUNTLIST_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::GuidCountList* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GuidCountList*))((::PBYTE)hIl2Cpp + PROTO_GUIDCOUNTLIST_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GUIDCOUNTLIST_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::GuidCountList* CreateInstance()
		{
			return ((::Proto::GuidCountList*(*)())((::PBYTE)hIl2Cpp + PROTO_GUIDCOUNTLIST_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::GuidCountList*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::GuidCountList*&))((::PBYTE)hIl2Cpp + PROTO_GUIDCOUNTLIST_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_GUIDCOUNTLIST_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::GuidCountList* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GuidCountList*))((::PBYTE)hIl2Cpp + PROTO_GUIDCOUNTLIST_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_GUIDCOUNTLIST_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::GuidCountList* Clone()
		{
			return ((::Proto::GuidCountList*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GUIDCOUNTLIST_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GUIDCOUNTLIST_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GUIDCOUNTLIST_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_GUIDCOUNTLIST_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::GuidCountList*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GuidCountList*&))((::PBYTE)hIl2Cpp + PROTO_GUIDCOUNTLIST_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_GUIDCOUNTLIST_GET_PARSER_OFFSET))();
		}
	};
}
