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

#define PROTO_HOUSEORDER_TYPES_COMPLETEDORDER_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x75127E0)
#define PROTO_HOUSEORDER_TYPES_COMPLETEDORDER_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7512AF0)
#define PROTO_HOUSEORDER_TYPES_COMPLETEDORDER_CLEAR_OFFSET UNITYSDK_OFFSET(0x75125D0)
#define PROTO_HOUSEORDER_TYPES_COMPLETEDORDER_CLONE_OFFSET UNITYSDK_OFFSET(0x750C070)
#define PROTO_HOUSEORDER_TYPES_COMPLETEDORDER_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x750D980)
#define PROTO_HOUSEORDER_TYPES_COMPLETEDORDER_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7512520)
#define PROTO_HOUSEORDER_TYPES_COMPLETEDORDER_EQUALS_OFFSET UNITYSDK_OFFSET(0x7512970)
#define PROTO_HOUSEORDER_TYPES_COMPLETEDORDER_GET_COMPLETIONTIMESTAMP_OFFSET UNITYSDK_OFFSET(0x7512950)
#define PROTO_HOUSEORDER_TYPES_COMPLETEDORDER_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7512700)
#define PROTO_HOUSEORDER_TYPES_COMPLETEDORDER_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x75126D0)
#define PROTO_HOUSEORDER_TYPES_COMPLETEDORDER_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7512BC0)
#define PROTO_HOUSEORDER_TYPES_COMPLETEDORDER_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x750DA10)
#define PROTO_HOUSEORDER_TYPES_COMPLETEDORDER_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7512840)
#define PROTO_HOUSEORDER_TYPES_COMPLETEDORDER_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7512660)
#define PROTO_HOUSEORDER_TYPES_COMPLETEDORDER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7512CF0)
#define PROTO_HOUSEORDER_TYPES_COMPLETEDORDER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x75129E0)
#define PROTO_HOUSEORDER_TYPES_COMPLETEDORDER_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x75127B0)
#define PROTO_HOUSEORDER_TYPES_COMPLETEDORDER_SET_COMPLETIONTIMESTAMP_OFFSET UNITYSDK_OFFSET(0x7512960)
#define PROTO_HOUSEORDER_TYPES_COMPLETEDORDER_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7512980)
#define PROTO_HOUSEORDER_TYPES_COMPLETEDORDER_WRITETO_OFFSET UNITYSDK_OFFSET(0x75129B0)
#define PROTO_HOUSEORDER_TYPES_COMPLETEDORDER__CCTOR_OFFSET UNITYSDK_OFFSET(0x7512D50)
#define PROTO_HOUSEORDER_TYPES_COMPLETEDORDER__CTOR_1_OFFSET UNITYSDK_OFFSET(0x75127F0)
#define PROTO_HOUSEORDER_TYPES_COMPLETEDORDER__CTOR_OFFSET UNITYSDK_OFFSET(0x75126B0)

namespace Proto
{
	inline static constexpr unsigned int HouseOrder_Types_CompletedOrder_TypeDefinitionIndex = 37900;

	class HouseOrder_Types_CompletedOrder : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(HouseOrder_Types_CompletedOrder_TypeDefinitionIndex)->GetStaticField(0x1C9D0, 2);
		}
		::System::Int64 completionTimestamp_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_TYPES_COMPLETEDORDER__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::HouseOrder_Types_CompletedOrder* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HouseOrder_Types_CompletedOrder*))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_TYPES_COMPLETEDORDER__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_TYPES_COMPLETEDORDER__CCTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::HouseOrder_Types_CompletedOrder* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HouseOrder_Types_CompletedOrder*))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_TYPES_COMPLETEDORDER_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_TYPES_COMPLETEDORDER_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::HouseOrder_Types_CompletedOrder* CreateInstance()
		{
			return ((::Proto::HouseOrder_Types_CompletedOrder*(*)())((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_TYPES_COMPLETEDORDER_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::HouseOrder_Types_CompletedOrder*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::HouseOrder_Types_CompletedOrder*&))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_TYPES_COMPLETEDORDER_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_TYPES_COMPLETEDORDER_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_TYPES_COMPLETEDORDER_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_TYPES_COMPLETEDORDER_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_TYPES_COMPLETEDORDER_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::HouseOrder_Types_CompletedOrder* Clone()
		{
			return ((::Proto::HouseOrder_Types_CompletedOrder*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_TYPES_COMPLETEDORDER_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::HouseOrder_Types_CompletedOrder*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HouseOrder_Types_CompletedOrder*&))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_TYPES_COMPLETEDORDER_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int64 get_CompletionTimestamp()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_TYPES_COMPLETEDORDER_GET_COMPLETIONTIMESTAMP_OFFSET))(this);
		}

		::System::Void set_CompletionTimestamp(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_TYPES_COMPLETEDORDER_SET_COMPLETIONTIMESTAMP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::HouseOrder_Types_CompletedOrder* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::HouseOrder_Types_CompletedOrder*))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_TYPES_COMPLETEDORDER_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_TYPES_COMPLETEDORDER_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_TYPES_COMPLETEDORDER_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_TYPES_COMPLETEDORDER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_TYPES_COMPLETEDORDER_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::HouseOrder_Types_CompletedOrder* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HouseOrder_Types_CompletedOrder*))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_TYPES_COMPLETEDORDER_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_TYPES_COMPLETEDORDER_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_TYPES_COMPLETEDORDER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
