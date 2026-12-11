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

#define PROTO_PLANELOCATIONDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x68D9270)
#define PROTO_PLANELOCATIONDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x68D8F50)
#define PROTO_PLANELOCATIONDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x68D9CF0)
#define PROTO_PLANELOCATIONDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x68D9DF0)
#define PROTO_PLANELOCATIONDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x68D9280)
#define PROTO_PLANELOCATIONDATA_CUSTOMCLEAR_OFFSET UNITYSDK_OFFSET(0x68D9350)
#define PROTO_PLANELOCATIONDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x68D9990)
#define PROTO_PLANELOCATIONDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x68D9390)
#define PROTO_PLANELOCATIONDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x68D9B40)
#define PROTO_PLANELOCATIONDATA_GET_DIR_OFFSET UNITYSDK_OFFSET(0x68D9F80)
#define PROTO_PLANELOCATIONDATA_GET_ISFINERGRID_OFFSET UNITYSDK_OFFSET(0x68D8F20)
#define PROTO_PLANELOCATIONDATA_GET_ISPLANECELLSUBDIVIDED_OFFSET UNITYSDK_OFFSET(0x68D93A0)
#define PROTO_PLANELOCATIONDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x68D9360)
#define PROTO_PLANELOCATIONDATA_GET_PLANEENTITYGUID_OFFSET UNITYSDK_OFFSET(0x68D9DD0)
#define PROTO_PLANELOCATIONDATA_GET_PLANEID_OFFSET UNITYSDK_OFFSET(0x68D9E90)
#define PROTO_PLANELOCATIONDATA_GET_X_OFFSET UNITYSDK_OFFSET(0x68D9CE0)
#define PROTO_PLANELOCATIONDATA_GET_Z_OFFSET UNITYSDK_OFFSET(0x68D9DE0)
#define PROTO_PLANELOCATIONDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x68D9A60)
#define PROTO_PLANELOCATIONDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x68D8DF0)
#define PROTO_PLANELOCATIONDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x68D9880)
#define PROTO_PLANELOCATIONDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x68D92F0)
#define PROTO_PLANELOCATIONDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x68D9EA0)
#define PROTO_PLANELOCATIONDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x68D93B0)
#define PROTO_PLANELOCATIONDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x68D9CB0)
#define PROTO_PLANELOCATIONDATA_SET_DIR_OFFSET UNITYSDK_OFFSET(0x68D8F40)
#define PROTO_PLANELOCATIONDATA_SET_ISFINERGRID_OFFSET UNITYSDK_OFFSET(0x68D9F90)
#define PROTO_PLANELOCATIONDATA_SET_PLANEENTITYGUID_OFFSET UNITYSDK_OFFSET(0x68D9E80)
#define PROTO_PLANELOCATIONDATA_SET_PLANEID_OFFSET UNITYSDK_OFFSET(0x68D9CA0)
#define PROTO_PLANELOCATIONDATA_SET_X_OFFSET UNITYSDK_OFFSET(0x68D9DC0)
#define PROTO_PLANELOCATIONDATA_SET_Z_OFFSET UNITYSDK_OFFSET(0x68D8F30)
#define PROTO_PLANELOCATIONDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x68D9D90)
#define PROTO_PLANELOCATIONDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x68D9AB0)
#define PROTO_PLANELOCATIONDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x68D9C00)
#define PROTO_PLANELOCATIONDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x68D9330)
#define PROTO_PLANELOCATIONDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x68D9AE0)

namespace Proto
{
	inline static constexpr unsigned int PlaneLocationData_TypeDefinitionIndex = 32042;

	class PlaneLocationData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlaneLocationData_TypeDefinitionIndex)->GetStaticField(0x161A0, 2);
		}
		::System::UInt64 planeEntityGuid_; // 0x20
		::System::Int32 dir_; // 0x28
		::System::Boolean isFinerGrid_; // 0x2C
		::System::Byte _padding0[0x3];
		::System::Int32 z_; // 0x30
		::System::UInt32 planeId_; // 0x34
		::System::Int32 x_; // 0x38

		::System::Void _ctor(::Proto::PlaneLocationData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlaneLocationData*))((::PBYTE)hIl2Cpp + PROTO_PLANELOCATIONDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLANELOCATIONDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLANELOCATIONDATA__CTOR_1_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLANELOCATIONDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean get_IsFinerGrid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLANELOCATIONDATA_GET_ISFINERGRID_OFFSET))(this);
		}

		::System::Void set_Z(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLANELOCATIONDATA_SET_Z_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Dir(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLANELOCATIONDATA_SET_DIR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLANELOCATIONDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLANELOCATIONDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::PlaneLocationData* CreateInstance()
		{
			return ((::Proto::PlaneLocationData*(*)())((::PBYTE)hIl2Cpp + PROTO_PLANELOCATIONDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void CustomClear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLANELOCATIONDATA_CUSTOMCLEAR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLANELOCATIONDATA_GET_PARSER_OFFSET))();
		}

		::System::Boolean Equals(::Proto::PlaneLocationData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlaneLocationData*))((::PBYTE)hIl2Cpp + PROTO_PLANELOCATIONDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean get_IsPlaneCellSubdivided()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLANELOCATIONDATA_GET_ISPLANECELLSUBDIVIDED_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLANELOCATIONDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::PlaneLocationData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlaneLocationData*&))((::PBYTE)hIl2Cpp + PROTO_PLANELOCATIONDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Proto::PlaneLocationData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlaneLocationData*))((::PBYTE)hIl2Cpp + PROTO_PLANELOCATIONDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLANELOCATIONDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLANELOCATIONDATA_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::PlaneLocationData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlaneLocationData*&))((::PBYTE)hIl2Cpp + PROTO_PLANELOCATIONDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_PlaneId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLANELOCATIONDATA_SET_PLANEID_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLANELOCATIONDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 get_X()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLANELOCATIONDATA_GET_X_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLANELOCATIONDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLANELOCATIONDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::PlaneLocationData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlaneLocationData*))((::PBYTE)hIl2Cpp + PROTO_PLANELOCATIONDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_X(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLANELOCATIONDATA_SET_X_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_PlaneEntityGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLANELOCATIONDATA_GET_PLANEENTITYGUID_OFFSET))(this);
		}

		::System::Int32 get_Z()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLANELOCATIONDATA_GET_Z_OFFSET))(this);
		}

		::Proto::PlaneLocationData* Clone()
		{
			return ((::Proto::PlaneLocationData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLANELOCATIONDATA_CLONE_OFFSET))(this);
		}

		::System::Void set_PlaneEntityGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_PLANELOCATIONDATA_SET_PLANEENTITYGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_PlaneId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLANELOCATIONDATA_GET_PLANEID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLANELOCATIONDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 get_Dir()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLANELOCATIONDATA_GET_DIR_OFFSET))(this);
		}

		::System::Void set_IsFinerGrid(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_PLANELOCATIONDATA_SET_ISFINERGRID_OFFSET))(this, E195662459BB85EA);
		}
	};
}
