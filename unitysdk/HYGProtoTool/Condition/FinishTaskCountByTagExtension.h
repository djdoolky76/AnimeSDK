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

#define HYGPROTOTOOL_CONDITION_FINISHTASKCOUNTBYTAGEXTENSION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0xA9BFCE0)
#define HYGPROTOTOOL_CONDITION_FINISHTASKCOUNTBYTAGEXTENSION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0xA9C0170)
#define HYGPROTOTOOL_CONDITION_FINISHTASKCOUNTBYTAGEXTENSION_CLEAR_OFFSET UNITYSDK_OFFSET(0xA9C0000)
#define HYGPROTOTOOL_CONDITION_FINISHTASKCOUNTBYTAGEXTENSION_CLONE_OFFSET UNITYSDK_OFFSET(0xA9BF890)
#define HYGPROTOTOOL_CONDITION_FINISHTASKCOUNTBYTAGEXTENSION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xA9BF550)
#define HYGPROTOTOOL_CONDITION_FINISHTASKCOUNTBYTAGEXTENSION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0xA9BFDB0)
#define HYGPROTOTOOL_CONDITION_FINISHTASKCOUNTBYTAGEXTENSION_EQUALS_OFFSET UNITYSDK_OFFSET(0xA9BF7F0)
#define HYGPROTOTOOL_CONDITION_FINISHTASKCOUNTBYTAGEXTENSION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xA9BFAA0)
#define HYGPROTOTOOL_CONDITION_FINISHTASKCOUNTBYTAGEXTENSION_GET_ONLYINSELFWORLD_OFFSET UNITYSDK_OFFSET(0xA9BFD90)
#define HYGPROTOTOOL_CONDITION_FINISHTASKCOUNTBYTAGEXTENSION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0xA9C04A0)
#define HYGPROTOTOOL_CONDITION_FINISHTASKCOUNTBYTAGEXTENSION_GET_TAGIDLIST_OFFSET UNITYSDK_OFFSET(0xA9C04D0)
#define HYGPROTOTOOL_CONDITION_FINISHTASKCOUNTBYTAGEXTENSION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0xA9C0660)
#define HYGPROTOTOOL_CONDITION_FINISHTASKCOUNTBYTAGEXTENSION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0xA9BF380)
#define HYGPROTOTOOL_CONDITION_FINISHTASKCOUNTBYTAGEXTENSION_ONCLONE_OFFSET UNITYSDK_OFFSET(0xA9BF980)
#define HYGPROTOTOOL_CONDITION_FINISHTASKCOUNTBYTAGEXTENSION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xA9BF6A0)
#define HYGPROTOTOOL_CONDITION_FINISHTASKCOUNTBYTAGEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0xA9BF220)
#define HYGPROTOTOOL_CONDITION_FINISHTASKCOUNTBYTAGEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0xA9C0260)
#define HYGPROTOTOOL_CONDITION_FINISHTASKCOUNTBYTAGEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xA9C05A0)
#define HYGPROTOTOOL_CONDITION_FINISHTASKCOUNTBYTAGEXTENSION_SET_ONLYINSELFWORLD_OFFSET UNITYSDK_OFFSET(0xA9BFDA0)
#define HYGPROTOTOOL_CONDITION_FINISHTASKCOUNTBYTAGEXTENSION_TOSTRING_OFFSET UNITYSDK_OFFSET(0xA9C03F0)
#define HYGPROTOTOOL_CONDITION_FINISHTASKCOUNTBYTAGEXTENSION_WRITETO_OFFSET UNITYSDK_OFFSET(0xA9BFB60)
#define HYGPROTOTOOL_CONDITION_FINISHTASKCOUNTBYTAGEXTENSION__CCTOR_OFFSET UNITYSDK_OFFSET(0xA9C04E0)
#define HYGPROTOTOOL_CONDITION_FINISHTASKCOUNTBYTAGEXTENSION__CTOR_1_OFFSET UNITYSDK_OFFSET(0xA9BF800)
#define HYGPROTOTOOL_CONDITION_FINISHTASKCOUNTBYTAGEXTENSION__CTOR_OFFSET UNITYSDK_OFFSET(0xA9BF780)
#define HYGPROTOTOOL_CONDITION_FINISHTASKCOUNTBYTAGEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xA9C0650)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int FinishTaskCountByTagExtension_TypeDefinitionIndex = 450;

	class FinishTaskCountByTagExtension : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FinishTaskCountByTagExtension_TypeDefinitionIndex)->GetStaticField(0xAD28, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_tagIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(FinishTaskCountByTagExtension_TypeDefinitionIndex)->GetStaticField(0xAD30, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* tagIdList_; // 0x20
		::System::Boolean onlyInSelfWorld_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHTASKCOUNTBYTAGEXTENSION__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HYGProtoTool::Condition::FinishTaskCountByTagExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::FinishTaskCountByTagExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHTASKCOUNTBYTAGEXTENSION__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHTASKCOUNTBYTAGEXTENSION__CCTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHTASKCOUNTBYTAGEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHTASKCOUNTBYTAGEXTENSION_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::HYGProtoTool::Condition::FinishTaskCountByTagExtension* CreateInstance()
		{
			return ((::HYGProtoTool::Condition::FinishTaskCountByTagExtension*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHTASKCOUNTBYTAGEXTENSION_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean Equals(::HYGProtoTool::Condition::FinishTaskCountByTagExtension* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::Condition::FinishTaskCountByTagExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHTASKCOUNTBYTAGEXTENSION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::HYGProtoTool::Condition::FinishTaskCountByTagExtension* Clone()
		{
			return ((::HYGProtoTool::Condition::FinishTaskCountByTagExtension*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHTASKCOUNTBYTAGEXTENSION_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHTASKCOUNTBYTAGEXTENSION_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHTASKCOUNTBYTAGEXTENSION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean get_OnlyInSelfWorld()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHTASKCOUNTBYTAGEXTENSION_GET_ONLYINSELFWORLD_OFFSET))(this);
		}

		::System::Void set_OnlyInSelfWorld(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHTASKCOUNTBYTAGEXTENSION_SET_ONLYINSELFWORLD_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::Condition::FinishTaskCountByTagExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::FinishTaskCountByTagExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHTASKCOUNTBYTAGEXTENSION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHTASKCOUNTBYTAGEXTENSION_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHTASKCOUNTBYTAGEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHTASKCOUNTBYTAGEXTENSION_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHTASKCOUNTBYTAGEXTENSION_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_TagIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHTASKCOUNTBYTAGEXTENSION_GET_TAGIDLIST_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::Condition::FinishTaskCountByTagExtension*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::Condition::FinishTaskCountByTagExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHTASKCOUNTBYTAGEXTENSION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHTASKCOUNTBYTAGEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHTASKCOUNTBYTAGEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHTASKCOUNTBYTAGEXTENSION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::HYGProtoTool::Condition::FinishTaskCountByTagExtension*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::FinishTaskCountByTagExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHTASKCOUNTBYTAGEXTENSION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHTASKCOUNTBYTAGEXTENSION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::Condition::FinishTaskCountByTagExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::FinishTaskCountByTagExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHTASKCOUNTBYTAGEXTENSION_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
