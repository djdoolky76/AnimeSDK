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

#define HYGPROTOTOOL_LEARNRECIPEBYGM_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6BD6E30)
#define HYGPROTOTOOL_LEARNRECIPEBYGM_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6BD77E0)
#define HYGPROTOTOOL_LEARNRECIPEBYGM_CLEAR_OFFSET UNITYSDK_OFFSET(0x6BD6EE0)
#define HYGPROTOTOOL_LEARNRECIPEBYGM_CLONE_OFFSET UNITYSDK_OFFSET(0x6BD7E10)
#define HYGPROTOTOOL_LEARNRECIPEBYGM_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6BD69E0)
#define HYGPROTOTOOL_LEARNRECIPEBYGM_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6BD7A00)
#define HYGPROTOTOOL_LEARNRECIPEBYGM_EQUALS_OFFSET UNITYSDK_OFFSET(0x6BD7460)
#define HYGPROTOTOOL_LEARNRECIPEBYGM_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6BD7340)
#define HYGPROTOTOOL_LEARNRECIPEBYGM_GET_LEARNRECIPEIDLIST_OFFSET UNITYSDK_OFFSET(0x6BD7050)
#define HYGPROTOTOOL_LEARNRECIPEBYGM_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6BD7F30)
#define HYGPROTOTOOL_LEARNRECIPEBYGM_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6BD7C40)
#define HYGPROTOTOOL_LEARNRECIPEBYGM_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6BD7660)
#define HYGPROTOTOOL_LEARNRECIPEBYGM_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6BD78E0)
#define HYGPROTOTOOL_LEARNRECIPEBYGM_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6BD6B60)
#define HYGPROTOTOOL_LEARNRECIPEBYGM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6BD7500)
#define HYGPROTOTOOL_LEARNRECIPEBYGM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6BD7140)
#define HYGPROTOTOOL_LEARNRECIPEBYGM_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6BD7260)
#define HYGPROTOTOOL_LEARNRECIPEBYGM_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6BD7730)
#define HYGPROTOTOOL_LEARNRECIPEBYGM_WRITETO_OFFSET UNITYSDK_OFFSET(0x6BD6CB0)
#define HYGPROTOTOOL_LEARNRECIPEBYGM__CCTOR_OFFSET UNITYSDK_OFFSET(0x6BD7060)
#define HYGPROTOTOOL_LEARNRECIPEBYGM__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6BD6C40)
#define HYGPROTOTOOL_LEARNRECIPEBYGM__CTOR_OFFSET UNITYSDK_OFFSET(0x6BD7470)
#define HYGPROTOTOOL_LEARNRECIPEBYGM___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6BD7F20)

namespace HYGProtoTool
{
	inline static constexpr unsigned int LearnRecipeByGM_TypeDefinitionIndex = 33627;

	class LearnRecipeByGM : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_learnRecipeIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(LearnRecipeByGM_TypeDefinitionIndex)->GetStaticField(0x15E88, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(LearnRecipeByGM_TypeDefinitionIndex)->GetStaticField(0x15E90, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* learnRecipeIdList_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_LEARNRECIPEBYGM__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::HYGProtoTool::LearnRecipeByGM* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::LearnRecipeByGM*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_LEARNRECIPEBYGM__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_LEARNRECIPEBYGM__CTOR_1_OFFSET))(this);
		}

		static ::HYGProtoTool::LearnRecipeByGM* CreateInstance()
		{
			return ((::HYGProtoTool::LearnRecipeByGM*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_LEARNRECIPEBYGM_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_LEARNRECIPEBYGM_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_LEARNRECIPEBYGM_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_LearnRecipeIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_LEARNRECIPEBYGM_GET_LEARNRECIPEIDLIST_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_LEARNRECIPEBYGM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_LEARNRECIPEBYGM_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::HYGProtoTool::LearnRecipeByGM* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::LearnRecipeByGM*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_LEARNRECIPEBYGM_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_LEARNRECIPEBYGM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::HYGProtoTool::LearnRecipeByGM* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::LearnRecipeByGM*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_LEARNRECIPEBYGM_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::LearnRecipeByGM*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::LearnRecipeByGM*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_LEARNRECIPEBYGM_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_LEARNRECIPEBYGM_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_LEARNRECIPEBYGM_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_LEARNRECIPEBYGM_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::HYGProtoTool::LearnRecipeByGM*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::LearnRecipeByGM*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_LEARNRECIPEBYGM_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_LEARNRECIPEBYGM_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::HYGProtoTool::LearnRecipeByGM* Clone()
		{
			return ((::HYGProtoTool::LearnRecipeByGM*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_LEARNRECIPEBYGM_CLONE_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_LEARNRECIPEBYGM___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_LEARNRECIPEBYGM_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_LEARNRECIPEBYGM_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::LearnRecipeByGM* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::LearnRecipeByGM*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_LEARNRECIPEBYGM_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
