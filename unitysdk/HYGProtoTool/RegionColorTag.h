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

#define HYGPROTOTOOL_REGIONCOLORTAG_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7F38490)
#define HYGPROTOTOOL_REGIONCOLORTAG_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7F38540)
#define HYGPROTOTOOL_REGIONCOLORTAG_CLEAR_OFFSET UNITYSDK_OFFSET(0x7F38B00)
#define HYGPROTOTOOL_REGIONCOLORTAG_CLONE_OFFSET UNITYSDK_OFFSET(0x7F38100)
#define HYGPROTOTOOL_REGIONCOLORTAG_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F38760)
#define HYGPROTOTOOL_REGIONCOLORTAG_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7F38F00)
#define HYGPROTOTOOL_REGIONCOLORTAG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7F39100)
#define HYGPROTOTOOL_REGIONCOLORTAG_GET_COLORBLOCKID_OFFSET UNITYSDK_OFFSET(0x7F38480)
#define HYGPROTOTOOL_REGIONCOLORTAG_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F389E0)
#define HYGPROTOTOOL_REGIONCOLORTAG_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7F380C0)
#define HYGPROTOTOOL_REGIONCOLORTAG_GET_REGIONID_OFFSET UNITYSDK_OFFSET(0x7F391F0)
#define HYGPROTOTOOL_REGIONCOLORTAG_GET_TAGID_OFFSET UNITYSDK_OFFSET(0x7F38750)
#define HYGPROTOTOOL_REGIONCOLORTAG_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7F38D20)
#define HYGPROTOTOOL_REGIONCOLORTAG_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F38C40)
#define HYGPROTOTOOL_REGIONCOLORTAG_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7F38240)
#define HYGPROTOTOOL_REGIONCOLORTAG_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F37F30)
#define HYGPROTOTOOL_REGIONCOLORTAG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F38890)
#define HYGPROTOTOOL_REGIONCOLORTAG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7F39380)
#define HYGPROTOTOOL_REGIONCOLORTAG_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F39110)
#define HYGPROTOTOOL_REGIONCOLORTAG_SET_COLORBLOCKID_OFFSET UNITYSDK_OFFSET(0x7F38EF0)
#define HYGPROTOTOOL_REGIONCOLORTAG_SET_REGIONID_OFFSET UNITYSDK_OFFSET(0x7F396A0)
#define HYGPROTOTOOL_REGIONCOLORTAG_SET_TAGID_OFFSET UNITYSDK_OFFSET(0x7F38D10)
#define HYGPROTOTOOL_REGIONCOLORTAG_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7F38010)
#define HYGPROTOTOOL_REGIONCOLORTAG_WRITETO_OFFSET UNITYSDK_OFFSET(0x7F39200)
#define HYGPROTOTOOL_REGIONCOLORTAG__CCTOR_OFFSET UNITYSDK_OFFSET(0x7F383B0)
#define HYGPROTOTOOL_REGIONCOLORTAG__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7F38360)
#define HYGPROTOTOOL_REGIONCOLORTAG__CTOR_OFFSET UNITYSDK_OFFSET(0x7F37F10)
#define HYGPROTOTOOL_REGIONCOLORTAG___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7F389D0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int RegionColorTag_TypeDefinitionIndex = 39816;

	class RegionColorTag : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(RegionColorTag_TypeDefinitionIndex)->GetStaticField(0x12BF8, 2);
		}
		::System::UInt32 tagId_; // 0x20
		::System::UInt32 regionId_; // 0x24
		::System::UInt32 colorBlockId_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REGIONCOLORTAG__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REGIONCOLORTAG__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::HYGProtoTool::RegionColorTag* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::RegionColorTag*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REGIONCOLORTAG__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::RegionColorTag*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::RegionColorTag*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REGIONCOLORTAG_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REGIONCOLORTAG_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REGIONCOLORTAG_GET_PARSER_OFFSET))();
		}

		::HYGProtoTool::RegionColorTag* Clone()
		{
			return ((::HYGProtoTool::RegionColorTag*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REGIONCOLORTAG_CLONE_OFFSET))(this);
		}

		::System::UInt32 get_ColorBlockId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REGIONCOLORTAG_GET_COLORBLOCKID_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REGIONCOLORTAG_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REGIONCOLORTAG_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt32 get_TagId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REGIONCOLORTAG_GET_TAGID_OFFSET))(this);
		}

		static ::HYGProtoTool::RegionColorTag* CreateInstance()
		{
			return ((::HYGProtoTool::RegionColorTag*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REGIONCOLORTAG_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REGIONCOLORTAG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REGIONCOLORTAG___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REGIONCOLORTAG_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REGIONCOLORTAG_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::HYGProtoTool::RegionColorTag* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::RegionColorTag*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REGIONCOLORTAG_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_TagId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REGIONCOLORTAG_SET_TAGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REGIONCOLORTAG_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_ColorBlockId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REGIONCOLORTAG_SET_COLORBLOCKID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::RegionColorTag* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::RegionColorTag*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REGIONCOLORTAG_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::HYGProtoTool::RegionColorTag* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::RegionColorTag*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REGIONCOLORTAG_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REGIONCOLORTAG_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::UInt32 get_RegionId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REGIONCOLORTAG_GET_REGIONID_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REGIONCOLORTAG_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::HYGProtoTool::RegionColorTag*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::RegionColorTag*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REGIONCOLORTAG_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REGIONCOLORTAG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_RegionId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REGIONCOLORTAG_SET_REGIONID_OFFSET))(this, E195662459BB85EA);
		}
	};
}
