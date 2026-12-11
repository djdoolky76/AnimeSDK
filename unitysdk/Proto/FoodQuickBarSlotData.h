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

#define PROTO_FOODQUICKBARSLOTDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x82BE110)
#define PROTO_FOODQUICKBARSLOTDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x82BDB90)
#define PROTO_FOODQUICKBARSLOTDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x82BE2E0)
#define PROTO_FOODQUICKBARSLOTDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x82BD960)
#define PROTO_FOODQUICKBARSLOTDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x82BDE30)
#define PROTO_FOODQUICKBARSLOTDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x82BE3C0)
#define PROTO_FOODQUICKBARSLOTDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x82BDF00)
#define PROTO_FOODQUICKBARSLOTDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x82BE1C0)
#define PROTO_FOODQUICKBARSLOTDATA_GET_GUID_OFFSET UNITYSDK_OFFSET(0x82BDE10)
#define PROTO_FOODQUICKBARSLOTDATA_GET_INDEX_OFFSET UNITYSDK_OFFSET(0x82BE3B0)
#define PROTO_FOODQUICKBARSLOTDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x82BDEC0)
#define PROTO_FOODQUICKBARSLOTDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x82BE0F0)
#define PROTO_FOODQUICKBARSLOTDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x82BDCE0)
#define PROTO_FOODQUICKBARSLOTDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x82BDA50)
#define PROTO_FOODQUICKBARSLOTDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x82BD920)
#define PROTO_FOODQUICKBARSLOTDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x82BE470)
#define PROTO_FOODQUICKBARSLOTDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x82BDF10)
#define PROTO_FOODQUICKBARSLOTDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x82BE380)
#define PROTO_FOODQUICKBARSLOTDATA_SET_GUID_OFFSET UNITYSDK_OFFSET(0x82BDEF0)
#define PROTO_FOODQUICKBARSLOTDATA_SET_INDEX_OFFSET UNITYSDK_OFFSET(0x82BDE20)
#define PROTO_FOODQUICKBARSLOTDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x82BE0C0)
#define PROTO_FOODQUICKBARSLOTDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x82BE4F0)
#define PROTO_FOODQUICKBARSLOTDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x82BE120)
#define PROTO_FOODQUICKBARSLOTDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x82BDB40)
#define PROTO_FOODQUICKBARSLOTDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x82BDEA0)

namespace Proto
{
	inline static constexpr unsigned int FoodQuickBarSlotData_TypeDefinitionIndex = 28672;

	class FoodQuickBarSlotData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FoodQuickBarSlotData_TypeDefinitionIndex)->GetStaticField(0x1B630, 2);
		}
		::System::UInt64 guid_; // 0x20
		::System::UInt32 index_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FOODQUICKBARSLOTDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOODQUICKBARSLOTDATA__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::FoodQuickBarSlotData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FoodQuickBarSlotData*))((::PBYTE)hIl2Cpp + PROTO_FOODQUICKBARSLOTDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::FoodQuickBarSlotData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::FoodQuickBarSlotData*&))((::PBYTE)hIl2Cpp + PROTO_FOODQUICKBARSLOTDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::FoodQuickBarSlotData* Clone()
		{
			return ((::Proto::FoodQuickBarSlotData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOODQUICKBARSLOTDATA_CLONE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOODQUICKBARSLOTDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_FOODQUICKBARSLOTDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt64 get_Guid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOODQUICKBARSLOTDATA_GET_GUID_OFFSET))(this);
		}

		::System::Void set_Index(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_FOODQUICKBARSLOTDATA_SET_INDEX_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::FoodQuickBarSlotData* CreateInstance()
		{
			return ((::Proto::FoodQuickBarSlotData*(*)())((::PBYTE)hIl2Cpp + PROTO_FOODQUICKBARSLOTDATA_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_FOODQUICKBARSLOTDATA_GET_PARSER_OFFSET))();
		}

		::System::Void set_Guid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_FOODQUICKBARSLOTDATA_SET_GUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::FoodQuickBarSlotData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::FoodQuickBarSlotData*))((::PBYTE)hIl2Cpp + PROTO_FOODQUICKBARSLOTDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_FOODQUICKBARSLOTDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOODQUICKBARSLOTDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::FoodQuickBarSlotData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FoodQuickBarSlotData*))((::PBYTE)hIl2Cpp + PROTO_FOODQUICKBARSLOTDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FOODQUICKBARSLOTDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_FOODQUICKBARSLOTDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FOODQUICKBARSLOTDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOODQUICKBARSLOTDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::UInt32 get_Index()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOODQUICKBARSLOTDATA_GET_INDEX_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::FoodQuickBarSlotData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FoodQuickBarSlotData*&))((::PBYTE)hIl2Cpp + PROTO_FOODQUICKBARSLOTDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_FOODQUICKBARSLOTDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::FoodQuickBarSlotData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FoodQuickBarSlotData*))((::PBYTE)hIl2Cpp + PROTO_FOODQUICKBARSLOTDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FOODQUICKBARSLOTDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
