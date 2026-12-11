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
namespace Proto { class FoodQuickBarSlotData; }
namespace System { class String; }

#define PROTO_FOODQUICKBARSETREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6E86400)
#define PROTO_FOODQUICKBARSETREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6E872B0)
#define PROTO_FOODQUICKBARSETREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6E86A70)
#define PROTO_FOODQUICKBARSETREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6E86EA0)
#define PROTO_FOODQUICKBARSETREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6E865C0)
#define PROTO_FOODQUICKBARSETREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6E86770)
#define PROTO_FOODQUICKBARSETREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6E86D40)
#define PROTO_FOODQUICKBARSETREQ_GET_DATALIST_OFFSET UNITYSDK_OFFSET(0x6E86D80)
#define PROTO_FOODQUICKBARSETREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6E86BA0)
#define PROTO_FOODQUICKBARSETREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6E87240)
#define PROTO_FOODQUICKBARSETREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6E87110)
#define PROTO_FOODQUICKBARSETREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6E870A0)
#define PROTO_FOODQUICKBARSETREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6E86F30)
#define PROTO_FOODQUICKBARSETREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6E86720)
#define PROTO_FOODQUICKBARSETREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6E86FE0)
#define PROTO_FOODQUICKBARSETREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6E86CC0)
#define PROTO_FOODQUICKBARSETREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6E86FA0)
#define PROTO_FOODQUICKBARSETREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6E87280)
#define PROTO_FOODQUICKBARSETREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6E86D50)
#define PROTO_FOODQUICKBARSETREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6E86D90)
#define PROTO_FOODQUICKBARSETREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6E86510)
#define PROTO_FOODQUICKBARSETREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6E86410)

namespace Proto
{
	inline static constexpr unsigned int FoodQuickBarSetReq_TypeDefinitionIndex = 34937;

	class FoodQuickBarSetReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FoodQuickBarSetReq_TypeDefinitionIndex)->GetStaticField(0x1B618, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::FoodQuickBarSlotData*>** StaticGet__repeated_dataList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::FoodQuickBarSlotData*>**)Il2CppClass::FromTypeDefinitionIndex(FoodQuickBarSetReq_TypeDefinitionIndex)->GetStaticField(0x1B620, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::FoodQuickBarSlotData*>* dataList_; // 0x20

		::System::Void _ctor(::Proto::FoodQuickBarSetReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FoodQuickBarSetReq*))((::PBYTE)hIl2Cpp + PROTO_FOODQUICKBARSETREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FOODQUICKBARSETREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOODQUICKBARSETREQ__CTOR_1_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FOODQUICKBARSETREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::FoodQuickBarSetReq* CreateInstance()
		{
			return ((::Proto::FoodQuickBarSetReq*(*)())((::PBYTE)hIl2Cpp + PROTO_FOODQUICKBARSETREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::FoodQuickBarSetReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FoodQuickBarSetReq*))((::PBYTE)hIl2Cpp + PROTO_FOODQUICKBARSETREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_FOODQUICKBARSETREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_FOODQUICKBARSETREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::FoodQuickBarSetReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::FoodQuickBarSetReq*))((::PBYTE)hIl2Cpp + PROTO_FOODQUICKBARSETREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FOODQUICKBARSETREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::FoodQuickBarSlotData*>* get_DataList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::FoodQuickBarSlotData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOODQUICKBARSETREQ_GET_DATALIST_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::FoodQuickBarSetReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::FoodQuickBarSetReq*&))((::PBYTE)hIl2Cpp + PROTO_FOODQUICKBARSETREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::FoodQuickBarSetReq* Clone()
		{
			return ((::Proto::FoodQuickBarSetReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOODQUICKBARSETREQ_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOODQUICKBARSETREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_FOODQUICKBARSETREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::Proto::FoodQuickBarSetReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FoodQuickBarSetReq*))((::PBYTE)hIl2Cpp + PROTO_FOODQUICKBARSETREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FOODQUICKBARSETREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_FOODQUICKBARSETREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_FOODQUICKBARSETREQ_GET_PARSER_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOODQUICKBARSETREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::FoodQuickBarSetReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FoodQuickBarSetReq*&))((::PBYTE)hIl2Cpp + PROTO_FOODQUICKBARSETREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOODQUICKBARSETREQ_CALCULATESIZE_OFFSET))(this);
		}
	};
}
