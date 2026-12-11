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

#define PROTO_COOKRECIPECOLLECTREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x812A460)
#define PROTO_COOKRECIPECOLLECTREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x812A130)
#define PROTO_COOKRECIPECOLLECTREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x812A0A0)
#define PROTO_COOKRECIPECOLLECTREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x812A7B0)
#define PROTO_COOKRECIPECOLLECTREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x812A300)
#define PROTO_COOKRECIPECOLLECTREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x812A1E0)
#define PROTO_COOKRECIPECOLLECTREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x812A090)
#define PROTO_COOKRECIPECOLLECTREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8129E30)
#define PROTO_COOKRECIPECOLLECTREQ_GET_ISCOLLECT_OFFSET UNITYSDK_OFFSET(0x812A470)
#define PROTO_COOKRECIPECOLLECTREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x812A050)
#define PROTO_COOKRECIPECOLLECTREQ_GET_RECIPEID_OFFSET UNITYSDK_OFFSET(0x8129CF0)
#define PROTO_COOKRECIPECOLLECTREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x8129F60)
#define PROTO_COOKRECIPECOLLECTREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x8129D00)
#define PROTO_COOKRECIPECOLLECTREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x812A6A0)
#define PROTO_COOKRECIPECOLLECTREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x812A3B0)
#define PROTO_COOKRECIPECOLLECTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x812A480)
#define PROTO_COOKRECIPECOLLECTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x812A500)
#define PROTO_COOKRECIPECOLLECTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x812A290)
#define PROTO_COOKRECIPECOLLECTREQ_SET_ISCOLLECT_OFFSET UNITYSDK_OFFSET(0x812A450)
#define PROTO_COOKRECIPECOLLECTREQ_SET_RECIPEID_OFFSET UNITYSDK_OFFSET(0x8129F50)
#define PROTO_COOKRECIPECOLLECTREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x812A2D0)
#define PROTO_COOKRECIPECOLLECTREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x812A670)
#define PROTO_COOKRECIPECOLLECTREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x8129F80)
#define PROTO_COOKRECIPECOLLECTREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x812A400)
#define PROTO_COOKRECIPECOLLECTREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x812A1C0)

namespace Proto
{
	inline static constexpr unsigned int CookRecipeCollectReq_TypeDefinitionIndex = 27760;

	class CookRecipeCollectReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CookRecipeCollectReq_TypeDefinitionIndex)->GetStaticField(0x1FE08, 2);
		}
		::System::UInt32 recipeId_; // 0x20
		::System::Boolean isCollect_; // 0x24

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_COOKRECIPECOLLECTREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPECOLLECTREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::CookRecipeCollectReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CookRecipeCollectReq*))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPECOLLECTREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_RecipeId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPECOLLECTREQ_GET_RECIPEID_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPECOLLECTREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_COOKRECIPECOLLECTREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_RecipeId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPECOLLECTREQ_SET_RECIPEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Proto::CookRecipeCollectReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CookRecipeCollectReq*))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPECOLLECTREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_COOKRECIPECOLLECTREQ_GET_PARSER_OFFSET))();
		}

		::System::Boolean Equals(::Proto::CookRecipeCollectReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CookRecipeCollectReq*))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPECOLLECTREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPECOLLECTREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPECOLLECTREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::CookRecipeCollectReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CookRecipeCollectReq*))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPECOLLECTREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPECOLLECTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPECOLLECTREQ_TOSTRING_OFFSET))(this);
		}

		static ::Proto::CookRecipeCollectReq* CreateInstance()
		{
			return ((::Proto::CookRecipeCollectReq*(*)())((::PBYTE)hIl2Cpp + PROTO_COOKRECIPECOLLECTREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_IsCollect(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPECOLLECTREQ_SET_ISCOLLECT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPECOLLECTREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean get_IsCollect()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPECOLLECTREQ_GET_ISCOLLECT_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPECOLLECTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPECOLLECTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::CookRecipeCollectReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CookRecipeCollectReq*&))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPECOLLECTREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPECOLLECTREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::CookRecipeCollectReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CookRecipeCollectReq*&))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPECOLLECTREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::CookRecipeCollectReq* Clone()
		{
			return ((::Proto::CookRecipeCollectReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPECOLLECTREQ_CLONE_OFFSET))(this);
		}
	};
}
