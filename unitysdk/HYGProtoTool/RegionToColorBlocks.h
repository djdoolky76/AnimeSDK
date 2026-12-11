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
namespace System { class String; }

#define HYGPROTOTOOL_REGIONTOCOLORBLOCKS_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6921F80)
#define HYGPROTOTOOL_REGIONTOCOLORBLOCKS_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6922030)
#define HYGPROTOTOOL_REGIONTOCOLORBLOCKS_CLEAR_OFFSET UNITYSDK_OFFSET(0x69221C0)
#define HYGPROTOTOOL_REGIONTOCOLORBLOCKS_CLONE_OFFSET UNITYSDK_OFFSET(0x6921B70)
#define HYGPROTOTOOL_REGIONTOCOLORBLOCKS_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6921470)
#define HYGPROTOTOOL_REGIONTOCOLORBLOCKS_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6922790)
#define HYGPROTOTOOL_REGIONTOCOLORBLOCKS_EQUALS_OFFSET UNITYSDK_OFFSET(0x6921DA0)
#define HYGPROTOTOOL_REGIONTOCOLORBLOCKS_GET_COLORBLOCKIDS_OFFSET UNITYSDK_OFFSET(0x6922330)
#define HYGPROTOTOOL_REGIONTOCOLORBLOCKS_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69225A0)
#define HYGPROTOTOOL_REGIONTOCOLORBLOCKS_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6921DB0)
#define HYGPROTOTOOL_REGIONTOCOLORBLOCKS_GET_REGIONID_OFFSET UNITYSDK_OFFSET(0x6921DF0)
#define HYGPROTOTOOL_REGIONTOCOLORBLOCKS_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x69229D0)
#define HYGPROTOTOOL_REGIONTOCOLORBLOCKS_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6921A00)
#define HYGPROTOTOOL_REGIONTOCOLORBLOCKS_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6921C80)
#define HYGPROTOTOOL_REGIONTOCOLORBLOCKS_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69215F0)
#define HYGPROTOTOOL_REGIONTOCOLORBLOCKS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6922340)
#define HYGPROTOTOOL_REGIONTOCOLORBLOCKS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6921760)
#define HYGPROTOTOOL_REGIONTOCOLORBLOCKS_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69224C0)
#define HYGPROTOTOOL_REGIONTOCOLORBLOCKS_SET_REGIONID_OFFSET UNITYSDK_OFFSET(0x6921740)
#define HYGPROTOTOOL_REGIONTOCOLORBLOCKS_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6921950)
#define HYGPROTOTOOL_REGIONTOCOLORBLOCKS_WRITETO_OFFSET UNITYSDK_OFFSET(0x6921E00)
#define HYGPROTOTOOL_REGIONTOCOLORBLOCKS__CCTOR_OFFSET UNITYSDK_OFFSET(0x69226B0)
#define HYGPROTOTOOL_REGIONTOCOLORBLOCKS__CTOR_1_OFFSET UNITYSDK_OFFSET(0x69216D0)
#define HYGPROTOTOOL_REGIONTOCOLORBLOCKS__CTOR_OFFSET UNITYSDK_OFFSET(0x6921AE0)
#define HYGPROTOTOOL_REGIONTOCOLORBLOCKS___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6921750)

namespace HYGProtoTool
{
	inline static constexpr unsigned int RegionToColorBlocks_TypeDefinitionIndex = 32194;

	class RegionToColorBlocks : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_colorBlockIds_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(RegionToColorBlocks_TypeDefinitionIndex)->GetStaticField(0x15350, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(RegionToColorBlocks_TypeDefinitionIndex)->GetStaticField(0x15358, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* colorBlockIds_; // 0x20
		::System::UInt32 regionId_; // 0x28

		::System::Void _ctor(::HYGProtoTool::RegionToColorBlocks* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::RegionToColorBlocks*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REGIONTOCOLORBLOCKS__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REGIONTOCOLORBLOCKS__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REGIONTOCOLORBLOCKS__CTOR_1_OFFSET))(this);
		}

		static ::HYGProtoTool::RegionToColorBlocks* CreateInstance()
		{
			return ((::HYGProtoTool::RegionToColorBlocks*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REGIONTOCOLORBLOCKS_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_RegionId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REGIONTOCOLORBLOCKS_SET_REGIONID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REGIONTOCOLORBLOCKS___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REGIONTOCOLORBLOCKS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REGIONTOCOLORBLOCKS_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::HYGProtoTool::RegionToColorBlocks* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::RegionToColorBlocks*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REGIONTOCOLORBLOCKS_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::HYGProtoTool::RegionToColorBlocks* Clone()
		{
			return ((::HYGProtoTool::RegionToColorBlocks*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REGIONTOCOLORBLOCKS_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::HYGProtoTool::RegionToColorBlocks* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::RegionToColorBlocks*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REGIONTOCOLORBLOCKS_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REGIONTOCOLORBLOCKS_GET_PARSER_OFFSET))();
		}

		::System::UInt32 get_RegionId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REGIONTOCOLORBLOCKS_GET_REGIONID_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REGIONTOCOLORBLOCKS_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REGIONTOCOLORBLOCKS_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REGIONTOCOLORBLOCKS_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_ColorBlockIds()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REGIONTOCOLORBLOCKS_GET_COLORBLOCKIDS_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REGIONTOCOLORBLOCKS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REGIONTOCOLORBLOCKS_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REGIONTOCOLORBLOCKS_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::HYGProtoTool::RegionToColorBlocks*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::RegionToColorBlocks*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REGIONTOCOLORBLOCKS_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REGIONTOCOLORBLOCKS_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::RegionToColorBlocks*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::RegionToColorBlocks*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REGIONTOCOLORBLOCKS_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::RegionToColorBlocks* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::RegionToColorBlocks*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REGIONTOCOLORBLOCKS_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REGIONTOCOLORBLOCKS_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
