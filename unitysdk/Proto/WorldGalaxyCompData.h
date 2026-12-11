#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/GalaxyType.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_WORLDGALAXYCOMPDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x69E0840)
#define PROTO_WORLDGALAXYCOMPDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x69E0DB0)
#define PROTO_WORLDGALAXYCOMPDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x69E0A60)
#define PROTO_WORLDGALAXYCOMPDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x69E0BF0)
#define PROTO_WORLDGALAXYCOMPDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69E0980)
#define PROTO_WORLDGALAXYCOMPDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x69E0E40)
#define PROTO_WORLDGALAXYCOMPDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x69E0B40)
#define PROTO_WORLDGALAXYCOMPDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69E0860)
#define PROTO_WORLDGALAXYCOMPDATA_GET_GALAXYTYPE_OFFSET UNITYSDK_OFFSET(0x69E0B20)
#define PROTO_WORLDGALAXYCOMPDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x69E0A30)
#define PROTO_WORLDGALAXYCOMPDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x69E0850)
#define PROTO_WORLDGALAXYCOMPDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x69E06B0)
#define PROTO_WORLDGALAXYCOMPDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x69E0CD0)
#define PROTO_WORLDGALAXYCOMPDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69E09F0)
#define PROTO_WORLDGALAXYCOMPDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x69E0590)
#define PROTO_WORLDGALAXYCOMPDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x69E05F0)
#define PROTO_WORLDGALAXYCOMPDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69E0EE0)
#define PROTO_WORLDGALAXYCOMPDATA_SET_GALAXYTYPE_OFFSET UNITYSDK_OFFSET(0x69E0B30)
#define PROTO_WORLDGALAXYCOMPDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x69E0AF0)
#define PROTO_WORLDGALAXYCOMPDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x69E0F10)
#define PROTO_WORLDGALAXYCOMPDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x69E0B50)
#define PROTO_WORLDGALAXYCOMPDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x69E0820)
#define PROTO_WORLDGALAXYCOMPDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x69E07E0)

namespace Proto
{
	inline static constexpr unsigned int WorldGalaxyCompData_TypeDefinitionIndex = 32710;

	class WorldGalaxyCompData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(WorldGalaxyCompData_TypeDefinitionIndex)->GetStaticField(0x18A60, 2);
		}
		::Proto::GalaxyType galaxyType_; // 0x20

		::System::Void _ctor(::Proto::WorldGalaxyCompData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldGalaxyCompData*))((::PBYTE)hIl2Cpp + PROTO_WORLDGALAXYCOMPDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDGALAXYCOMPDATA__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDGALAXYCOMPDATA__CCTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDGALAXYCOMPDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDGALAXYCOMPDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDGALAXYCOMPDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDGALAXYCOMPDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::WorldGalaxyCompData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldGalaxyCompData*))((::PBYTE)hIl2Cpp + PROTO_WORLDGALAXYCOMPDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDGALAXYCOMPDATA_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Proto::WorldGalaxyCompData* CreateInstance()
		{
			return ((::Proto::WorldGalaxyCompData*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDGALAXYCOMPDATA_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDGALAXYCOMPDATA_GET_PARSER_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_WORLDGALAXYCOMPDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDGALAXYCOMPDATA_TOSTRING_OFFSET))(this);
		}

		::Proto::GalaxyType get_GalaxyType()
		{
			return ((::Proto::GalaxyType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDGALAXYCOMPDATA_GET_GALAXYTYPE_OFFSET))(this);
		}

		::System::Void set_GalaxyType(::Proto::GalaxyType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GalaxyType))((::PBYTE)hIl2Cpp + PROTO_WORLDGALAXYCOMPDATA_SET_GALAXYTYPE_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::WorldGalaxyCompData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::WorldGalaxyCompData*&))((::PBYTE)hIl2Cpp + PROTO_WORLDGALAXYCOMPDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::Proto::WorldGalaxyCompData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::WorldGalaxyCompData*))((::PBYTE)hIl2Cpp + PROTO_WORLDGALAXYCOMPDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::WorldGalaxyCompData* Clone()
		{
			return ((::Proto::WorldGalaxyCompData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDGALAXYCOMPDATA_CLONE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDGALAXYCOMPDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::WorldGalaxyCompData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldGalaxyCompData*&))((::PBYTE)hIl2Cpp + PROTO_WORLDGALAXYCOMPDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::Proto::WorldGalaxyCompData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldGalaxyCompData*))((::PBYTE)hIl2Cpp + PROTO_WORLDGALAXYCOMPDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDGALAXYCOMPDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDGALAXYCOMPDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
