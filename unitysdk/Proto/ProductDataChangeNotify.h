#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class ProductData; }
namespace System { class String; }

#define PROTO_PRODUCTDATACHANGENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x801E630)
#define PROTO_PRODUCTDATACHANGENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x801E9B0)
#define PROTO_PRODUCTDATACHANGENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x801E640)
#define PROTO_PRODUCTDATACHANGENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x801E340)
#define PROTO_PRODUCTDATACHANGENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x801EC50)
#define PROTO_PRODUCTDATACHANGENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x801E7C0)
#define PROTO_PRODUCTDATACHANGENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x801E030)
#define PROTO_PRODUCTDATACHANGENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x801EA30)
#define PROTO_PRODUCTDATACHANGENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x801ED00)
#define PROTO_PRODUCTDATACHANGENOTIFY_GET_PRODUCT_OFFSET UNITYSDK_OFFSET(0x801E620)
#define PROTO_PRODUCTDATACHANGENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x801E270)
#define PROTO_PRODUCTDATACHANGENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x801E110)
#define PROTO_PRODUCTDATACHANGENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x801E3D0)
#define PROTO_PRODUCTDATACHANGENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x801E770)
#define PROTO_PRODUCTDATACHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x801E040)
#define PROTO_PRODUCTDATACHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x801E530)
#define PROTO_PRODUCTDATACHANGENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x801E9F0)
#define PROTO_PRODUCTDATACHANGENOTIFY_SET_PRODUCT_OFFSET UNITYSDK_OFFSET(0x801ED40)
#define PROTO_PRODUCTDATACHANGENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x801E240)
#define PROTO_PRODUCTDATACHANGENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x801EB50)
#define PROTO_PRODUCTDATACHANGENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x801EB80)
#define PROTO_PRODUCTDATACHANGENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x801E600)
#define PROTO_PRODUCTDATACHANGENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x801E440)

namespace Proto
{
	inline static constexpr unsigned int ProductDataChangeNotify_TypeDefinitionIndex = 40405;

	class ProductDataChangeNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ProductDataChangeNotify_TypeDefinitionIndex)->GetStaticField(0x205A0, 2);
		}
		::Proto::ProductData* product_; // 0x20

		::System::Void _ctor(::Proto::ProductDataChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ProductDataChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_PRODUCTDATACHANGENOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRODUCTDATACHANGENOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PRODUCTDATACHANGENOTIFY__CCTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::ProductDataChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ProductDataChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_PRODUCTDATACHANGENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PRODUCTDATACHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PRODUCTDATACHANGENOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRODUCTDATACHANGENOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::ProductDataChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ProductDataChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_PRODUCTDATACHANGENOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::ProductDataChangeNotify* Clone()
		{
			return ((::Proto::ProductDataChangeNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRODUCTDATACHANGENOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PRODUCTDATACHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::ProductData* get_Product()
		{
			return ((::Proto::ProductData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRODUCTDATACHANGENOTIFY_GET_PRODUCT_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PRODUCTDATACHANGENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PRODUCTDATACHANGENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::Proto::ProductDataChangeNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ProductDataChangeNotify*&))((::PBYTE)hIl2Cpp + PROTO_PRODUCTDATACHANGENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void DeepCopyfrom(::Proto::ProductDataChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ProductDataChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_PRODUCTDATACHANGENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRODUCTDATACHANGENOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRODUCTDATACHANGENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PRODUCTDATACHANGENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::ProductDataChangeNotify* CreateInstance()
		{
			return ((::Proto::ProductDataChangeNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_PRODUCTDATACHANGENOTIFY_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PRODUCTDATACHANGENOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void set_Product(::Proto::ProductData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ProductData*))((::PBYTE)hIl2Cpp + PROTO_PRODUCTDATACHANGENOTIFY_SET_PRODUCT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::ProductDataChangeNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ProductDataChangeNotify*&))((::PBYTE)hIl2Cpp + PROTO_PRODUCTDATACHANGENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PRODUCTDATACHANGENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
