#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/LocationData_DetailOneofCase.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class PlaneLocationData; }
namespace Proto { class WorldLocationData; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_LOCATIONDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6DC0D70)
#define PROTO_LOCATIONDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6DC0C90)
#define PROTO_LOCATIONDATA_CLEARDETAIL_OFFSET UNITYSDK_OFFSET(0x6DC16C0)
#define PROTO_LOCATIONDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x6DC1450)
#define PROTO_LOCATIONDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x6DC1610)
#define PROTO_LOCATIONDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6DC0BC0)
#define PROTO_LOCATIONDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6DC1300)
#define PROTO_LOCATIONDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x6DC16B0)
#define PROTO_LOCATIONDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6DC1550)
#define PROTO_LOCATIONDATA_GET_DETAILCASE_OFFSET UNITYSDK_OFFSET(0x6DC12F0)
#define PROTO_LOCATIONDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6DC0B60)
#define PROTO_LOCATIONDATA_GET_PLANE_OFFSET UNITYSDK_OFFSET(0x6DC0B90)
#define PROTO_LOCATIONDATA_GET_WORLD_OFFSET UNITYSDK_OFFSET(0x6DC0D40)
#define PROTO_LOCATIONDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6DC1800)
#define PROTO_LOCATIONDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6DC16D0)
#define PROTO_LOCATIONDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6DC1660)
#define PROTO_LOCATIONDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6DC0C30)
#define PROTO_LOCATIONDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6DC0FC0)
#define PROTO_LOCATIONDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6DC1B00)
#define PROTO_LOCATIONDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6DC1BE0)
#define PROTO_LOCATIONDATA_SET_PLANE_OFFSET UNITYSDK_OFFSET(0x6DC0FA0)
#define PROTO_LOCATIONDATA_SET_WORLD_OFFSET UNITYSDK_OFFSET(0x6DC0F80)
#define PROTO_LOCATIONDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6DC12C0)
#define PROTO_LOCATIONDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x6DC1290)
#define PROTO_LOCATIONDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x6DC0D80)
#define PROTO_LOCATIONDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6DC0C70)
#define PROTO_LOCATIONDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x6DC0E20)

namespace Proto
{
	inline static constexpr unsigned int LocationData_TypeDefinitionIndex = 26989;

	class LocationData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(LocationData_TypeDefinitionIndex)->GetStaticField(0x160E0, 2);
		}
		::System::Object* detail_; // 0x20
		::Proto::LocationData_DetailOneofCase detailCase_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_LOCATIONDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::LocationData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LocationData*))((::PBYTE)hIl2Cpp + PROTO_LOCATIONDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LOCATIONDATA__CTOR_1_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_LOCATIONDATA_GET_PARSER_OFFSET))();
		}

		::Proto::PlaneLocationData* get_Plane()
		{
			return ((::Proto::PlaneLocationData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LOCATIONDATA_GET_PLANE_OFFSET))(this);
		}

		static ::Proto::LocationData* CreateInstance()
		{
			return ((::Proto::LocationData*(*)())((::PBYTE)hIl2Cpp + PROTO_LOCATIONDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LOCATIONDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LOCATIONDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_LOCATIONDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LOCATIONDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LOCATIONDATA_TOSTRING_OFFSET))(this);
		}

		::Proto::LocationData_DetailOneofCase get_DetailCase()
		{
			return ((::Proto::LocationData_DetailOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LOCATIONDATA_GET_DETAILCASE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::LocationData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LocationData*))((::PBYTE)hIl2Cpp + PROTO_LOCATIONDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::LocationData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::LocationData*&))((::PBYTE)hIl2Cpp + PROTO_LOCATIONDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_World(::Proto::WorldLocationData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldLocationData*))((::PBYTE)hIl2Cpp + PROTO_LOCATIONDATA_SET_WORLD_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_LOCATIONDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_LOCATIONDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::LocationData* Clone()
		{
			return ((::Proto::LocationData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LOCATIONDATA_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::LocationData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::LocationData*))((::PBYTE)hIl2Cpp + PROTO_LOCATIONDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::LocationData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LocationData*&))((::PBYTE)hIl2Cpp + PROTO_LOCATIONDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void ClearDetail()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LOCATIONDATA_CLEARDETAIL_OFFSET))(this);
		}

		::System::Void set_Plane(::Proto::PlaneLocationData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlaneLocationData*))((::PBYTE)hIl2Cpp + PROTO_LOCATIONDATA_SET_PLANE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_LOCATIONDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::LocationData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LocationData*))((::PBYTE)hIl2Cpp + PROTO_LOCATIONDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_LOCATIONDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::WorldLocationData* get_World()
		{
			return ((::Proto::WorldLocationData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LOCATIONDATA_GET_WORLD_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LOCATIONDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}
