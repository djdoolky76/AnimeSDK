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

#define PROTO_PLACEBLUEPRINTREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6DEF5A0)
#define PROTO_PLACEBLUEPRINTREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6DEF1F0)
#define PROTO_PLACEBLUEPRINTREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6DEE480)
#define PROTO_PLACEBLUEPRINTREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6DEE8A0)
#define PROTO_PLACEBLUEPRINTREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6DEF460)
#define PROTO_PLACEBLUEPRINTREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6DEE9B0)
#define PROTO_PLACEBLUEPRINTREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6DEE7B0)
#define PROTO_PLACEBLUEPRINTREQ_GET_BPITEMGUID_OFFSET UNITYSDK_OFFSET(0x6DEE5A0)
#define PROTO_PLACEBLUEPRINTREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6DEE680)
#define PROTO_PLACEBLUEPRINTREQ_GET_DIR_OFFSET UNITYSDK_OFFSET(0x6DEE7C0)
#define PROTO_PLACEBLUEPRINTREQ_GET_HEIGHT_OFFSET UNITYSDK_OFFSET(0x6DEE7A0)
#define PROTO_PLACEBLUEPRINTREQ_GET_ORIGINLOC_OFFSET UNITYSDK_OFFSET(0x6DEE470)
#define PROTO_PLACEBLUEPRINTREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6DEF740)
#define PROTO_PLACEBLUEPRINTREQ_GET_WIDTH_OFFSET UNITYSDK_OFFSET(0x6DEF0C0)
#define PROTO_PLACEBLUEPRINTREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6DEF0D0)
#define PROTO_PLACEBLUEPRINTREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6DEEB50)
#define PROTO_PLACEBLUEPRINTREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6DEE930)
#define PROTO_PLACEBLUEPRINTREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6DEF510)
#define PROTO_PLACEBLUEPRINTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6DEF5B0)
#define PROTO_PLACEBLUEPRINTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6DEEC80)
#define PROTO_PLACEBLUEPRINTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6DEF080)
#define PROTO_PLACEBLUEPRINTREQ_SET_BPITEMGUID_OFFSET UNITYSDK_OFFSET(0x6DEE460)
#define PROTO_PLACEBLUEPRINTREQ_SET_DIR_OFFSET UNITYSDK_OFFSET(0x6DEE9A0)
#define PROTO_PLACEBLUEPRINTREQ_SET_HEIGHT_OFFSET UNITYSDK_OFFSET(0x6DEE890)
#define PROTO_PLACEBLUEPRINTREQ_SET_ORIGINLOC_OFFSET UNITYSDK_OFFSET(0x6DEF1E0)
#define PROTO_PLACEBLUEPRINTREQ_SET_WIDTH_OFFSET UNITYSDK_OFFSET(0x6DEF560)
#define PROTO_PLACEBLUEPRINTREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6DEF780)
#define PROTO_PLACEBLUEPRINTREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6DEF570)
#define PROTO_PLACEBLUEPRINTREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6DEE5B0)
#define PROTO_PLACEBLUEPRINTREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6DEE870)
#define PROTO_PLACEBLUEPRINTREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6DEE7D0)

namespace Proto
{
	inline static constexpr unsigned int PlaceBlueprintReq_TypeDefinitionIndex = 34610;

	class PlaceBlueprintReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlaceBlueprintReq_TypeDefinitionIndex)->GetStaticField(0x1B3A0, 2);
		}
		::Proto::LocationData* originLoc_; // 0x20
		::System::Int32 dir_; // 0x28
		::System::UInt32 width_; // 0x2C
		::System::UInt32 height_; // 0x30
		::System::Byte _padding0[0x4];
		::System::UInt64 bpItemGuid_; // 0x38

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLACEBLUEPRINTREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::PlaceBlueprintReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlaceBlueprintReq*))((::PBYTE)hIl2Cpp + PROTO_PLACEBLUEPRINTREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLACEBLUEPRINTREQ__CTOR_1_OFFSET))(this);
		}

		::System::Void set_BpItemGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_PLACEBLUEPRINTREQ_SET_BPITEMGUID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::LocationData* get_OriginLoc()
		{
			return ((::Proto::LocationData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLACEBLUEPRINTREQ_GET_ORIGINLOC_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLACEBLUEPRINTREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::UInt64 get_BpItemGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLACEBLUEPRINTREQ_GET_BPITEMGUID_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLACEBLUEPRINTREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::UInt32 get_Height()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLACEBLUEPRINTREQ_GET_HEIGHT_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::PlaceBlueprintReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlaceBlueprintReq*))((::PBYTE)hIl2Cpp + PROTO_PLACEBLUEPRINTREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 get_Dir()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLACEBLUEPRINTREQ_GET_DIR_OFFSET))(this);
		}

		::System::Void set_Height(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLACEBLUEPRINTREQ_SET_HEIGHT_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::PlaceBlueprintReq* Clone()
		{
			return ((::Proto::PlaceBlueprintReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLACEBLUEPRINTREQ_CLONE_OFFSET))(this);
		}

		::System::Void set_Dir(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLACEBLUEPRINTREQ_SET_DIR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::PlaceBlueprintReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlaceBlueprintReq*))((::PBYTE)hIl2Cpp + PROTO_PLACEBLUEPRINTREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLACEBLUEPRINTREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLACEBLUEPRINTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLACEBLUEPRINTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::UInt32 get_Width()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLACEBLUEPRINTREQ_GET_WIDTH_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::PlaceBlueprintReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlaceBlueprintReq*))((::PBYTE)hIl2Cpp + PROTO_PLACEBLUEPRINTREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_OriginLoc(::Proto::LocationData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LocationData*))((::PBYTE)hIl2Cpp + PROTO_PLACEBLUEPRINTREQ_SET_ORIGINLOC_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::PlaceBlueprintReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlaceBlueprintReq*&))((::PBYTE)hIl2Cpp + PROTO_PLACEBLUEPRINTREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLACEBLUEPRINTREQ_CALCULATESIZE_OFFSET))(this);
		}

		static ::Proto::PlaceBlueprintReq* CreateInstance()
		{
			return ((::Proto::PlaceBlueprintReq*(*)())((::PBYTE)hIl2Cpp + PROTO_PLACEBLUEPRINTREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_Width(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLACEBLUEPRINTREQ_SET_WIDTH_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLACEBLUEPRINTREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLACEBLUEPRINTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLACEBLUEPRINTREQ_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::PlaceBlueprintReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlaceBlueprintReq*&))((::PBYTE)hIl2Cpp + PROTO_PLACEBLUEPRINTREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLACEBLUEPRINTREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLACEBLUEPRINTREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
