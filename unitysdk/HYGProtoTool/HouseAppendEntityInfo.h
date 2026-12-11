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

#define HYGPROTOTOOL_HOUSEAPPENDENTITYINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x67C6BB0)
#define HYGPROTOTOOL_HOUSEAPPENDENTITYINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x67C5B80)
#define HYGPROTOTOOL_HOUSEAPPENDENTITYINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x67C6460)
#define HYGPROTOTOOL_HOUSEAPPENDENTITYINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x67C6840)
#define HYGPROTOTOOL_HOUSEAPPENDENTITYINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x67C6F50)
#define HYGPROTOTOOL_HOUSEAPPENDENTITYINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x67C6260)
#define HYGPROTOTOOL_HOUSEAPPENDENTITYINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x67C6C80)
#define HYGPROTOTOOL_HOUSEAPPENDENTITYINFO_GET_APPENDENTITYFILENAME_OFFSET UNITYSDK_OFFSET(0x67C5D80)
#define HYGPROTOTOOL_HOUSEAPPENDENTITYINFO_GET_CLEARENTITYZONEID_OFFSET UNITYSDK_OFFSET(0x67C6C70)
#define HYGPROTOTOOL_HOUSEAPPENDENTITYINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x67C6140)
#define HYGPROTOTOOL_HOUSEAPPENDENTITYINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x67C69F0)
#define HYGPROTOTOOL_HOUSEAPPENDENTITYINFO_GET_RESOURCEID_OFFSET UNITYSDK_OFFSET(0x67C5F30)
#define HYGPROTOTOOL_HOUSEAPPENDENTITYINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x67C6D70)
#define HYGPROTOTOOL_HOUSEAPPENDENTITYINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x67C6C90)
#define HYGPROTOTOOL_HOUSEAPPENDENTITYINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x67C65A0)
#define HYGPROTOTOOL_HOUSEAPPENDENTITYINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x67C5DA0)
#define HYGPROTOTOOL_HOUSEAPPENDENTITYINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x67C66C0)
#define HYGPROTOTOOL_HOUSEAPPENDENTITYINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x67C7090)
#define HYGPROTOTOOL_HOUSEAPPENDENTITYINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x67C6060)
#define HYGPROTOTOOL_HOUSEAPPENDENTITYINFO_SET_APPENDENTITYFILENAME_OFFSET UNITYSDK_OFFSET(0x67C6010)
#define HYGPROTOTOOL_HOUSEAPPENDENTITYINFO_SET_CLEARENTITYZONEID_OFFSET UNITYSDK_OFFSET(0x67C5D90)
#define HYGPROTOTOOL_HOUSEAPPENDENTITYINFO_SET_RESOURCEID_OFFSET UNITYSDK_OFFSET(0x67C6F40)
#define HYGPROTOTOOL_HOUSEAPPENDENTITYINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x67C5E80)
#define HYGPROTOTOOL_HOUSEAPPENDENTITYINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x67C6A30)
#define HYGPROTOTOOL_HOUSEAPPENDENTITYINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x67C5F40)
#define HYGPROTOTOOL_HOUSEAPPENDENTITYINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x67C6990)
#define HYGPROTOTOOL_HOUSEAPPENDENTITYINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x67C5D60)
#define HYGPROTOTOOL_HOUSEAPPENDENTITYINFO___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x67C6C60)

namespace HYGProtoTool
{
	inline static constexpr unsigned int HouseAppendEntityInfo_TypeDefinitionIndex = 26526;

	class HouseAppendEntityInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(HouseAppendEntityInfo_TypeDefinitionIndex)->GetStaticField(0x14D58, 2);
		}
		::System::String* appendEntityFileName_; // 0x20
		::System::UInt32 clearEntityZoneId_; // 0x28
		::System::UInt32 resourceId_; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_HOUSEAPPENDENTITYINFO__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_HOUSEAPPENDENTITYINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::HYGProtoTool::HouseAppendEntityInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::HouseAppendEntityInfo*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_HOUSEAPPENDENTITYINFO__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_HOUSEAPPENDENTITYINFO_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* get_AppendEntityFileName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_HOUSEAPPENDENTITYINFO_GET_APPENDENTITYFILENAME_OFFSET))(this);
		}

		::System::Void set_ClearEntityZoneId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_HOUSEAPPENDENTITYINFO_SET_CLEARENTITYZONEID_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::HouseAppendEntityInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::HouseAppendEntityInfo*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_HOUSEAPPENDENTITYINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_HOUSEAPPENDENTITYINFO_TOSTRING_OFFSET))(this);
		}

		::System::UInt32 get_ResourceId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_HOUSEAPPENDENTITYINFO_GET_RESOURCEID_OFFSET))(this);
		}

		::System::Void set_AppendEntityFileName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_HOUSEAPPENDENTITYINFO_SET_APPENDENTITYFILENAME_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_HOUSEAPPENDENTITYINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_HOUSEAPPENDENTITYINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::HouseAppendEntityInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::HouseAppendEntityInfo*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_HOUSEAPPENDENTITYINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::HYGProtoTool::HouseAppendEntityInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::HouseAppendEntityInfo*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_HOUSEAPPENDENTITYINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_HOUSEAPPENDENTITYINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::HYGProtoTool::HouseAppendEntityInfo* Clone()
		{
			return ((::HYGProtoTool::HouseAppendEntityInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_HOUSEAPPENDENTITYINFO_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_HOUSEAPPENDENTITYINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_HOUSEAPPENDENTITYINFO_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_HOUSEAPPENDENTITYINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_HOUSEAPPENDENTITYINFO___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::UInt32 get_ClearEntityZoneId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_HOUSEAPPENDENTITYINFO_GET_CLEARENTITYZONEID_OFFSET))(this);
		}

		::System::Boolean Equals(::HYGProtoTool::HouseAppendEntityInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::HouseAppendEntityInfo*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_HOUSEAPPENDENTITYINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_HOUSEAPPENDENTITYINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::HYGProtoTool::HouseAppendEntityInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::HouseAppendEntityInfo*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_HOUSEAPPENDENTITYINFO_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_HOUSEAPPENDENTITYINFO_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_ResourceId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_HOUSEAPPENDENTITYINFO_SET_RESOURCEID_OFFSET))(this, E195662459BB85EA);
		}

		static ::HYGProtoTool::HouseAppendEntityInfo* CreateInstance()
		{
			return ((::HYGProtoTool::HouseAppendEntityInfo*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_HOUSEAPPENDENTITYINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_HOUSEAPPENDENTITYINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
