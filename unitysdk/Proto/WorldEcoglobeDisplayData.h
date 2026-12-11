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

#define PROTO_WORLDECOGLOBEDISPLAYDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6E05670)
#define PROTO_WORLDECOGLOBEDISPLAYDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6E04E20)
#define PROTO_WORLDECOGLOBEDISPLAYDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x6E05450)
#define PROTO_WORLDECOGLOBEDISPLAYDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x6E05590)
#define PROTO_WORLDECOGLOBEDISPLAYDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6E054E0)
#define PROTO_WORLDECOGLOBEDISPLAYDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6E05320)
#define PROTO_WORLDECOGLOBEDISPLAYDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x6E058F0)
#define PROTO_WORLDECOGLOBEDISPLAYDATA_GET_CONFIGID_OFFSET UNITYSDK_OFFSET(0x6E056A0)
#define PROTO_WORLDECOGLOBEDISPLAYDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6E04F40)
#define PROTO_WORLDECOGLOBEDISPLAYDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6E058C0)
#define PROTO_WORLDECOGLOBEDISPLAYDATA_GET_SLOTID_OFFSET UNITYSDK_OFFSET(0x6E04F20)
#define PROTO_WORLDECOGLOBEDISPLAYDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6E05680)
#define PROTO_WORLDECOGLOBEDISPLAYDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6E05060)
#define PROTO_WORLDECOGLOBEDISPLAYDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6E05230)
#define PROTO_WORLDECOGLOBEDISPLAYDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6E05550)
#define PROTO_WORLDECOGLOBEDISPLAYDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6E04DA0)
#define PROTO_WORLDECOGLOBEDISPLAYDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6E056B0)
#define PROTO_WORLDECOGLOBEDISPLAYDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6E05890)
#define PROTO_WORLDECOGLOBEDISPLAYDATA_SET_CONFIGID_OFFSET UNITYSDK_OFFSET(0x6E05440)
#define PROTO_WORLDECOGLOBEDISPLAYDATA_SET_SLOTID_OFFSET UNITYSDK_OFFSET(0x6E04F30)
#define PROTO_WORLDECOGLOBEDISPLAYDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6E05900)
#define PROTO_WORLDECOGLOBEDISPLAYDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x6E05860)
#define PROTO_WORLDECOGLOBEDISPLAYDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x6E05190)
#define PROTO_WORLDECOGLOBEDISPLAYDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6E05420)
#define PROTO_WORLDECOGLOBEDISPLAYDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x6E053D0)

namespace Proto
{
	inline static constexpr unsigned int WorldEcoglobeDisplayData_TypeDefinitionIndex = 34649;

	class WorldEcoglobeDisplayData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(WorldEcoglobeDisplayData_TypeDefinitionIndex)->GetStaticField(0x1B3E0, 2);
		}
		::System::UInt32 slotId_; // 0x20
		::System::UInt32 configId_; // 0x24

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDECOGLOBEDISPLAYDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::WorldEcoglobeDisplayData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldEcoglobeDisplayData*))((::PBYTE)hIl2Cpp + PROTO_WORLDECOGLOBEDISPLAYDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDECOGLOBEDISPLAYDATA__CTOR_1_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDECOGLOBEDISPLAYDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDECOGLOBEDISPLAYDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt32 get_SlotId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDECOGLOBEDISPLAYDATA_GET_SLOTID_OFFSET))(this);
		}

		::System::Void set_SlotId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_WORLDECOGLOBEDISPLAYDATA_SET_SLOTID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDECOGLOBEDISPLAYDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDECOGLOBEDISPLAYDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::WorldEcoglobeDisplayData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldEcoglobeDisplayData*&))((::PBYTE)hIl2Cpp + PROTO_WORLDECOGLOBEDISPLAYDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_ConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_WORLDECOGLOBEDISPLAYDATA_SET_CONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::WorldEcoglobeDisplayData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldEcoglobeDisplayData*))((::PBYTE)hIl2Cpp + PROTO_WORLDECOGLOBEDISPLAYDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::WorldEcoglobeDisplayData* CreateInstance()
		{
			return ((::Proto::WorldEcoglobeDisplayData*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDECOGLOBEDISPLAYDATA_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::WorldEcoglobeDisplayData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::WorldEcoglobeDisplayData*&))((::PBYTE)hIl2Cpp + PROTO_WORLDECOGLOBEDISPLAYDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::WorldEcoglobeDisplayData* Clone()
		{
			return ((::Proto::WorldEcoglobeDisplayData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDECOGLOBEDISPLAYDATA_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDECOGLOBEDISPLAYDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::WorldEcoglobeDisplayData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldEcoglobeDisplayData*))((::PBYTE)hIl2Cpp + PROTO_WORLDECOGLOBEDISPLAYDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_ConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDECOGLOBEDISPLAYDATA_GET_CONFIGID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDECOGLOBEDISPLAYDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDECOGLOBEDISPLAYDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_WORLDECOGLOBEDISPLAYDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDECOGLOBEDISPLAYDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDECOGLOBEDISPLAYDATA_GET_PARSER_OFFSET))();
		}

		::System::Boolean Equals(::Proto::WorldEcoglobeDisplayData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::WorldEcoglobeDisplayData*))((::PBYTE)hIl2Cpp + PROTO_WORLDECOGLOBEDISPLAYDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDECOGLOBEDISPLAYDATA_TOSTRING_OFFSET))(this);
		}
	};
}
