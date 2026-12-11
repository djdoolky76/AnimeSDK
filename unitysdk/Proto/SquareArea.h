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

#define PROTO_SQUAREAREA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x72BB1C0)
#define PROTO_SQUAREAREA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x72BB1E0)
#define PROTO_SQUAREAREA_CLEAR_OFFSET UNITYSDK_OFFSET(0x72BB120)
#define PROTO_SQUAREAREA_CLONE_OFFSET UNITYSDK_OFFSET(0x72BAE80)
#define PROTO_SQUAREAREA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x72BBD60)
#define PROTO_SQUAREAREA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x72BB5B0)
#define PROTO_SQUAREAREA_EQUALS_OFFSET UNITYSDK_OFFSET(0x72BADA0)
#define PROTO_SQUAREAREA_GET_AREAHEIGHTGRID_OFFSET UNITYSDK_OFFSET(0x72BADB0)
#define PROTO_SQUAREAREA_GET_AREAWIDTHGRID_OFFSET UNITYSDK_OFFSET(0x72BAD90)
#define PROTO_SQUAREAREA_GET_BOTTOMLEFTX_OFFSET UNITYSDK_OFFSET(0x72BB740)
#define PROTO_SQUAREAREA_GET_BOTTOMLEFTZ_OFFSET UNITYSDK_OFFSET(0x72BB5A0)
#define PROTO_SQUAREAREA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x72BADC0)
#define PROTO_SQUAREAREA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x72BB080)
#define PROTO_SQUAREAREA_GET_PLANEID_OFFSET UNITYSDK_OFFSET(0x72BBD50)
#define PROTO_SQUAREAREA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x72BBC10)
#define PROTO_SQUAREAREA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x72BB560)
#define PROTO_SQUAREAREA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x72BAF00)
#define PROTO_SQUAREAREA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x72BB0D0)
#define PROTO_SQUAREAREA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x72BB490)
#define PROTO_SQUAREAREA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x72BB7B0)
#define PROTO_SQUAREAREA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x72BB710)
#define PROTO_SQUAREAREA_SET_AREAHEIGHTGRID_OFFSET UNITYSDK_OFFSET(0x72BBD40)
#define PROTO_SQUAREAREA_SET_AREAWIDTHGRID_OFFSET UNITYSDK_OFFSET(0x72BBC00)
#define PROTO_SQUAREAREA_SET_BOTTOMLEFTX_OFFSET UNITYSDK_OFFSET(0x72BB1D0)
#define PROTO_SQUAREAREA_SET_BOTTOMLEFTZ_OFFSET UNITYSDK_OFFSET(0x72BBDF0)
#define PROTO_SQUAREAREA_SET_PLANEID_OFFSET UNITYSDK_OFFSET(0x72BB1B0)
#define PROTO_SQUAREAREA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x72BB780)
#define PROTO_SQUAREAREA_WRITETO_OFFSET UNITYSDK_OFFSET(0x72BB750)
#define PROTO_SQUAREAREA__CCTOR_OFFSET UNITYSDK_OFFSET(0x72BB670)
#define PROTO_SQUAREAREA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x72BB0B0)
#define PROTO_SQUAREAREA__CTOR_OFFSET UNITYSDK_OFFSET(0x72BB020)

namespace Proto
{
	inline static constexpr unsigned int SquareArea_TypeDefinitionIndex = 36908;

	class SquareArea : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SquareArea_TypeDefinitionIndex)->GetStaticField(0x162C0, 2);
		}
		::System::Int32 bottomLeftX_; // 0x20
		::System::UInt32 planeId_; // 0x24
		::System::UInt32 areaWidthGrid_; // 0x28
		::System::Int32 bottomLeftZ_; // 0x2C
		::System::UInt32 areaHeightGrid_; // 0x30

		::System::Void _ctor(::Proto::SquareArea* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SquareArea*))((::PBYTE)hIl2Cpp + PROTO_SQUAREAREA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SQUAREAREA__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SQUAREAREA__CCTOR_OFFSET))();
		}

		::System::UInt32 get_AreaWidthGrid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SQUAREAREA_GET_AREAWIDTHGRID_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::SquareArea* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SquareArea*))((::PBYTE)hIl2Cpp + PROTO_SQUAREAREA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_AreaHeightGrid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SQUAREAREA_GET_AREAHEIGHTGRID_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SQUAREAREA_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::SquareArea* Clone()
		{
			return ((::Proto::SquareArea*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SQUAREAREA_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SQUAREAREA_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::SquareArea*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SquareArea*&))((::PBYTE)hIl2Cpp + PROTO_SQUAREAREA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SQUAREAREA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_PlaneId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SQUAREAREA_SET_PLANEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SQUAREAREA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_BottomLeftX(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SQUAREAREA_SET_BOTTOMLEFTX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SQUAREAREA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SQUAREAREA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::Proto::SquareArea* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SquareArea*))((::PBYTE)hIl2Cpp + PROTO_SQUAREAREA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 get_BottomLeftZ()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SQUAREAREA_GET_BOTTOMLEFTZ_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::SquareArea* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SquareArea*))((::PBYTE)hIl2Cpp + PROTO_SQUAREAREA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SQUAREAREA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 get_BottomLeftX()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SQUAREAREA_GET_BOTTOMLEFTX_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SQUAREAREA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SQUAREAREA_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::SquareArea*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SquareArea*&))((::PBYTE)hIl2Cpp + PROTO_SQUAREAREA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SQUAREAREA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_AreaWidthGrid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SQUAREAREA_SET_AREAWIDTHGRID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SQUAREAREA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_AreaHeightGrid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SQUAREAREA_SET_AREAHEIGHTGRID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_PlaneId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SQUAREAREA_GET_PLANEID_OFFSET))(this);
		}

		static ::Proto::SquareArea* CreateInstance()
		{
			return ((::Proto::SquareArea*(*)())((::PBYTE)hIl2Cpp + PROTO_SQUAREAREA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_BottomLeftZ(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SQUAREAREA_SET_BOTTOMLEFTZ_OFFSET))(this, E195662459BB85EA);
		}
	};
}
