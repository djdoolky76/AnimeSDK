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
namespace Proto { class RewardItemData; }
namespace Proto { class TakeBlendedFertilizerReq; }
namespace System { class String; }

#define PROTO_TAKEBLENDEDFERTILIZERRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7BE9530)
#define PROTO_TAKEBLENDEDFERTILIZERRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7BE9100)
#define PROTO_TAKEBLENDEDFERTILIZERRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7BE92F0)
#define PROTO_TAKEBLENDEDFERTILIZERRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7BE8EC0)
#define PROTO_TAKEBLENDEDFERTILIZERRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7BE95D0)
#define PROTO_TAKEBLENDEDFERTILIZERRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7BE9840)
#define PROTO_TAKEBLENDEDFERTILIZERRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7BE8CD0)
#define PROTO_TAKEBLENDEDFERTILIZERRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7BE9AE0)
#define PROTO_TAKEBLENDEDFERTILIZERRSP_GET_FERTILIZERS_OFFSET UNITYSDK_OFFSET(0x7BE9F40)
#define PROTO_TAKEBLENDEDFERTILIZERRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7BE94F0)
#define PROTO_TAKEBLENDEDFERTILIZERRSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x7BE9F30)
#define PROTO_TAKEBLENDEDFERTILIZERRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7BE9A90)
#define PROTO_TAKEBLENDEDFERTILIZERRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7BE9C00)
#define PROTO_TAKEBLENDEDFERTILIZERRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7BE9230)
#define PROTO_TAKEBLENDEDFERTILIZERRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7BE8F50)
#define PROTO_TAKEBLENDEDFERTILIZERRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7BE9550)
#define PROTO_TAKEBLENDEDFERTILIZERRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7BE8FC0)
#define PROTO_TAKEBLENDEDFERTILIZERRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7BE9D40)
#define PROTO_TAKEBLENDEDFERTILIZERRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7BE9AA0)
#define PROTO_TAKEBLENDEDFERTILIZERRSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x7BE9540)
#define PROTO_TAKEBLENDEDFERTILIZERRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7BE9D30)
#define PROTO_TAKEBLENDEDFERTILIZERRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7BE9F50)
#define PROTO_TAKEBLENDEDFERTILIZERRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7BE95A0)
#define PROTO_TAKEBLENDEDFERTILIZERRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7BE9730)
#define PROTO_TAKEBLENDEDFERTILIZERRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7BE8E10)
#define PROTO_TAKEBLENDEDFERTILIZERRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7BE8CE0)

namespace Proto
{
	inline static constexpr unsigned int TakeBlendedFertilizerRsp_TypeDefinitionIndex = 38164;

	class TakeBlendedFertilizerRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TakeBlendedFertilizerRsp_TypeDefinitionIndex)->GetStaticField(0x1E858, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::RewardItemData*>** StaticGet__repeated_fertilizers_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::RewardItemData*>**)Il2CppClass::FromTypeDefinitionIndex(TakeBlendedFertilizerRsp_TypeDefinitionIndex)->GetStaticField(0x1E860, 2);
		}
		::Proto::TakeBlendedFertilizerReq* req_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::RewardItemData*>* fertilizers_; // 0x28
		::System::Int32 retcode_; // 0x30

		::System::Void _ctor(::Proto::TakeBlendedFertilizerRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TakeBlendedFertilizerRsp*))((::PBYTE)hIl2Cpp + PROTO_TAKEBLENDEDFERTILIZERRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TAKEBLENDEDFERTILIZERRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKEBLENDEDFERTILIZERRSP__CTOR_1_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::TakeBlendedFertilizerRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TakeBlendedFertilizerRsp*))((::PBYTE)hIl2Cpp + PROTO_TAKEBLENDEDFERTILIZERRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::TakeBlendedFertilizerRsp* Clone()
		{
			return ((::Proto::TakeBlendedFertilizerRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKEBLENDEDFERTILIZERRSP_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TAKEBLENDEDFERTILIZERRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKEBLENDEDFERTILIZERRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::TakeBlendedFertilizerRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TakeBlendedFertilizerRsp*))((::PBYTE)hIl2Cpp + PROTO_TAKEBLENDEDFERTILIZERRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TAKEBLENDEDFERTILIZERRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TAKEBLENDEDFERTILIZERRSP_GET_PARSER_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TAKEBLENDEDFERTILIZERRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Req(::Proto::TakeBlendedFertilizerReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TakeBlendedFertilizerReq*))((::PBYTE)hIl2Cpp + PROTO_TAKEBLENDEDFERTILIZERRSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::TakeBlendedFertilizerRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TakeBlendedFertilizerRsp*&))((::PBYTE)hIl2Cpp + PROTO_TAKEBLENDEDFERTILIZERRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TAKEBLENDEDFERTILIZERRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::TakeBlendedFertilizerRsp* CreateInstance()
		{
			return ((::Proto::TakeBlendedFertilizerRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_TAKEBLENDEDFERTILIZERRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::TakeBlendedFertilizerRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TakeBlendedFertilizerRsp*))((::PBYTE)hIl2Cpp + PROTO_TAKEBLENDEDFERTILIZERRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKEBLENDEDFERTILIZERRSP_GET_RETCODE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKEBLENDEDFERTILIZERRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TAKEBLENDEDFERTILIZERRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TAKEBLENDEDFERTILIZERRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TAKEBLENDEDFERTILIZERRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::TakeBlendedFertilizerReq* get_Req()
		{
			return ((::Proto::TakeBlendedFertilizerReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKEBLENDEDFERTILIZERRSP_GET_REQ_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TAKEBLENDEDFERTILIZERRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::TakeBlendedFertilizerRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TakeBlendedFertilizerRsp*&))((::PBYTE)hIl2Cpp + PROTO_TAKEBLENDEDFERTILIZERRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::RewardItemData*>* get_Fertilizers()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::RewardItemData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKEBLENDEDFERTILIZERRSP_GET_FERTILIZERS_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKEBLENDEDFERTILIZERRSP_TOSTRING_OFFSET))(this);
		}
	};
}
