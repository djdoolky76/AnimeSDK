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

#define HYGPROTOTOOL_FILTERENTITYBYENTITYRANK_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x8127BD0)
#define HYGPROTOTOOL_FILTERENTITYBYENTITYRANK_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x8128850)
#define HYGPROTOTOOL_FILTERENTITYBYENTITYRANK_CLEAR_OFFSET UNITYSDK_OFFSET(0x81281A0)
#define HYGPROTOTOOL_FILTERENTITYBYENTITYRANK_CLONE_OFFSET UNITYSDK_OFFSET(0x8128720)
#define HYGPROTOTOOL_FILTERENTITYBYENTITYRANK_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8127E80)
#define HYGPROTOTOOL_FILTERENTITYBYENTITYRANK_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x8128430)
#define HYGPROTOTOOL_FILTERENTITYBYENTITYRANK_EQUALS_OFFSET UNITYSDK_OFFSET(0x8128810)
#define HYGPROTOTOOL_FILTERENTITYBYENTITYRANK_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8127DC0)
#define HYGPROTOTOOL_FILTERENTITYBYENTITYRANK_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x8128820)
#define HYGPROTOTOOL_FILTERENTITYBYENTITYRANK_GET_RANKLIST_OFFSET UNITYSDK_OFFSET(0x8127950)
#define HYGPROTOTOOL_FILTERENTITYBYENTITYRANK_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x8128B30)
#define HYGPROTOTOOL_FILTERENTITYBYENTITYRANK_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x8127FD0)
#define HYGPROTOTOOL_FILTERENTITYBYENTITYRANK_ONCLONE_OFFSET UNITYSDK_OFFSET(0x8128310)
#define HYGPROTOTOOL_FILTERENTITYBYENTITYRANK_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8127870)
#define HYGPROTOTOOL_FILTERENTITYBYENTITYRANK_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x8128930)
#define HYGPROTOTOOL_FILTERENTITYBYENTITYRANK_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x8127960)
#define HYGPROTOTOOL_FILTERENTITYBYENTITYRANK_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8127D10)
#define HYGPROTOTOOL_FILTERENTITYBYENTITYRANK_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8128670)
#define HYGPROTOTOOL_FILTERENTITYBYENTITYRANK_WRITETO_OFFSET UNITYSDK_OFFSET(0x8127A50)
#define HYGPROTOTOOL_FILTERENTITYBYENTITYRANK__CCTOR_OFFSET UNITYSDK_OFFSET(0x8128A70)
#define HYGPROTOTOOL_FILTERENTITYBYENTITYRANK__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8127C80)
#define HYGPROTOTOOL_FILTERENTITYBYENTITYRANK__CTOR_OFFSET UNITYSDK_OFFSET(0x8127800)
#define HYGPROTOTOOL_FILTERENTITYBYENTITYRANK___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8127A40)

namespace HYGProtoTool
{
	inline static constexpr unsigned int FilterEntityByEntityRank_TypeDefinitionIndex = 27754;

	class FilterEntityByEntityRank : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FilterEntityByEntityRank_TypeDefinitionIndex)->GetStaticField(0x10E40, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_rankList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(FilterEntityByEntityRank_TypeDefinitionIndex)->GetStaticField(0x10E48, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* rankList_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERENTITYBYENTITYRANK__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HYGProtoTool::FilterEntityByEntityRank* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterEntityByEntityRank*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERENTITYBYENTITYRANK__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERENTITYBYENTITYRANK__CCTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::FilterEntityByEntityRank*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::FilterEntityByEntityRank*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERENTITYBYENTITYRANK_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_RankList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERENTITYBYENTITYRANK_GET_RANKLIST_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERENTITYBYENTITYRANK_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERENTITYBYENTITYRANK___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERENTITYBYENTITYRANK_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERENTITYBYENTITYRANK_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::HYGProtoTool::FilterEntityByEntityRank* CreateInstance()
		{
			return ((::HYGProtoTool::FilterEntityByEntityRank*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERENTITYBYENTITYRANK_CREATEINSTANCE_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERENTITYBYENTITYRANK_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERENTITYBYENTITYRANK_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERENTITYBYENTITYRANK_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::HYGProtoTool::FilterEntityByEntityRank*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterEntityByEntityRank*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERENTITYBYENTITYRANK_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERENTITYBYENTITYRANK_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERENTITYBYENTITYRANK_GET_DESCRIPTOR_OFFSET))();
		}

		::HYGProtoTool::FilterEntityByEntityRank* Clone()
		{
			return ((::HYGProtoTool::FilterEntityByEntityRank*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERENTITYBYENTITYRANK_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::HYGProtoTool::FilterEntityByEntityRank* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::FilterEntityByEntityRank*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERENTITYBYENTITYRANK_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERENTITYBYENTITYRANK_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::FilterEntityByEntityRank* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterEntityByEntityRank*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERENTITYBYENTITYRANK_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERENTITYBYENTITYRANK_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERENTITYBYENTITYRANK_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::FilterEntityByEntityRank* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterEntityByEntityRank*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERENTITYBYENTITYRANK_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
