#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class GuidCountList; }
namespace Proto { class SceneIndex; }
namespace System { class String; }

#define PROTO_BLENDFERTILIZERREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7F964D0)
#define PROTO_BLENDFERTILIZERREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7F969C0)
#define PROTO_BLENDFERTILIZERREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7F96F20)
#define PROTO_BLENDFERTILIZERREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7F97100)
#define PROTO_BLENDFERTILIZERREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F96280)
#define PROTO_BLENDFERTILIZERREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7F96670)
#define PROTO_BLENDFERTILIZERREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7F96B50)
#define PROTO_BLENDFERTILIZERREQ_GET_BINGUID_OFFSET UNITYSDK_OFFSET(0x7F963A0)
#define PROTO_BLENDFERTILIZERREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F963B0)
#define PROTO_BLENDFERTILIZERREQ_GET_ITEMGUIDCOUNTS_OFFSET UNITYSDK_OFFSET(0x7F970F0)
#define PROTO_BLENDFERTILIZERREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7F96980)
#define PROTO_BLENDFERTILIZERREQ_GET_SCENEINDEX_OFFSET UNITYSDK_OFFSET(0x7F97320)
#define PROTO_BLENDFERTILIZERREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7F96CD0)
#define PROTO_BLENDFERTILIZERREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F96780)
#define PROTO_BLENDFERTILIZERREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7F964E0)
#define PROTO_BLENDFERTILIZERREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F96330)
#define PROTO_BLENDFERTILIZERREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F97170)
#define PROTO_BLENDFERTILIZERREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7F97330)
#define PROTO_BLENDFERTILIZERREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F96B60)
#define PROTO_BLENDFERTILIZERREQ_SET_BINGUID_OFFSET UNITYSDK_OFFSET(0x7F96B40)
#define PROTO_BLENDFERTILIZERREQ_SET_ITEMGUIDCOUNTS_OFFSET UNITYSDK_OFFSET(0x7F96EE0)
#define PROTO_BLENDFERTILIZERREQ_SET_SCENEINDEX_OFFSET UNITYSDK_OFFSET(0x7F96B30)
#define PROTO_BLENDFERTILIZERREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7F96B00)
#define PROTO_BLENDFERTILIZERREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7F96EF0)
#define PROTO_BLENDFERTILIZERREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7F968B0)
#define PROTO_BLENDFERTILIZERREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7F96380)
#define PROTO_BLENDFERTILIZERREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7F96BA0)

namespace Proto
{
	inline static constexpr unsigned int BlendFertilizerReq_TypeDefinitionIndex = 40057;

	class BlendFertilizerReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(BlendFertilizerReq_TypeDefinitionIndex)->GetStaticField(0x1E5C0, 2);
		}
		::Proto::GuidCountList* itemGuidCounts_; // 0x20
		::Proto::SceneIndex* sceneIndex_; // 0x28
		::System::UInt64 binGuid_; // 0x30

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_BLENDFERTILIZERREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::BlendFertilizerReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BlendFertilizerReq*))((::PBYTE)hIl2Cpp + PROTO_BLENDFERTILIZERREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLENDFERTILIZERREQ__CTOR_1_OFFSET))(this);
		}

		static ::Proto::BlendFertilizerReq* CreateInstance()
		{
			return ((::Proto::BlendFertilizerReq*(*)())((::PBYTE)hIl2Cpp + PROTO_BLENDFERTILIZERREQ_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::BlendFertilizerReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::BlendFertilizerReq*&))((::PBYTE)hIl2Cpp + PROTO_BLENDFERTILIZERREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::UInt64 get_BinGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLENDFERTILIZERREQ_GET_BINGUID_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_BLENDFERTILIZERREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BLENDFERTILIZERREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::BlendFertilizerReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BlendFertilizerReq*&))((::PBYTE)hIl2Cpp + PROTO_BLENDFERTILIZERREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_BLENDFERTILIZERREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_BLENDFERTILIZERREQ_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLENDFERTILIZERREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLENDFERTILIZERREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void set_SceneIndex(::Proto::SceneIndex* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneIndex*))((::PBYTE)hIl2Cpp + PROTO_BLENDFERTILIZERREQ_SET_SCENEINDEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_BinGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_BLENDFERTILIZERREQ_SET_BINGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::BlendFertilizerReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::BlendFertilizerReq*))((::PBYTE)hIl2Cpp + PROTO_BLENDFERTILIZERREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLENDFERTILIZERREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::BlendFertilizerReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BlendFertilizerReq*))((::PBYTE)hIl2Cpp + PROTO_BLENDFERTILIZERREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_ItemGuidCounts(::Proto::GuidCountList* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GuidCountList*))((::PBYTE)hIl2Cpp + PROTO_BLENDFERTILIZERREQ_SET_ITEMGUIDCOUNTS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BLENDFERTILIZERREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::BlendFertilizerReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BlendFertilizerReq*))((::PBYTE)hIl2Cpp + PROTO_BLENDFERTILIZERREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::GuidCountList* get_ItemGuidCounts()
		{
			return ((::Proto::GuidCountList*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLENDFERTILIZERREQ_GET_ITEMGUIDCOUNTS_OFFSET))(this);
		}

		::Proto::BlendFertilizerReq* Clone()
		{
			return ((::Proto::BlendFertilizerReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLENDFERTILIZERREQ_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_BLENDFERTILIZERREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::SceneIndex* get_SceneIndex()
		{
			return ((::Proto::SceneIndex*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLENDFERTILIZERREQ_GET_SCENEINDEX_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_BLENDFERTILIZERREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_BLENDFERTILIZERREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}
	};
}
