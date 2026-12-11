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
namespace Proto { class CookFinishIngredientData; }
namespace System { class String; }

#define PROTO_COOKFINISHBATCHREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7C36970)
#define PROTO_COOKFINISHBATCHREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7C36260)
#define PROTO_COOKFINISHBATCHREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7C35CF0)
#define PROTO_COOKFINISHBATCHREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7C35800)
#define PROTO_COOKFINISHBATCHREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7C36780)
#define PROTO_COOKFINISHBATCHREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7C36420)
#define PROTO_COOKFINISHBATCHREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7C36AB0)
#define PROTO_COOKFINISHBATCHREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7C35E50)
#define PROTO_COOKFINISHBATCHREQ_GET_INGREDIENTDATALIST_OFFSET UNITYSDK_OFFSET(0x7C36960)
#define PROTO_COOKFINISHBATCHREQ_GET_ISFREEMODE_OFFSET UNITYSDK_OFFSET(0x7C36980)
#define PROTO_COOKFINISHBATCHREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7C35A50)
#define PROTO_COOKFINISHBATCHREQ_GET_RECIPEID_OFFSET UNITYSDK_OFFSET(0x7C36BE0)
#define PROTO_COOKFINISHBATCHREQ_GET_STOVEGUID_OFFSET UNITYSDK_OFFSET(0x7C35F70)
#define PROTO_COOKFINISHBATCHREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7C369E0)
#define PROTO_COOKFINISHBATCHREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7C35BC0)
#define PROTO_COOKFINISHBATCHREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7C35890)
#define PROTO_COOKFINISHBATCHREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7C36910)
#define PROTO_COOKFINISHBATCHREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7C36AC0)
#define PROTO_COOKFINISHBATCHREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7C35F80)
#define PROTO_COOKFINISHBATCHREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7C36220)
#define PROTO_COOKFINISHBATCHREQ_SET_ISFREEMODE_OFFSET UNITYSDK_OFFSET(0x7C36A70)
#define PROTO_COOKFINISHBATCHREQ_SET_RECIPEID_OFFSET UNITYSDK_OFFSET(0x7C36990)
#define PROTO_COOKFINISHBATCHREQ_SET_STOVEGUID_OFFSET UNITYSDK_OFFSET(0x7C369D0)
#define PROTO_COOKFINISHBATCHREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7C369A0)
#define PROTO_COOKFINISHBATCHREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7C36A80)
#define PROTO_COOKFINISHBATCHREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7C35A90)
#define PROTO_COOKFINISHBATCHREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7C366B0)
#define PROTO_COOKFINISHBATCHREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7C35900)

namespace Proto
{
	inline static constexpr unsigned int CookFinishBatchReq_TypeDefinitionIndex = 38348;

	class CookFinishBatchReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::CookFinishIngredientData*>** StaticGet__repeated_ingredientDataList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::CookFinishIngredientData*>**)Il2CppClass::FromTypeDefinitionIndex(CookFinishBatchReq_TypeDefinitionIndex)->GetStaticField(0x1EA60, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CookFinishBatchReq_TypeDefinitionIndex)->GetStaticField(0x1EA68, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::CookFinishIngredientData*>* ingredientDataList_; // 0x20
		::System::UInt64 stoveGuid_; // 0x28
		::System::UInt32 recipeId_; // 0x30
		::System::Boolean isFreeMode_; // 0x34

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_COOKFINISHBATCHREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::CookFinishBatchReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CookFinishBatchReq*))((::PBYTE)hIl2Cpp + PROTO_COOKFINISHBATCHREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKFINISHBATCHREQ__CTOR_1_OFFSET))(this);
		}

		::Proto::CookFinishBatchReq* Clone()
		{
			return ((::Proto::CookFinishBatchReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKFINISHBATCHREQ_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_COOKFINISHBATCHREQ_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_COOKFINISHBATCHREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_COOKFINISHBATCHREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_COOKFINISHBATCHREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::UInt64 get_StoveGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKFINISHBATCHREQ_GET_STOVEGUID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_COOKFINISHBATCHREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKFINISHBATCHREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKFINISHBATCHREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::CookFinishBatchReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CookFinishBatchReq*&))((::PBYTE)hIl2Cpp + PROTO_COOKFINISHBATCHREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::Proto::CookFinishBatchReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CookFinishBatchReq*))((::PBYTE)hIl2Cpp + PROTO_COOKFINISHBATCHREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::CookFinishBatchReq* CreateInstance()
		{
			return ((::Proto::CookFinishBatchReq*(*)())((::PBYTE)hIl2Cpp + PROTO_COOKFINISHBATCHREQ_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::CookFinishIngredientData*>* get_IngredientDataList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::CookFinishIngredientData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKFINISHBATCHREQ_GET_INGREDIENTDATALIST_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COOKFINISHBATCHREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean get_IsFreeMode()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKFINISHBATCHREQ_GET_ISFREEMODE_OFFSET))(this);
		}

		::System::Void set_RecipeId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_COOKFINISHBATCHREQ_SET_RECIPEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKFINISHBATCHREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void set_StoveGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_COOKFINISHBATCHREQ_SET_STOVEGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Proto::CookFinishBatchReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CookFinishBatchReq*))((::PBYTE)hIl2Cpp + PROTO_COOKFINISHBATCHREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::CookFinishBatchReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CookFinishBatchReq*&))((::PBYTE)hIl2Cpp + PROTO_COOKFINISHBATCHREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_IsFreeMode(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_COOKFINISHBATCHREQ_SET_ISFREEMODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COOKFINISHBATCHREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::CookFinishBatchReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CookFinishBatchReq*))((::PBYTE)hIl2Cpp + PROTO_COOKFINISHBATCHREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_COOKFINISHBATCHREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_RecipeId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKFINISHBATCHREQ_GET_RECIPEID_OFFSET))(this);
		}
	};
}
