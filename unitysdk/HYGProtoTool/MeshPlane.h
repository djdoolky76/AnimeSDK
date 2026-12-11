#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace HYGProtoTool { class MeshGrid; }
namespace Proto { class Vector; }
namespace Proto { class VectorPlane; }
namespace System { class String; }

#define HYGPROTOTOOL_MESHPLANE_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x66AD5B0)
#define HYGPROTOTOOL_MESHPLANE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x66AEDC0)
#define HYGPROTOTOOL_MESHPLANE_CLEAR_OFFSET UNITYSDK_OFFSET(0x66ADF20)
#define HYGPROTOTOOL_MESHPLANE_CLONE_OFFSET UNITYSDK_OFFSET(0x66ADC30)
#define HYGPROTOTOOL_MESHPLANE_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x66AEBC0)
#define HYGPROTOTOOL_MESHPLANE_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x66AFA20)
#define HYGPROTOTOOL_MESHPLANE_EQUALS_OFFSET UNITYSDK_OFFSET(0x66AD770)
#define HYGPROTOTOOL_MESHPLANE_GET_CELLSIZE_OFFSET UNITYSDK_OFFSET(0x66AFDD0)
#define HYGPROTOTOOL_MESHPLANE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x66AEA90)
#define HYGPROTOTOOL_MESHPLANE_GET_EXCLUDECELLS_OFFSET UNITYSDK_OFFSET(0x66AD660)
#define HYGPROTOTOOL_MESHPLANE_GET_FINESEGMENT_OFFSET UNITYSDK_OFFSET(0x66AF640)
#define HYGPROTOTOOL_MESHPLANE_GET_HEIGHT_OFFSET UNITYSDK_OFFSET(0x66ADF10)
#define HYGPROTOTOOL_MESHPLANE_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x66AFD60)
#define HYGPROTOTOOL_MESHPLANE_GET_PIVOTWORLDEULERANGLES_OFFSET UNITYSDK_OFFSET(0x66AD680)
#define HYGPROTOTOOL_MESHPLANE_GET_PIVOTWORLDPOSITION_OFFSET UNITYSDK_OFFSET(0x66AD670)
#define HYGPROTOTOOL_MESHPLANE_GET_PLANEID_OFFSET UNITYSDK_OFFSET(0x66AF0F0)
#define HYGPROTOTOOL_MESHPLANE_GET_WIDTH_OFFSET UNITYSDK_OFFSET(0x66AFDB0)
#define HYGPROTOTOOL_MESHPLANE_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x66AF110)
#define HYGPROTOTOOL_MESHPLANE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x66ADA60)
#define HYGPROTOTOOL_MESHPLANE_ONCLONE_OFFSET UNITYSDK_OFFSET(0x66ADD40)
#define HYGPROTOTOOL_MESHPLANE_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x66AD690)
#define HYGPROTOTOOL_MESHPLANE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x66AF660)
#define HYGPROTOTOOL_MESHPLANE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x66AE410)
#define HYGPROTOTOOL_MESHPLANE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x66AE9B0)
#define HYGPROTOTOOL_MESHPLANE_SET_CELLSIZE_OFFSET UNITYSDK_OFFSET(0x66AFDA0)
#define HYGPROTOTOOL_MESHPLANE_SET_FINESEGMENT_OFFSET UNITYSDK_OFFSET(0x66AF650)
#define HYGPROTOTOOL_MESHPLANE_SET_HEIGHT_OFFSET UNITYSDK_OFFSET(0x66AEBB0)
#define HYGPROTOTOOL_MESHPLANE_SET_PIVOTWORLDEULERANGLES_OFFSET UNITYSDK_OFFSET(0x66AD790)
#define HYGPROTOTOOL_MESHPLANE_SET_PIVOTWORLDPOSITION_OFFSET UNITYSDK_OFFSET(0x66AF100)
#define HYGPROTOTOOL_MESHPLANE_SET_PLANEID_OFFSET UNITYSDK_OFFSET(0x66AFDC0)
#define HYGPROTOTOOL_MESHPLANE_SET_WIDTH_OFFSET UNITYSDK_OFFSET(0x66AFDE0)
#define HYGPROTOTOOL_MESHPLANE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x66ADE60)
#define HYGPROTOTOOL_MESHPLANE_WRITETO_OFFSET UNITYSDK_OFFSET(0x66AF4C0)
#define HYGPROTOTOOL_MESHPLANE__CCTOR_OFFSET UNITYSDK_OFFSET(0x66AE2E0)
#define HYGPROTOTOOL_MESHPLANE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x66AD990)
#define HYGPROTOTOOL_MESHPLANE__CTOR_OFFSET UNITYSDK_OFFSET(0x66AD7A0)
#define HYGPROTOTOOL_MESHPLANE___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x66AD780)

