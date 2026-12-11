#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class LocationData; }
namespace System { class String; }

#define PROTO_ADJUSTBLUEPRINTREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x69BB0E0)
#define PROTO_ADJUSTBLUEPRINTREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x69BA3A0)
#define PROTO_ADJUSTBLUEPRINTREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x69BB130)
#define PROTO_ADJUSTBLUEPRINTREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x69BB250)
#define PROTO_ADJUSTBLUEPRINTREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69BA2A0)
#define PROTO_ADJUSTBLUEPRINTREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x69BAF00)
#define PROTO_ADJUSTBLUEPRINTREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x69BB0A0)
#define PROTO_ADJUSTBLUEPRINTREQ_GET_BPENTITYGUID_OFFSET UNITYSDK_OFFSET(0x69BAD00)
#define PROTO_ADJUSTBLUEPRINTREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69BAA20)
#define PROTO_ADJUSTBLUEPRINTREQ_GET_DIR_OFFSET UNITYSDK_OFFSET(0x69BA610)
#define PROTO_ADJUSTBLUEPRINTREQ_GET_HEIGHT_OFFSET UNITYSDK_OFFSET(0x69BA290)
#define PROTO_ADJUSTBLUEPRINTREQ_GET_ORIGINLOC_OFFSET UNITYSDK_OFFSET(0x69BAD60)
#define PROTO_ADJUSTBLUEPRINTREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x69BAD10)
#define PROTO_ADJUSTBLUEPRINTREQ_GET_WIDTH_OFFSET UNITYSDK_OFFSET(0x69BACE0)
#define PROTO_ADJUSTBLUEPRINTREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x69BAD80)
#define PROTO_ADJUSTBLUEPRINTREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x69BA090)
#define PROTO_ADJUSTBLUEPRINTREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x69BAE90)
#define PROTO_ADJUSTBLUEPRINTREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69BA350)
#define PROTO_ADJUSTBLUEPRINTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x69BAB40)
#define PROTO_ADJUSTBLUEPRINTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x69BA620)
#define PROTO_ADJUSTBLUEPRINTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69BB0F0)
#define PROTO_ADJUSTBLUEPRINTREQ_SET_BPENTITYGUID_OFFSET UNITYSDK_OFFSET(0x69BACF0)
#define PROTO_ADJUSTBLUEPRINTREQ_SET_DIR_OFFSET UNITYSDK_OFFSET(0x69BAD50)
#define PROTO_ADJUSTBLUEPRINTREQ_SET_HEIGHT_OFFSET UNITYSDK_OFFSET(0x69BA1C0)
#define PROTO_ADJUSTBLUEPRINTREQ_SET_ORIGINLOC_OFFSET UNITYSDK_OFFSET(0x69BAD70)
#define PROTO_ADJUSTBLUEPRINTREQ_SET_WIDTH_OFFSET UNITYSDK_OFFSET(0x69BACD0)
#define PROTO_ADJUSTBLUEPRINTREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x69BA060)
#define PROTO_ADJUSTBLUEPRINTREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x69BB0B0)
#define PROTO_ADJUSTBLUEPRINTREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x69BB2E0)
#define PROTO_ADJUSTBLUEPRINTREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x69BA270)
#define PROTO_ADJUSTBLUEPRINTREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x69BA1D0)

namespace Proto
{
	inline static constexpr unsigned int AdjustBlueprintReq_TypeDefinitionIndex = 32613;

	class AdjustBlueprintReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(AdjustBlueprintReq_TypeDefinitionIndex)->GetStaticField(0x186A8, 2);
		}
		::Proto::LocationData* originLoc_; // 0x20
		::System::UInt64 bpEntityGuid_; // 0x28
		::System::UInt32 height_; // 0x30
		::System::Int32 dir_; // 0x34
		::System::UInt32 width_; // 0x38

		::System::Void _ctor(::Proto::AdjustBlueprintReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AdjustBlueprintReq*))((::PBYTE)hIl2Cpp + PROTO_ADJUSTBLUEPRINTREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ADJUSTBLUEPRINTREQ__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ADJUSTBLUEPRINTREQ__CCTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ADJUSTBLUEPRINTREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ADJUSTBLUEPRINTREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Height(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ADJUSTBLUEPRINTREQ_SET_HEIGHT_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_Height()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ADJUSTBLUEPRINTREQ_GET_HEIGHT_OFFSET))(this);
		}

		static ::Proto::AdjustBlueprintReq* CreateInstance()
		{
			return ((::Proto::AdjustBlueprintReq*(*)())((::PBYTE)hIl2Cpp + PROTO_ADJUSTBLUEPRINTREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ADJUSTBLUEPRINTREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Int32 get_Dir()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ADJUSTBLUEPRINTREQ_GET_DIR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ADJUSTBLUEPRINTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ADJUSTBLUEPRINTREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ADJUSTBLUEPRINTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Width(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ADJUSTBLUEPRINTREQ_SET_WIDTH_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_Width()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ADJUSTBLUEPRINTREQ_GET_WIDTH_OFFSET))(this);
		}

		::System::Void set_BpEntityGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_ADJUSTBLUEPRINTREQ_SET_BPENTITYGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_BpEntityGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ADJUSTBLUEPRINTREQ_GET_BPENTITYGUID_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ADJUSTBLUEPRINTREQ_GET_PARSER_OFFSET))();
		}

		::System::Void set_Dir(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ADJUSTBLUEPRINTREQ_SET_DIR_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::AdjustBlueprintReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::AdjustBlueprintReq*&))((::PBYTE)hIl2Cpp + PROTO_ADJUSTBLUEPRINTREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::LocationData* get_OriginLoc()
		{
			return ((::Proto::LocationData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ADJUSTBLUEPRINTREQ_GET_ORIGINLOC_OFFSET))(this);
		}

		::System::Void set_OriginLoc(::Proto::LocationData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LocationData*))((::PBYTE)hIl2Cpp + PROTO_ADJUSTBLUEPRINTREQ_SET_ORIGINLOC_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Proto::AdjustBlueprintReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AdjustBlueprintReq*))((::PBYTE)hIl2Cpp + PROTO_ADJUSTBLUEPRINTREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::AdjustBlueprintReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AdjustBlueprintReq*&))((::PBYTE)hIl2Cpp + PROTO_ADJUSTBLUEPRINTREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::Proto::AdjustBlueprintReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::AdjustBlueprintReq*))((::PBYTE)hIl2Cpp + PROTO_ADJUSTBLUEPRINTREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ADJUSTBLUEPRINTREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ADJUSTBLUEPRINTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ADJUSTBLUEPRINTREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::AdjustBlueprintReq* Clone()
		{
			return ((::Proto::AdjustBlueprintReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ADJUSTBLUEPRINTREQ_CLONE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::AdjustBlueprintReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AdjustBlueprintReq*))((::PBYTE)hIl2Cpp + PROTO_ADJUSTBLUEPRINTREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ADJUSTBLUEPRINTREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
