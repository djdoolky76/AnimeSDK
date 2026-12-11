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

#define PROTO_FLOWERINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x62D5F70)
#define PROTO_FLOWERINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x62D5F30)
#define PROTO_FLOWERINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x62D5BA0)
#define PROTO_FLOWERINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x62D58C0)
#define PROTO_FLOWERINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62D5FD0)
#define PROTO_FLOWERINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x62D6170)
#define PROTO_FLOWERINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x62D5FB0)
#define PROTO_FLOWERINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x62D5C80)
#define PROTO_FLOWERINFO_GET_ISHARVESTED_OFFSET UNITYSDK_OFFSET(0x62D5FC0)
#define PROTO_FLOWERINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x62D5F80)
#define PROTO_FLOWERINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x62D5DC0)
#define PROTO_FLOWERINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x62D5D40)
#define PROTO_FLOWERINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x62D59C0)
#define PROTO_FLOWERINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62D6060)
#define PROTO_FLOWERINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x62D5D50)
#define PROTO_FLOWERINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x62D60B0)
#define PROTO_FLOWERINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x62D5C50)
#define PROTO_FLOWERINFO_SET_ISHARVESTED_OFFSET UNITYSDK_OFFSET(0x62D5EF0)
#define PROTO_FLOWERINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x62D5F00)
#define PROTO_FLOWERINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x62D5F40)
#define PROTO_FLOWERINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x62D5B00)
#define PROTO_FLOWERINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x62D5C30)
#define PROTO_FLOWERINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x62D5AC0)

namespace Proto
{
	inline static constexpr unsigned int FlowerInfo_TypeDefinitionIndex = 28789;

	class FlowerInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FlowerInfo_TypeDefinitionIndex)->GetStaticField(0x12AE0, 2);
		}
		::System::Boolean isHarvested_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FLOWERINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::FlowerInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FlowerInfo*))((::PBYTE)hIl2Cpp + PROTO_FLOWERINFO__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FLOWERINFO__CTOR_1_OFFSET))(this);
		}

		::Proto::FlowerInfo* Clone()
		{
			return ((::Proto::FlowerInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FLOWERINFO_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FLOWERINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FLOWERINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::FlowerInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FlowerInfo*))((::PBYTE)hIl2Cpp + PROTO_FLOWERINFO_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_FLOWERINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_FLOWERINFO_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_IsHarvested(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_FLOWERINFO_SET_ISHARVESTED_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FLOWERINFO_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FLOWERINFO_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FLOWERINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_FLOWERINFO_GET_PARSER_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FLOWERINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::FlowerInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::FlowerInfo*))((::PBYTE)hIl2Cpp + PROTO_FLOWERINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean get_IsHarvested()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FLOWERINFO_GET_ISHARVESTED_OFFSET))(this);
		}

		static ::Proto::FlowerInfo* CreateInstance()
		{
			return ((::Proto::FlowerInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_FLOWERINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_FLOWERINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::FlowerInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FlowerInfo*&))((::PBYTE)hIl2Cpp + PROTO_FLOWERINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_FLOWERINFO_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::FlowerInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::FlowerInfo*&))((::PBYTE)hIl2Cpp + PROTO_FLOWERINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void DeepCopyfrom(::Proto::FlowerInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FlowerInfo*))((::PBYTE)hIl2Cpp + PROTO_FLOWERINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
