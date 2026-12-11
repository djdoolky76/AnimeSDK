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
namespace Proto { class Item; }
namespace System { class String; }

#define PROTO_GETEXPIREDITEMSRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6230240)
#define PROTO_GETEXPIREDITEMSRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x622FBE0)
#define PROTO_GETEXPIREDITEMSRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x622FAB0)
#define PROTO_GETEXPIREDITEMSRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x622F770)
#define PROTO_GETEXPIREDITEMSRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x622FCF0)
#define PROTO_GETEXPIREDITEMSRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x622FEA0)
#define PROTO_GETEXPIREDITEMSRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6230200)
#define PROTO_GETEXPIREDITEMSRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x622F2D0)
#define PROTO_GETEXPIREDITEMSRSP_GET_EXPIREDITEMLIST_OFFSET UNITYSDK_OFFSET(0x62303D0)
#define PROTO_GETEXPIREDITEMSRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6230280)
#define PROTO_GETEXPIREDITEMSRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x622F760)
#define PROTO_GETEXPIREDITEMSRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x622F980)
#define PROTO_GETEXPIREDITEMSRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x622F630)
#define PROTO_GETEXPIREDITEMSRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x622F800)
#define PROTO_GETEXPIREDITEMSRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x622FE50)
#define PROTO_GETEXPIREDITEMSRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x622F3F0)
#define PROTO_GETEXPIREDITEMSRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x622F4C0)
#define PROTO_GETEXPIREDITEMSRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x622F290)
#define PROTO_GETEXPIREDITEMSRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x622F280)
#define PROTO_GETEXPIREDITEMSRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6230250)
#define PROTO_GETEXPIREDITEMSRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6230210)
#define PROTO_GETEXPIREDITEMSRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x62302C0)
#define PROTO_GETEXPIREDITEMSRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x622FA00)
#define PROTO_GETEXPIREDITEMSRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x622F870)

namespace Proto
{
	inline static constexpr unsigned int GetExpiredItemsRsp_TypeDefinitionIndex = 26108;

	class GetExpiredItemsRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(GetExpiredItemsRsp_TypeDefinitionIndex)->GetStaticField(0x11520, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::Item*>** StaticGet__repeated_expiredItemList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::Item*>**)Il2CppClass::FromTypeDefinitionIndex(GetExpiredItemsRsp_TypeDefinitionIndex)->GetStaticField(0x11528, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::Item*>* expiredItemList_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor(::Proto::GetExpiredItemsRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GetExpiredItemsRsp*))((::PBYTE)hIl2Cpp + PROTO_GETEXPIREDITEMSRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETEXPIREDITEMSRSP__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_GETEXPIREDITEMSRSP__CCTOR_OFFSET))();
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_GETEXPIREDITEMSRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETEXPIREDITEMSRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_GETEXPIREDITEMSRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_GETEXPIREDITEMSRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_GETEXPIREDITEMSRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETEXPIREDITEMSRSP_GET_RETCODE_OFFSET))(this);
		}

		::Proto::GetExpiredItemsRsp* Clone()
		{
			return ((::Proto::GetExpiredItemsRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETEXPIREDITEMSRSP_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::GetExpiredItemsRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GetExpiredItemsRsp*))((::PBYTE)hIl2Cpp + PROTO_GETEXPIREDITEMSRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_GETEXPIREDITEMSRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETEXPIREDITEMSRSP_CALCULATESIZE_OFFSET))(this);
		}

		static ::Proto::GetExpiredItemsRsp* CreateInstance()
		{
			return ((::Proto::GetExpiredItemsRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_GETEXPIREDITEMSRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::GetExpiredItemsRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GetExpiredItemsRsp*))((::PBYTE)hIl2Cpp + PROTO_GETEXPIREDITEMSRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::GetExpiredItemsRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::GetExpiredItemsRsp*))((::PBYTE)hIl2Cpp + PROTO_GETEXPIREDITEMSRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GETEXPIREDITEMSRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_GETEXPIREDITEMSRSP_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::GetExpiredItemsRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::GetExpiredItemsRsp*&))((::PBYTE)hIl2Cpp + PROTO_GETEXPIREDITEMSRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void OnClone(::Proto::GetExpiredItemsRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GetExpiredItemsRsp*&))((::PBYTE)hIl2Cpp + PROTO_GETEXPIREDITEMSRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GETEXPIREDITEMSRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETEXPIREDITEMSRSP_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_GETEXPIREDITEMSRSP_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::Item*>* get_ExpiredItemList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::Item*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETEXPIREDITEMSRSP_GET_EXPIREDITEMLIST_OFFSET))(this);
		}
	};
}
