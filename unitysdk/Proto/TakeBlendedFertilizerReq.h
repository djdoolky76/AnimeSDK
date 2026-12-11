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

#define PROTO_TAKEBLENDEDFERTILIZERREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6A87FA0)
#define PROTO_TAKEBLENDEDFERTILIZERREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6A87FD0)
#define PROTO_TAKEBLENDEDFERTILIZERREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6A88AB0)
#define PROTO_TAKEBLENDEDFERTILIZERREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6A88360)
#define PROTO_TAKEBLENDEDFERTILIZERREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A88990)
#define PROTO_TAKEBLENDEDFERTILIZERREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6A88810)
#define PROTO_TAKEBLENDEDFERTILIZERREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6A88D00)
#define PROTO_TAKEBLENDEDFERTILIZERREQ_GET_BINGUID_OFFSET UNITYSDK_OFFSET(0x6A87FC0)
#define PROTO_TAKEBLENDEDFERTILIZERREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A88D10)
#define PROTO_TAKEBLENDEDFERTILIZERREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6A88320)
#define PROTO_TAKEBLENDEDFERTILIZERREQ_GET_SCENEINDEX_OFFSET UNITYSDK_OFFSET(0x6A87FB0)
#define PROTO_TAKEBLENDEDFERTILIZERREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6A88E30)
#define PROTO_TAKEBLENDEDFERTILIZERREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A886E0)
#define PROTO_TAKEBLENDEDFERTILIZERREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6A88450)
#define PROTO_TAKEBLENDEDFERTILIZERREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A88A40)
#define PROTO_TAKEBLENDEDFERTILIZERREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A88BD0)
#define PROTO_TAKEBLENDEDFERTILIZERREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6A881B0)
#define PROTO_TAKEBLENDEDFERTILIZERREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A88F50)
#define PROTO_TAKEBLENDEDFERTILIZERREQ_SET_BINGUID_OFFSET UNITYSDK_OFFSET(0x6A88BC0)
#define PROTO_TAKEBLENDEDFERTILIZERREQ_SET_SCENEINDEX_OFFSET UNITYSDK_OFFSET(0x6A88F90)
#define PROTO_TAKEBLENDEDFERTILIZERREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6A88FA0)
#define PROTO_TAKEBLENDEDFERTILIZERREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6A87F70)
#define PROTO_TAKEBLENDEDFERTILIZERREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6A880E0)
#define PROTO_TAKEBLENDEDFERTILIZERREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6A88A90)
#define PROTO_TAKEBLENDEDFERTILIZERREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6A88640)

namespace Proto
{
	inline static constexpr unsigned int TakeBlendedFertilizerReq_TypeDefinitionIndex = 33145;

	class TakeBlendedFertilizerReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TakeBlendedFertilizerReq_TypeDefinitionIndex)->GetStaticField(0x19058, 2);
		}
		::Proto::SceneIndex* sceneIndex_; // 0x20
		::System::UInt64 binGuid_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TAKEBLENDEDFERTILIZERREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::TakeBlendedFertilizerReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TakeBlendedFertilizerReq*))((::PBYTE)hIl2Cpp + PROTO_TAKEBLENDEDFERTILIZERREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKEBLENDEDFERTILIZERREQ__CTOR_1_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TAKEBLENDEDFERTILIZERREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::SceneIndex* get_SceneIndex()
		{
			return ((::Proto::SceneIndex*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKEBLENDEDFERTILIZERREQ_GET_SCENEINDEX_OFFSET))(this);
		}

		::System::UInt64 get_BinGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKEBLENDEDFERTILIZERREQ_GET_BINGUID_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKEBLENDEDFERTILIZERREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TAKEBLENDEDFERTILIZERREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TAKEBLENDEDFERTILIZERREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TAKEBLENDEDFERTILIZERREQ_GET_PARSER_OFFSET))();
		}

		::Proto::TakeBlendedFertilizerReq* Clone()
		{
			return ((::Proto::TakeBlendedFertilizerReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKEBLENDEDFERTILIZERREQ_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TAKEBLENDEDFERTILIZERREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::TakeBlendedFertilizerReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TakeBlendedFertilizerReq*&))((::PBYTE)hIl2Cpp + PROTO_TAKEBLENDEDFERTILIZERREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::TakeBlendedFertilizerReq* CreateInstance()
		{
			return ((::Proto::TakeBlendedFertilizerReq*(*)())((::PBYTE)hIl2Cpp + PROTO_TAKEBLENDEDFERTILIZERREQ_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::TakeBlendedFertilizerReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TakeBlendedFertilizerReq*&))((::PBYTE)hIl2Cpp + PROTO_TAKEBLENDEDFERTILIZERREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TAKEBLENDEDFERTILIZERREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_BinGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_TAKEBLENDEDFERTILIZERREQ_SET_BINGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::TakeBlendedFertilizerReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TakeBlendedFertilizerReq*))((::PBYTE)hIl2Cpp + PROTO_TAKEBLENDEDFERTILIZERREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TAKEBLENDEDFERTILIZERREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::TakeBlendedFertilizerReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TakeBlendedFertilizerReq*))((::PBYTE)hIl2Cpp + PROTO_TAKEBLENDEDFERTILIZERREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TAKEBLENDEDFERTILIZERREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::TakeBlendedFertilizerReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TakeBlendedFertilizerReq*))((::PBYTE)hIl2Cpp + PROTO_TAKEBLENDEDFERTILIZERREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKEBLENDEDFERTILIZERREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_SceneIndex(::Proto::SceneIndex* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneIndex*))((::PBYTE)hIl2Cpp + PROTO_TAKEBLENDEDFERTILIZERREQ_SET_SCENEINDEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKEBLENDEDFERTILIZERREQ_TOSTRING_OFFSET))(this);
		}
	};
}
