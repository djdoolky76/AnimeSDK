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

#define PROTO_ITEMCHANGECOOKPARAMS_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6BBE8F0)
#define PROTO_ITEMCHANGECOOKPARAMS_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6BBE350)
#define PROTO_ITEMCHANGECOOKPARAMS_CLEAR_OFFSET UNITYSDK_OFFSET(0x6BBE860)
#define PROTO_ITEMCHANGECOOKPARAMS_CLONE_OFFSET UNITYSDK_OFFSET(0x6BBE610)
#define PROTO_ITEMCHANGECOOKPARAMS_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6BBEBA0)
#define PROTO_ITEMCHANGECOOKPARAMS_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6BBEAC0)
#define PROTO_ITEMCHANGECOOKPARAMS_EQUALS_OFFSET UNITYSDK_OFFSET(0x6BBEA60)
#define PROTO_ITEMCHANGECOOKPARAMS_GET_COOKWAREGUID_OFFSET UNITYSDK_OFFSET(0x6BBE5A0)
#define PROTO_ITEMCHANGECOOKPARAMS_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6BBE940)
#define PROTO_ITEMCHANGECOOKPARAMS_GET_ISFULLYPROFICIENT_OFFSET UNITYSDK_OFFSET(0x6BBE7D0)
#define PROTO_ITEMCHANGECOOKPARAMS_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6BBE310)
#define PROTO_ITEMCHANGECOOKPARAMS_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6BBE7B0)
#define PROTO_ITEMCHANGECOOKPARAMS_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6BBE1C0)
#define PROTO_ITEMCHANGECOOKPARAMS_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6BBE6A0)
#define PROTO_ITEMCHANGECOOKPARAMS_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6BBEA70)
#define PROTO_ITEMCHANGECOOKPARAMS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6BBE7E0)
#define PROTO_ITEMCHANGECOOKPARAMS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6BBE440)
#define PROTO_ITEMCHANGECOOKPARAMS_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6BBE900)
#define PROTO_ITEMCHANGECOOKPARAMS_SET_COOKWAREGUID_OFFSET UNITYSDK_OFFSET(0x6BBE430)
#define PROTO_ITEMCHANGECOOKPARAMS_SET_ISFULLYPROFICIENT_OFFSET UNITYSDK_OFFSET(0x6BBE5B0)
#define PROTO_ITEMCHANGECOOKPARAMS_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6BBEB70)
#define PROTO_ITEMCHANGECOOKPARAMS_WRITETO_OFFSET UNITYSDK_OFFSET(0x6BBED20)
#define PROTO_ITEMCHANGECOOKPARAMS__CCTOR_OFFSET UNITYSDK_OFFSET(0x6BBEC50)
#define PROTO_ITEMCHANGECOOKPARAMS__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6BBE5C0)
#define PROTO_ITEMCHANGECOOKPARAMS__CTOR_OFFSET UNITYSDK_OFFSET(0x6BBE2F0)

namespace Proto
{
	inline static constexpr unsigned int ItemChangeCookParams_TypeDefinitionIndex = 33569;

	class ItemChangeCookParams : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ItemChangeCookParams_TypeDefinitionIndex)->GetStaticField(0x19770, 2);
		}
		::System::UInt64 cookwareGuid_; // 0x20
		::System::Boolean isFullyProficient_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMCHANGECOOKPARAMS__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::ItemChangeCookParams* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ItemChangeCookParams*))((::PBYTE)hIl2Cpp + PROTO_ITEMCHANGECOOKPARAMS__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ITEMCHANGECOOKPARAMS__CCTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ITEMCHANGECOOKPARAMS_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ITEMCHANGECOOKPARAMS_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMCHANGECOOKPARAMS_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_CookwareGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_ITEMCHANGECOOKPARAMS_SET_COOKWAREGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ITEMCHANGECOOKPARAMS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt64 get_CookwareGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMCHANGECOOKPARAMS_GET_COOKWAREGUID_OFFSET))(this);
		}

		::System::Void set_IsFullyProficient(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_ITEMCHANGECOOKPARAMS_SET_ISFULLYPROFICIENT_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::ItemChangeCookParams* Clone()
		{
			return ((::Proto::ItemChangeCookParams*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMCHANGECOOKPARAMS_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::ItemChangeCookParams* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ItemChangeCookParams*))((::PBYTE)hIl2Cpp + PROTO_ITEMCHANGECOOKPARAMS_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean get_IsFullyProficient()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMCHANGECOOKPARAMS_GET_ISFULLYPROFICIENT_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ITEMCHANGECOOKPARAMS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ITEMCHANGECOOKPARAMS_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ITEMCHANGECOOKPARAMS_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMCHANGECOOKPARAMS_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ITEMCHANGECOOKPARAMS_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::ItemChangeCookParams* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ItemChangeCookParams*))((::PBYTE)hIl2Cpp + PROTO_ITEMCHANGECOOKPARAMS_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::ItemChangeCookParams*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ItemChangeCookParams*&))((::PBYTE)hIl2Cpp + PROTO_ITEMCHANGECOOKPARAMS_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void DeepCopyfrom(::Proto::ItemChangeCookParams* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ItemChangeCookParams*))((::PBYTE)hIl2Cpp + PROTO_ITEMCHANGECOOKPARAMS_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::ItemChangeCookParams*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ItemChangeCookParams*&))((::PBYTE)hIl2Cpp + PROTO_ITEMCHANGECOOKPARAMS_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMCHANGECOOKPARAMS_TOSTRING_OFFSET))(this);
		}

		static ::Proto::ItemChangeCookParams* CreateInstance()
		{
			return ((::Proto::ItemChangeCookParams*(*)())((::PBYTE)hIl2Cpp + PROTO_ITEMCHANGECOOKPARAMS_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ITEMCHANGECOOKPARAMS_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
