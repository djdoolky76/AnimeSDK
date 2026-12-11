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
namespace Proto { class GuidCountPair; }
namespace System { class String; }

#define PROTO_COOKFINISHREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6BF4180)
#define PROTO_COOKFINISHREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6BF3BC0)
#define PROTO_COOKFINISHREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6BF3A60)
#define PROTO_COOKFINISHREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6BF4750)
#define PROTO_COOKFINISHREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6BF4860)
#define PROTO_COOKFINISHREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6BF37D0)
#define PROTO_COOKFINISHREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6BF4190)
#define PROTO_COOKFINISHREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6BF4230)
#define PROTO_COOKFINISHREQ_GET_ISFREEMODE_OFFSET UNITYSDK_OFFSET(0x6BF4740)
#define PROTO_COOKFINISHREQ_GET_NORMALGUIDCOUNTLIST_OFFSET UNITYSDK_OFFSET(0x6BF3D80)
#define PROTO_COOKFINISHREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6BF4030)
#define PROTO_COOKFINISHREQ_GET_RECIPEID_OFFSET UNITYSDK_OFFSET(0x6BF4020)
#define PROTO_COOKFINISHREQ_GET_STOVEGUID_OFFSET UNITYSDK_OFFSET(0x6BF4A80)
#define PROTO_COOKFINISHREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6BF41A0)
#define PROTO_COOKFINISHREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6BF3EF0)
#define PROTO_COOKFINISHREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6BF47E0)
#define PROTO_COOKFINISHREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6BF49F0)
#define PROTO_COOKFINISHREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6BF36B0)
#define PROTO_COOKFINISHREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6BF44A0)
#define PROTO_COOKFINISHREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6BF4A40)
#define PROTO_COOKFINISHREQ_SET_ISFREEMODE_OFFSET UNITYSDK_OFFSET(0x6BF36A0)
#define PROTO_COOKFINISHREQ_SET_RECIPEID_OFFSET UNITYSDK_OFFSET(0x6BF4140)
#define PROTO_COOKFINISHREQ_SET_STOVEGUID_OFFSET UNITYSDK_OFFSET(0x6BF4850)
#define PROTO_COOKFINISHREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6BF3D90)
#define PROTO_COOKFINISHREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6BF4150)
#define PROTO_COOKFINISHREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6BF3DC0)
#define PROTO_COOKFINISHREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6BF4350)
#define PROTO_COOKFINISHREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6BF4070)

namespace Proto
{
	inline static constexpr unsigned int CookFinishReq_TypeDefinitionIndex = 33676;

	class CookFinishReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CookFinishReq_TypeDefinitionIndex)->GetStaticField(0x19D10, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::GuidCountPair*>** StaticGet__repeated_normalGuidCountList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::GuidCountPair*>**)Il2CppClass::FromTypeDefinitionIndex(CookFinishReq_TypeDefinitionIndex)->GetStaticField(0x19D18, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::GuidCountPair*>* normalGuidCountList_; // 0x20
		::System::Boolean isFreeMode_; // 0x28
		::System::Byte _padding0[0x3];
		::System::UInt32 recipeId_; // 0x2C
		::System::UInt64 stoveGuid_; // 0x30

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_COOKFINISHREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKFINISHREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::CookFinishReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CookFinishReq*))((::PBYTE)hIl2Cpp + PROTO_COOKFINISHREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_IsFreeMode(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_COOKFINISHREQ_SET_ISFREEMODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_COOKFINISHREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::CookFinishReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CookFinishReq*))((::PBYTE)hIl2Cpp + PROTO_COOKFINISHREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_COOKFINISHREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKFINISHREQ_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::GuidCountPair*>* get_NormalGuidCountList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::GuidCountPair*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKFINISHREQ_GET_NORMALGUIDCOUNTLIST_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKFINISHREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_COOKFINISHREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_RecipeId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKFINISHREQ_GET_RECIPEID_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_COOKFINISHREQ_GET_PARSER_OFFSET))();
		}

		::System::Void set_RecipeId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_COOKFINISHREQ_SET_RECIPEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COOKFINISHREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::CookFinishReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CookFinishReq*))((::PBYTE)hIl2Cpp + PROTO_COOKFINISHREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Proto::CookFinishReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CookFinishReq*))((::PBYTE)hIl2Cpp + PROTO_COOKFINISHREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_COOKFINISHREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_COOKFINISHREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean get_IsFreeMode()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKFINISHREQ_GET_ISFREEMODE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COOKFINISHREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::CookFinishReq* Clone()
		{
			return ((::Proto::CookFinishReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKFINISHREQ_CLONE_OFFSET))(this);
		}

		::System::Void set_StoveGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_COOKFINISHREQ_SET_STOVEGUID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::CookFinishReq* CreateInstance()
		{
			return ((::Proto::CookFinishReq*(*)())((::PBYTE)hIl2Cpp + PROTO_COOKFINISHREQ_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKFINISHREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::UInt64 get_StoveGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKFINISHREQ_GET_STOVEGUID_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::CookFinishReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CookFinishReq*&))((::PBYTE)hIl2Cpp + PROTO_COOKFINISHREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void OnClone(::Proto::CookFinishReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CookFinishReq*&))((::PBYTE)hIl2Cpp + PROTO_COOKFINISHREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}