namespace HYGProtoTool
{
	inline static constexpr unsigned int MeshPlane_TypeDefinitionIndex = 31008;

	class MeshPlane : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::HYGProtoTool::MeshGrid*>** StaticGet__repeated_excludeCells_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::HYGProtoTool::MeshGrid*>**)Il2CppClass::FromTypeDefinitionIndex(MeshPlane_TypeDefinitionIndex)->GetStaticField(0x11010, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(MeshPlane_TypeDefinitionIndex)->GetStaticField(0x11018, 2);
		}
		::Proto::VectorPlane* cellSize_; // 0x20
		::Proto::Vector* pivotWorldEulerAngles_; // 0x28
		::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::MeshGrid*>* excludeCells_; // 0x30
		::Proto::Vector* pivotWorldPosition_; // 0x38
		::System::UInt32 width_; // 0x40
		::System::UInt32 height_; // 0x44
		::System::Boolean fineSegment_; // 0x48
		::System::Byte _padding0[0x3];
		::System::UInt32 planeId_; // 0x4C

		::System::Void _ctor(::HYGProtoTool::MeshPlane* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::MeshPlane*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MESHPLANE__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MESHPLANE__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MESHPLANE__CTOR_1_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MESHPLANE_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::MeshGrid*>* get_ExcludeCells()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::MeshGrid*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MESHPLANE_GET_EXCLUDECELLS_OFFSET))(this);
		}

		::Proto::Vector* get_PivotWorldPosition()
		{
			return ((::Proto::Vector*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MESHPLANE_GET_PIVOTWORLDPOSITION_OFFSET))(this);
		}

		::Proto::Vector* get_PivotWorldEulerAngles()
		{
			return ((::Proto::Vector*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MESHPLANE_GET_PIVOTWORLDEULERANGLES_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::MeshPlane*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::MeshPlane*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MESHPLANE_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::HYGProtoTool::MeshPlane* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::MeshPlane*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MESHPLANE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MESHPLANE___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void set_PivotWorldEulerAngles(::Proto::Vector* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Vector*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MESHPLANE_SET_PIVOTWORLDEULERANGLES_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MESHPLANE_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::HYGProtoTool::MeshPlane* Clone()
		{
			return ((::HYGProtoTool::MeshPlane*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MESHPLANE_CLONE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MESHPLANE_TOSTRING_OFFSET))(this);
		}

		::System::UInt32 get_Height()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MESHPLANE_GET_HEIGHT_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MESHPLANE_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MESHPLANE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MESHPLANE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_Height(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MESHPLANE_SET_HEIGHT_OFFSET))(this, E195662459BB85EA);
		}

		static ::HYGProtoTool::MeshPlane* CreateInstance()
		{
			return ((::HYGProtoTool::MeshPlane*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MESHPLANE_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MESHPLANE_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt32 get_PlaneId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MESHPLANE_GET_PLANEID_OFFSET))(this);
		}

		::System::Void set_PivotWorldPosition(::Proto::Vector* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Vector*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MESHPLANE_SET_PIVOTWORLDPOSITION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::MeshPlane* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::MeshPlane*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MESHPLANE_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MESHPLANE_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean get_FineSegment()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MESHPLANE_GET_FINESEGMENT_OFFSET))(this);
		}

		::System::Void set_FineSegment(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MESHPLANE_SET_FINESEGMENT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MESHPLANE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::MeshPlane* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::MeshPlane*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MESHPLANE_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MESHPLANE_GET_PARSER_OFFSET))();
		}

		::System::Void set_CellSize(::Proto::VectorPlane* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::VectorPlane*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MESHPLANE_SET_CELLSIZE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::HYGProtoTool::MeshPlane*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::MeshPlane*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MESHPLANE_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt32 get_Width()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MESHPLANE_GET_WIDTH_OFFSET))(this);
		}

		::System::Void set_PlaneId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MESHPLANE_SET_PLANEID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::VectorPlane* get_CellSize()
		{
			return ((::Proto::VectorPlane*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MESHPLANE_GET_CELLSIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MESHPLANE_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_Width(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MESHPLANE_SET_WIDTH_OFFSET))(this, E195662459BB85EA);
		}
	};
}
