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

#define HYGPROTOTOOL_FILTERITEMBYRANK_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6281CE0)
#define HYGPROTOTOOL_FILTERITEMBYRANK_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6282C40)
#define HYGPROTOTOOL_FILTERITEMBYRANK_CLEAR_OFFSET UNITYSDK_OFFSET(0x6282470)
#define HYGPROTOTOOL_FILTERITEMBYRANK_CLONE_OFFSET UNITYSDK_OFFSET(0x6282AA0)
#define HYGPROTOTOOL_FILTERITEMBYRANK_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62818B0)
#define HYGPROTOTOOL_FILTERITEMBYRANK_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6282230)
#define HYGPROTOTOOL_FILTERITEMBYRANK_EQUALS_OFFSET UNITYSDK_OFFSET(0x6281F20)
#define HYGPROTOTOOL_FILTERITEMBYRANK_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x62826D0)
#define HYGPROTOTOOL_FILTERITEMBYRANK_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x62825E0)
#define HYGPROTOTOOL_FILTERITEMBYRANK_GET_RANKLIST_OFFSET UNITYSDK_OFFSET(0x6281BF0)
#define HYGPROTOTOOL_FILTERITEMBYRANK_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6282790)
#define HYGPROTOTOOL_FILTERITEMBYRANK_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6282070)
#define HYGPROTOTOOL_FILTERITEMBYRANK_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6282140)
#define HYGPROTOTOOL_FILTERITEMBYRANK_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6281AC0)
#define HYGPROTOTOOL_FILTERITEMBYRANK_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6281F30)
#define HYGPROTOTOOL_FILTERITEMBYRANK_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6281C00)
#define HYGPROTOTOOL_FILTERITEMBYRANK_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6282960)
#define HYGPROTOTOOL_FILTERITEMBYRANK_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6282B90)
#define HYGPROTOTOOL_FILTERITEMBYRANK_WRITETO_OFFSET UNITYSDK_OFFSET(0x6281DA0)
#define HYGPROTOTOOL_FILTERITEMBYRANK__CCTOR_OFFSET UNITYSDK_OFFSET(0x6282610)
#define HYGPROTOTOOL_FILTERITEMBYRANK__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6282A10)
#define HYGPROTOTOOL_FILTERITEMBYRANK__CTOR_OFFSET UNITYSDK_OFFSET(0x6281B80)
#define HYGPROTOTOOL_FILTERITEMBYRANK___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6281D90)

namespace HYGProtoTool
{
	inline static constexpr unsigned int FilterItemByRank_TypeDefinitionIndex = 26294;

	class FilterItemByRank : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FilterItemByRank_TypeDefinitionIndex)->GetStaticField(0x10EE0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_rankList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(FilterItemByRank_TypeDefinitionIndex)->GetStaticField(0x10EE8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* rankList_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYRANK__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYRANK__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::HYGProtoTool::FilterItemByRank* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterItemByRank*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYRANK__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::HYGProtoTool::FilterItemByRank* CreateInstance()
		{
			return ((::HYGProtoTool::FilterItemByRank*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYRANK_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_RankList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYRANK_GET_RANKLIST_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYRANK_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYRANK_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYRANK___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYRANK_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::FilterItemByRank*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::FilterItemByRank*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYRANK_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::HYGProtoTool::FilterItemByRank* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::FilterItemByRank*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYRANK_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYRANK_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::HYGProtoTool::FilterItemByRank* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterItemByRank*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYRANK_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::HYGProtoTool::FilterItemByRank*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterItemByRank*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYRANK_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::FilterItemByRank* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterItemByRank*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYRANK_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYRANK_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYRANK_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYRANK_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYRANK_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::HYGProtoTool::FilterItemByRank* Clone()
		{
			return ((::HYGProtoTool::FilterItemByRank*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYRANK_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYRANK_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYRANK_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYRANK_CALCULATESIZE_OFFSET))(this);
		}
	};
}
