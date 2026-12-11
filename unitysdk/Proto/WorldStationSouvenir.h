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

#define PROTO_WORLDSTATIONSOUVENIR_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x74EE580)
#define PROTO_WORLDSTATIONSOUVENIR_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x74EED50)
#define PROTO_WORLDSTATIONSOUVENIR_CLEAR_OFFSET UNITYSDK_OFFSET(0x74EE4E0)
#define PROTO_WORLDSTATIONSOUVENIR_CLONE_OFFSET UNITYSDK_OFFSET(0x74EEF40)
#define PROTO_WORLDSTATIONSOUVENIR_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x74EE820)
#define PROTO_WORLDSTATIONSOUVENIR_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x74EE420)
#define PROTO_WORLDSTATIONSOUVENIR_EQUALS_OFFSET UNITYSDK_OFFSET(0x74EEA60)
#define PROTO_WORLDSTATIONSOUVENIR_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x74EE930)
#define PROTO_WORLDSTATIONSOUVENIR_GET_GUID_OFFSET UNITYSDK_OFFSET(0x74EED40)
#define PROTO_WORLDSTATIONSOUVENIR_GET_ISTAKEN_OFFSET UNITYSDK_OFFSET(0x74EE590)
#define PROTO_WORLDSTATIONSOUVENIR_GET_ITEMID_OFFSET UNITYSDK_OFFSET(0x74EEC60)
#define PROTO_WORLDSTATIONSOUVENIR_GET_ITEMNUM_OFFSET UNITYSDK_OFFSET(0x74EE610)
#define PROTO_WORLDSTATIONSOUVENIR_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x74EE750)
#define PROTO_WORLDSTATIONSOUVENIR_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x74EEB30)
#define PROTO_WORLDSTATIONSOUVENIR_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x74EE5A0)
#define PROTO_WORLDSTATIONSOUVENIR_ONCLONE_OFFSET UNITYSDK_OFFSET(0x74EE630)
#define PROTO_WORLDSTATIONSOUVENIR_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x74EE8B0)
#define PROTO_WORLDSTATIONSOUVENIR_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x74EEA70)
#define PROTO_WORLDSTATIONSOUVENIR_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x74EEFC0)
#define PROTO_WORLDSTATIONSOUVENIR_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x74EE900)
#define PROTO_WORLDSTATIONSOUVENIR_SET_GUID_OFFSET UNITYSDK_OFFSET(0x74EE810)
#define PROTO_WORLDSTATIONSOUVENIR_SET_ISTAKEN_OFFSET UNITYSDK_OFFSET(0x74EE800)
#define PROTO_WORLDSTATIONSOUVENIR_SET_ITEMID_OFFSET UNITYSDK_OFFSET(0x74EEA50)
#define PROTO_WORLDSTATIONSOUVENIR_SET_ITEMNUM_OFFSET UNITYSDK_OFFSET(0x74EE620)
#define PROTO_WORLDSTATIONSOUVENIR_TOSTRING_OFFSET UNITYSDK_OFFSET(0x74EE5E0)
#define PROTO_WORLDSTATIONSOUVENIR_WRITETO_OFFSET UNITYSDK_OFFSET(0x74EED10)
#define PROTO_WORLDSTATIONSOUVENIR__CCTOR_OFFSET UNITYSDK_OFFSET(0x74EEC70)
#define PROTO_WORLDSTATIONSOUVENIR__CTOR_1_OFFSET UNITYSDK_OFFSET(0x74EE7E0)
#define PROTO_WORLDSTATIONSOUVENIR__CTOR_OFFSET UNITYSDK_OFFSET(0x74EE780)

namespace Proto
{
	inline static constexpr unsigned int WorldStationSouvenir_TypeDefinitionIndex = 37843;

	class WorldStationSouvenir : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(WorldStationSouvenir_TypeDefinitionIndex)->GetStaticField(0x1A090, 2);
		}
		::System::UInt32 itemId_; // 0x20
		::System::Boolean isTaken_; // 0x24
		::System::Byte _padding0[0x3];
		::System::UInt32 itemNum_; // 0x28
		::System::Byte _padding1[0x4];
		::System::UInt64 guid_; // 0x30

		::System::Void _ctor(::Proto::WorldStationSouvenir* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldStationSouvenir*))((::PBYTE)hIl2Cpp + PROTO_WORLDSTATIONSOUVENIR__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSTATIONSOUVENIR__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDSTATIONSOUVENIR__CCTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::WorldStationSouvenir* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldStationSouvenir*))((::PBYTE)hIl2Cpp + PROTO_WORLDSTATIONSOUVENIR_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDSTATIONSOUVENIR_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean get_IsTaken()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSTATIONSOUVENIR_GET_ISTAKEN_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::WorldStationSouvenir* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldStationSouvenir*))((::PBYTE)hIl2Cpp + PROTO_WORLDSTATIONSOUVENIR_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSTATIONSOUVENIR_TOSTRING_OFFSET))(this);
		}

		::System::UInt32 get_ItemNum()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSTATIONSOUVENIR_GET_ITEMNUM_OFFSET))(this);
		}

		::System::Void set_ItemNum(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_WORLDSTATIONSOUVENIR_SET_ITEMNUM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::WorldStationSouvenir*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldStationSouvenir*&))((::PBYTE)hIl2Cpp + PROTO_WORLDSTATIONSOUVENIR_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDSTATIONSOUVENIR_GET_PARSER_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_WORLDSTATIONSOUVENIR_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_IsTaken(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_WORLDSTATIONSOUVENIR_SET_ISTAKEN_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Guid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_WORLDSTATIONSOUVENIR_SET_GUID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::WorldStationSouvenir* CreateInstance()
		{
			return ((::Proto::WorldStationSouvenir*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDSTATIONSOUVENIR_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSTATIONSOUVENIR_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_ItemId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_WORLDSTATIONSOUVENIR_SET_ITEMID_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::WorldStationSouvenir*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::WorldStationSouvenir*&))((::PBYTE)hIl2Cpp + PROTO_WORLDSTATIONSOUVENIR_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDSTATIONSOUVENIR_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::WorldStationSouvenir* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::WorldStationSouvenir*))((::PBYTE)hIl2Cpp + PROTO_WORLDSTATIONSOUVENIR_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDSTATIONSOUVENIR_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDSTATIONSOUVENIR_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_ItemId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSTATIONSOUVENIR_GET_ITEMID_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDSTATIONSOUVENIR_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt64 get_Guid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSTATIONSOUVENIR_GET_GUID_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSTATIONSOUVENIR_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::WorldStationSouvenir* Clone()
		{
			return ((::Proto::WorldStationSouvenir*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSTATIONSOUVENIR_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDSTATIONSOUVENIR_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
