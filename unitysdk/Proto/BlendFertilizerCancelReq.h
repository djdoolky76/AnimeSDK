#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class SceneIndex; }
namespace System { class String; }

#define PROTO_BLENDFERTILIZERCANCELREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7446750)
#define PROTO_BLENDFERTILIZERCANCELREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7446B10)
#define PROTO_BLENDFERTILIZERCANCELREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7447130)
#define PROTO_BLENDFERTILIZERCANCELREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7446820)
#define PROTO_BLENDFERTILIZERCANCELREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7446F60)
#define PROTO_BLENDFERTILIZERCANCELREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7446DE0)
#define PROTO_BLENDFERTILIZERCANCELREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7447250)
#define PROTO_BLENDFERTILIZERCANCELREQ_GET_BINGUID_OFFSET UNITYSDK_OFFSET(0x74472D0)
#define PROTO_BLENDFERTILIZERCANCELREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7446C60)
#define PROTO_BLENDFERTILIZERCANCELREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7447290)
#define PROTO_BLENDFERTILIZERCANCELREQ_GET_SCENEINDEX_OFFSET UNITYSDK_OFFSET(0x7446B00)
#define PROTO_BLENDFERTILIZERCANCELREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7447450)
#define PROTO_BLENDFERTILIZERCANCELREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7447010)
#define PROTO_BLENDFERTILIZERCANCELREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7446910)
#define PROTO_BLENDFERTILIZERCANCELREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7446D90)
#define PROTO_BLENDFERTILIZERCANCELREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7447580)
#define PROTO_BLENDFERTILIZERCANCELREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x74472E0)
#define PROTO_BLENDFERTILIZERCANCELREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7446C20)
#define PROTO_BLENDFERTILIZERCANCELREQ_SET_BINGUID_OFFSET UNITYSDK_OFFSET(0x7447240)
#define PROTO_BLENDFERTILIZERCANCELREQ_SET_SCENEINDEX_OFFSET UNITYSDK_OFFSET(0x7446D80)
#define PROTO_BLENDFERTILIZERCANCELREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7446720)
#define PROTO_BLENDFERTILIZERCANCELREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7447260)
#define PROTO_BLENDFERTILIZERCANCELREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x74476B0)
#define PROTO_BLENDFERTILIZERCANCELREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7446800)
#define PROTO_BLENDFERTILIZERCANCELREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7446760)

namespace Proto
{
	inline static constexpr unsigned int BlendFertilizerCancelReq_TypeDefinitionIndex = 37465;

	class BlendFertilizerCancelReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(BlendFertilizerCancelReq_TypeDefinitionIndex)->GetStaticField(0x1DFD0, 2);
		}
		::Proto::SceneIndex* sceneIndex_; // 0x20
		::System::UInt64 binGuid_; // 0x28

		::System::Void _ctor(::Proto::BlendFertilizerCancelReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BlendFertilizerCancelReq*))((::PBYTE)hIl2Cpp + PROTO_BLENDFERTILIZERCANCELREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLENDFERTILIZERCANCELREQ__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_BLENDFERTILIZERCANCELREQ__CCTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLENDFERTILIZERCANCELREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BLENDFERTILIZERCANCELREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::BlendFertilizerCancelReq* Clone()
		{
			return ((::Proto::BlendFertilizerCancelReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLENDFERTILIZERCANCELREQ_CLONE_OFFSET))(this);
		}

		::Proto::SceneIndex* get_SceneIndex()
		{
			return ((::Proto::SceneIndex*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLENDFERTILIZERCANCELREQ_GET_SCENEINDEX_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLENDFERTILIZERCANCELREQ_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLENDFERTILIZERCANCELREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_SceneIndex(::Proto::SceneIndex* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneIndex*))((::PBYTE)hIl2Cpp + PROTO_BLENDFERTILIZERCANCELREQ_SET_SCENEINDEX_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::BlendFertilizerCancelReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::BlendFertilizerCancelReq*&))((::PBYTE)hIl2Cpp + PROTO_BLENDFERTILIZERCANCELREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void OnClone(::Proto::BlendFertilizerCancelReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BlendFertilizerCancelReq*&))((::PBYTE)hIl2Cpp + PROTO_BLENDFERTILIZERCANCELREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::BlendFertilizerCancelReq* CreateInstance()
		{
			return ((::Proto::BlendFertilizerCancelReq*(*)())((::PBYTE)hIl2Cpp + PROTO_BLENDFERTILIZERCANCELREQ_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_BLENDFERTILIZERCANCELREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::BlendFertilizerCancelReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BlendFertilizerCancelReq*))((::PBYTE)hIl2Cpp + PROTO_BLENDFERTILIZERCANCELREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_BLENDFERTILIZERCANCELREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_BinGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_BLENDFERTILIZERCANCELREQ_SET_BINGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::BlendFertilizerCancelReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::BlendFertilizerCancelReq*))((::PBYTE)hIl2Cpp + PROTO_BLENDFERTILIZERCANCELREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BLENDFERTILIZERCANCELREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_BLENDFERTILIZERCANCELREQ_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::BlendFertilizerCancelReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BlendFertilizerCancelReq*))((::PBYTE)hIl2Cpp + PROTO_BLENDFERTILIZERCANCELREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt64 get_BinGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLENDFERTILIZERCANCELREQ_GET_BINGUID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_BLENDFERTILIZERCANCELREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_BLENDFERTILIZERCANCELREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_BLENDFERTILIZERCANCELREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
