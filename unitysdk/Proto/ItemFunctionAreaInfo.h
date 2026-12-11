#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_ITEMFUNCTIONAREAINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x754B120)
#define PROTO_ITEMFUNCTIONAREAINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x754AD60)
#define PROTO_ITEMFUNCTIONAREAINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x754A850)
#define PROTO_ITEMFUNCTIONAREAINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x754B1A0)
#define PROTO_ITEMFUNCTIONAREAINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x754AA10)
#define PROTO_ITEMFUNCTIONAREAINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x754ACB0)
#define PROTO_ITEMFUNCTIONAREAINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x754AFC0)
#define PROTO_ITEMFUNCTIONAREAINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x754ADB0)
#define PROTO_ITEMFUNCTIONAREAINFO_GET_FUNCTIONAREANAME_OFFSET UNITYSDK_OFFSET(0x754B130)
#define PROTO_ITEMFUNCTIONAREAINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x754B170)
#define PROTO_ITEMFUNCTIONAREAINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x754AB20)
#define PROTO_ITEMFUNCTIONAREAINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x754A8E0)
#define PROTO_ITEMFUNCTIONAREAINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x754ABA0)
#define PROTO_ITEMFUNCTIONAREAINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x754AAB0)
#define PROTO_ITEMFUNCTIONAREAINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x754AFD0)
#define PROTO_ITEMFUNCTIONAREAINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x754AE70)
#define PROTO_ITEMFUNCTIONAREAINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x754B140)
#define PROTO_ITEMFUNCTIONAREAINFO_SET_FUNCTIONAREANAME_OFFSET UNITYSDK_OFFSET(0x754AB50)
#define PROTO_ITEMFUNCTIONAREAINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x754B2D0)
#define PROTO_ITEMFUNCTIONAREAINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x754B2A0)
#define PROTO_ITEMFUNCTIONAREAINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x754B080)
#define PROTO_ITEMFUNCTIONAREAINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x754AF70)
#define PROTO_ITEMFUNCTIONAREAINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x754AB00)

namespace Proto
{
	inline static constexpr unsigned int ItemFunctionAreaInfo_TypeDefinitionIndex = 37992;

	class ItemFunctionAreaInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ItemFunctionAreaInfo_TypeDefinitionIndex)->GetStaticField(0x1E358, 2);
		}
		::System::String* functionAreaName_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMFUNCTIONAREAINFO__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::ItemFunctionAreaInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ItemFunctionAreaInfo*))((::PBYTE)hIl2Cpp + PROTO_ITEMFUNCTIONAREAINFO__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ITEMFUNCTIONAREAINFO__CCTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ITEMFUNCTIONAREAINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ITEMFUNCTIONAREAINFO_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::ItemFunctionAreaInfo* CreateInstance()
		{
			return ((::Proto::ItemFunctionAreaInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_ITEMFUNCTIONAREAINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::ItemFunctionAreaInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ItemFunctionAreaInfo*))((::PBYTE)hIl2Cpp + PROTO_ITEMFUNCTIONAREAINFO_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::ItemFunctionAreaInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ItemFunctionAreaInfo*&))((::PBYTE)hIl2Cpp + PROTO_ITEMFUNCTIONAREAINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::System::Void OnCreateInstance(::Proto::ItemFunctionAreaInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ItemFunctionAreaInfo*&))((::PBYTE)hIl2Cpp + PROTO_ITEMFUNCTIONAREAINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMFUNCTIONAREAINFO_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ITEMFUNCTIONAREAINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ITEMFUNCTIONAREAINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::ItemFunctionAreaInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ItemFunctionAreaInfo*))((::PBYTE)hIl2Cpp + PROTO_ITEMFUNCTIONAREAINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ITEMFUNCTIONAREAINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ITEMFUNCTIONAREAINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* get_FunctionAreaName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMFUNCTIONAREAINFO_GET_FUNCTIONAREANAME_OFFSET))(this);
		}

		::System::Void set_FunctionAreaName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_ITEMFUNCTIONAREAINFO_SET_FUNCTIONAREANAME_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMFUNCTIONAREAINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ITEMFUNCTIONAREAINFO_GET_PARSER_OFFSET))();
		}

		::Proto::ItemFunctionAreaInfo* Clone()
		{
			return ((::Proto::ItemFunctionAreaInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMFUNCTIONAREAINFO_CLONE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ITEMFUNCTIONAREAINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMFUNCTIONAREAINFO_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::ItemFunctionAreaInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ItemFunctionAreaInfo*))((::PBYTE)hIl2Cpp + PROTO_ITEMFUNCTIONAREAINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
