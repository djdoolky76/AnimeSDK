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

#define HYGPROTOTOOL_PUTDOWNBUILDING_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x646BF70)
#define HYGPROTOTOOL_PUTDOWNBUILDING_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x646B2A0)
#define HYGPROTOTOOL_PUTDOWNBUILDING_CLEAR_OFFSET UNITYSDK_OFFSET(0x646B7A0)
#define HYGPROTOTOOL_PUTDOWNBUILDING_CLONE_OFFSET UNITYSDK_OFFSET(0x646C250)
#define HYGPROTOTOOL_PUTDOWNBUILDING_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x646C110)
#define HYGPROTOTOOL_PUTDOWNBUILDING_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x646B9E0)
#define HYGPROTOTOOL_PUTDOWNBUILDING_EQUALS_OFFSET UNITYSDK_OFFSET(0x646BD10)
#define HYGPROTOTOOL_PUTDOWNBUILDING_GET_BUILDINGITEMID_OFFSET UNITYSDK_OFFSET(0x646C720)
#define HYGPROTOTOOL_PUTDOWNBUILDING_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x646BBF0)
#define HYGPROTOTOOL_PUTDOWNBUILDING_GET_DIR_OFFSET UNITYSDK_OFFSET(0x646C240)
#define HYGPROTOTOOL_PUTDOWNBUILDING_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x646C0D0)
#define HYGPROTOTOOL_PUTDOWNBUILDING_GET_POSX_OFFSET UNITYSDK_OFFSET(0x646C710)
#define HYGPROTOTOOL_PUTDOWNBUILDING_GET_POSY_OFFSET UNITYSDK_OFFSET(0x646C5A0)
#define HYGPROTOTOOL_PUTDOWNBUILDING_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x646C4C0)
#define HYGPROTOTOOL_PUTDOWNBUILDING_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x646B570)
#define HYGPROTOTOOL_PUTDOWNBUILDING_ONCLONE_OFFSET UNITYSDK_OFFSET(0x646C390)
#define HYGPROTOTOOL_PUTDOWNBUILDING_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x646B8F0)
#define HYGPROTOTOOL_PUTDOWNBUILDING_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x646C5C0)
#define HYGPROTOTOOL_PUTDOWNBUILDING_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x646AE40)
#define HYGPROTOTOOL_PUTDOWNBUILDING_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x646C730)
#define HYGPROTOTOOL_PUTDOWNBUILDING_SET_BUILDINGITEMID_OFFSET UNITYSDK_OFFSET(0x646C4B0)
#define HYGPROTOTOOL_PUTDOWNBUILDING_SET_DIR_OFFSET UNITYSDK_OFFSET(0x646BBE0)
#define HYGPROTOTOOL_PUTDOWNBUILDING_SET_POSX_OFFSET UNITYSDK_OFFSET(0x646B8E0)
#define HYGPROTOTOOL_PUTDOWNBUILDING_SET_POSY_OFFSET UNITYSDK_OFFSET(0x646B9D0)
#define HYGPROTOTOOL_PUTDOWNBUILDING_TOSTRING_OFFSET UNITYSDK_OFFSET(0x646C020)
#define HYGPROTOTOOL_PUTDOWNBUILDING_WRITETO_OFFSET UNITYSDK_OFFSET(0x646BDF0)
#define HYGPROTOTOOL_PUTDOWNBUILDING__CCTOR_OFFSET UNITYSDK_OFFSET(0x646BD20)
#define HYGPROTOTOOL_PUTDOWNBUILDING__CTOR_1_OFFSET UNITYSDK_OFFSET(0x646B740)
#define HYGPROTOTOOL_PUTDOWNBUILDING__CTOR_OFFSET UNITYSDK_OFFSET(0x646B550)
#define HYGPROTOTOOL_PUTDOWNBUILDING___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x646C5B0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int PutDownBuilding_TypeDefinitionIndex = 29645;

	class PutDownBuilding : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PutDownBuilding_TypeDefinitionIndex)->GetStaticField(0x14C60, 2);
		}
		::System::Int32 posY_; // 0x20
		::System::Int32 posX_; // 0x24
		::System::UInt32 buildingItemId_; // 0x28
		::System::Int32 dir_; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PUTDOWNBUILDING__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HYGProtoTool::PutDownBuilding* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::PutDownBuilding*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PUTDOWNBUILDING__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PUTDOWNBUILDING__CCTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PUTDOWNBUILDING_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PUTDOWNBUILDING_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PUTDOWNBUILDING_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PUTDOWNBUILDING_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_PosX(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PUTDOWNBUILDING_SET_POSX_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::PutDownBuilding*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::PutDownBuilding*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PUTDOWNBUILDING_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_PosY(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PUTDOWNBUILDING_SET_POSY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::PutDownBuilding* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::PutDownBuilding*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PUTDOWNBUILDING_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Dir(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PUTDOWNBUILDING_SET_DIR_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PUTDOWNBUILDING_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::HYGProtoTool::PutDownBuilding* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::PutDownBuilding*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PUTDOWNBUILDING_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PUTDOWNBUILDING_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PUTDOWNBUILDING_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PUTDOWNBUILDING_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PUTDOWNBUILDING_GET_PARSER_OFFSET))();
		}

		static ::HYGProtoTool::PutDownBuilding* CreateInstance()
		{
			return ((::HYGProtoTool::PutDownBuilding*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PUTDOWNBUILDING_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 get_Dir()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PUTDOWNBUILDING_GET_DIR_OFFSET))(this);
		}

		::HYGProtoTool::PutDownBuilding* Clone()
		{
			return ((::HYGProtoTool::PutDownBuilding*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PUTDOWNBUILDING_CLONE_OFFSET))(this);
		}

		::System::Void set_BuildingItemId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PUTDOWNBUILDING_SET_BUILDINGITEMID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::PutDownBuilding* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::PutDownBuilding*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PUTDOWNBUILDING_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 get_PosY()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PUTDOWNBUILDING_GET_POSY_OFFSET))(this);
		}

		::System::Void OnClone(::HYGProtoTool::PutDownBuilding*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::PutDownBuilding*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PUTDOWNBUILDING_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PUTDOWNBUILDING___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PUTDOWNBUILDING_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 get_PosX()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PUTDOWNBUILDING_GET_POSX_OFFSET))(this);
		}

		::System::UInt32 get_BuildingItemId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PUTDOWNBUILDING_GET_BUILDINGITEMID_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PUTDOWNBUILDING_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}
