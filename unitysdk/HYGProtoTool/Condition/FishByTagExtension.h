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

#define HYGPROTOTOOL_CONDITION_FISHBYTAGEXTENSION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0xCCC30A0)
#define HYGPROTOTOOL_CONDITION_FISHBYTAGEXTENSION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0xCCC3160)
#define HYGPROTOTOOL_CONDITION_FISHBYTAGEXTENSION_CLEAR_OFFSET UNITYSDK_OFFSET(0xCCC3710)
#define HYGPROTOTOOL_CONDITION_FISHBYTAGEXTENSION_CLONE_OFFSET UNITYSDK_OFFSET(0xCCC3410)
#define HYGPROTOTOOL_CONDITION_FISHBYTAGEXTENSION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xCCC3A60)
#define HYGPROTOTOOL_CONDITION_FISHBYTAGEXTENSION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0xCCC38C0)
#define HYGPROTOTOOL_CONDITION_FISHBYTAGEXTENSION_EQUALS_OFFSET UNITYSDK_OFFSET(0xCCC2BD0)
#define HYGPROTOTOOL_CONDITION_FISHBYTAGEXTENSION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xCCC2E60)
#define HYGPROTOTOOL_CONDITION_FISHBYTAGEXTENSION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0xCCC3FA0)
#define HYGPROTOTOOL_CONDITION_FISHBYTAGEXTENSION_GET_RANKLIST_OFFSET UNITYSDK_OFFSET(0xCCC3400)
#define HYGPROTOTOOL_CONDITION_FISHBYTAGEXTENSION_GET_TAGIDLIST_OFFSET UNITYSDK_OFFSET(0xCCC3150)
#define HYGPROTOTOOL_CONDITION_FISHBYTAGEXTENSION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0xCCC3D90)
#define HYGPROTOTOOL_CONDITION_FISHBYTAGEXTENSION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0xCCC2C90)
#define HYGPROTOTOOL_CONDITION_FISHBYTAGEXTENSION_ONCLONE_OFFSET UNITYSDK_OFFSET(0xCCC3500)
#define HYGPROTOTOOL_CONDITION_FISHBYTAGEXTENSION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xCCC3C00)
#define HYGPROTOTOOL_CONDITION_FISHBYTAGEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0xCCC3270)
#define HYGPROTOTOOL_CONDITION_FISHBYTAGEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0xCCC3E80)
#define HYGPROTOTOOL_CONDITION_FISHBYTAGEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xCCC39B0)
#define HYGPROTOTOOL_CONDITION_FISHBYTAGEXTENSION_TOSTRING_OFFSET UNITYSDK_OFFSET(0xCCC2BE0)
#define HYGPROTOTOOL_CONDITION_FISHBYTAGEXTENSION_WRITETO_OFFSET UNITYSDK_OFFSET(0xCCC2F20)
#define HYGPROTOTOOL_CONDITION_FISHBYTAGEXTENSION__CCTOR_OFFSET UNITYSDK_OFFSET(0xCCC3FD0)
#define HYGPROTOTOOL_CONDITION_FISHBYTAGEXTENSION__CTOR_1_OFFSET UNITYSDK_OFFSET(0xCCC3CE0)
#define HYGPROTOTOOL_CONDITION_FISHBYTAGEXTENSION__CTOR_OFFSET UNITYSDK_OFFSET(0xCCC3620)
#define HYGPROTOTOOL_CONDITION_FISHBYTAGEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xCCC40C0)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int FishByTagExtension_TypeDefinitionIndex = 15987;

	class FishByTagExtension : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_tagIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(FishByTagExtension_TypeDefinitionIndex)->GetStaticField(0xF3B8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_rankList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(FishByTagExtension_TypeDefinitionIndex)->GetStaticField(0xF3C0, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FishByTagExtension_TypeDefinitionIndex)->GetStaticField(0xF3C8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* tagIdList_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* rankList_; // 0x28

		::System::Void _ctor(::HYGProtoTool::Condition::FishByTagExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::FishByTagExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FISHBYTAGEXTENSION__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FISHBYTAGEXTENSION__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FISHBYTAGEXTENSION__CTOR_1_OFFSET))(this);
		}

		::System::Boolean Equals(::HYGProtoTool::Condition::FishByTagExtension* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::Condition::FishByTagExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FISHBYTAGEXTENSION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FISHBYTAGEXTENSION_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FISHBYTAGEXTENSION_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FISHBYTAGEXTENSION_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FISHBYTAGEXTENSION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_TagIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FISHBYTAGEXTENSION_GET_TAGIDLIST_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FISHBYTAGEXTENSION_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FISHBYTAGEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FISHBYTAGEXTENSION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_RankList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FISHBYTAGEXTENSION_GET_RANKLIST_OFFSET))(this);
		}

		::HYGProtoTool::Condition::FishByTagExtension* Clone()
		{
			return ((::HYGProtoTool::Condition::FishByTagExtension*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FISHBYTAGEXTENSION_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FISHBYTAGEXTENSION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::HYGProtoTool::Condition::FishByTagExtension*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::FishByTagExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FISHBYTAGEXTENSION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FISHBYTAGEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::HYGProtoTool::Condition::FishByTagExtension* CreateInstance()
		{
			return ((::HYGProtoTool::Condition::FishByTagExtension*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FISHBYTAGEXTENSION_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::HYGProtoTool::Condition::FishByTagExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::FishByTagExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FISHBYTAGEXTENSION_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FISHBYTAGEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::Condition::FishByTagExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::FishByTagExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FISHBYTAGEXTENSION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FISHBYTAGEXTENSION_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::Condition::FishByTagExtension*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::Condition::FishByTagExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FISHBYTAGEXTENSION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FISHBYTAGEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}
	};
}
