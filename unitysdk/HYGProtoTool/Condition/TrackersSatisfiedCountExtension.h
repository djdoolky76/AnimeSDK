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

#define HYGPROTOTOOL_CONDITION_TRACKERSSATISFIEDCOUNTEXTENSION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0xD40FC80)
#define HYGPROTOTOOL_CONDITION_TRACKERSSATISFIEDCOUNTEXTENSION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0xD40FD30)
#define HYGPROTOTOOL_CONDITION_TRACKERSSATISFIEDCOUNTEXTENSION_CLEAR_OFFSET UNITYSDK_OFFSET(0xD40FB10)
#define HYGPROTOTOOL_CONDITION_TRACKERSSATISFIEDCOUNTEXTENSION_CLONE_OFFSET UNITYSDK_OFFSET(0xD40FE10)
#define HYGPROTOTOOL_CONDITION_TRACKERSSATISFIEDCOUNTEXTENSION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xD4109B0)
#define HYGPROTOTOOL_CONDITION_TRACKERSSATISFIEDCOUNTEXTENSION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0xD40F8D0)
#define HYGPROTOTOOL_CONDITION_TRACKERSSATISFIEDCOUNTEXTENSION_EQUALS_OFFSET UNITYSDK_OFFSET(0xD410660)
#define HYGPROTOTOOL_CONDITION_TRACKERSSATISFIEDCOUNTEXTENSION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xD4105A0)
#define HYGPROTOTOOL_CONDITION_TRACKERSSATISFIEDCOUNTEXTENSION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0xD4103F0)
#define HYGPROTOTOOL_CONDITION_TRACKERSSATISFIEDCOUNTEXTENSION_GET_TRACKERIDLIST_OFFSET UNITYSDK_OFFSET(0xD4107B0)
#define HYGPROTOTOOL_CONDITION_TRACKERSSATISFIEDCOUNTEXTENSION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0xD410420)
#define HYGPROTOTOOL_CONDITION_TRACKERSSATISFIEDCOUNTEXTENSION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0xD410220)
#define HYGPROTOTOOL_CONDITION_TRACKERSSATISFIEDCOUNTEXTENSION_ONCLONE_OFFSET UNITYSDK_OFFSET(0xD40FF00)
#define HYGPROTOTOOL_CONDITION_TRACKERSSATISFIEDCOUNTEXTENSION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xD410BC0)
#define HYGPROTOTOOL_CONDITION_TRACKERSSATISFIEDCOUNTEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0xD410670)
#define HYGPROTOTOOL_CONDITION_TRACKERSSATISFIEDCOUNTEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0xD410080)
#define HYGPROTOTOOL_CONDITION_TRACKERSSATISFIEDCOUNTEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xD4104F0)
#define HYGPROTOTOOL_CONDITION_TRACKERSSATISFIEDCOUNTEXTENSION_TOSTRING_OFFSET UNITYSDK_OFFSET(0xD40F820)
#define HYGPROTOTOOL_CONDITION_TRACKERSSATISFIEDCOUNTEXTENSION_WRITETO_OFFSET UNITYSDK_OFFSET(0xD410830)
#define HYGPROTOTOOL_CONDITION_TRACKERSSATISFIEDCOUNTEXTENSION__CCTOR_OFFSET UNITYSDK_OFFSET(0xD410160)
#define HYGPROTOTOOL_CONDITION_TRACKERSSATISFIEDCOUNTEXTENSION__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD40FFF0)
#define HYGPROTOTOOL_CONDITION_TRACKERSSATISFIEDCOUNTEXTENSION__CTOR_OFFSET UNITYSDK_OFFSET(0xD4107C0)
#define HYGPROTOTOOL_CONDITION_TRACKERSSATISFIEDCOUNTEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xD40F810)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int TrackersSatisfiedCountExtension_TypeDefinitionIndex = 18458;

	class TrackersSatisfiedCountExtension : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_trackerIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(TrackersSatisfiedCountExtension_TypeDefinitionIndex)->GetStaticField(0xF540, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TrackersSatisfiedCountExtension_TypeDefinitionIndex)->GetStaticField(0xF548, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* trackerIdList_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TRACKERSSATISFIEDCOUNTEXTENSION__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TRACKERSSATISFIEDCOUNTEXTENSION__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HYGProtoTool::Condition::TrackersSatisfiedCountExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::TrackersSatisfiedCountExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TRACKERSSATISFIEDCOUNTEXTENSION__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TRACKERSSATISFIEDCOUNTEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TRACKERSSATISFIEDCOUNTEXTENSION_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::Condition::TrackersSatisfiedCountExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::TrackersSatisfiedCountExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TRACKERSSATISFIEDCOUNTEXTENSION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TRACKERSSATISFIEDCOUNTEXTENSION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TRACKERSSATISFIEDCOUNTEXTENSION_CALCULATESIZE_OFFSET))(this);
		}

		::HYGProtoTool::Condition::TrackersSatisfiedCountExtension* Clone()
		{
			return ((::HYGProtoTool::Condition::TrackersSatisfiedCountExtension*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TRACKERSSATISFIEDCOUNTEXTENSION_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TRACKERSSATISFIEDCOUNTEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TRACKERSSATISFIEDCOUNTEXTENSION_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TRACKERSSATISFIEDCOUNTEXTENSION_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom_1(::HYGProtoTool::Condition::TrackersSatisfiedCountExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::TrackersSatisfiedCountExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TRACKERSSATISFIEDCOUNTEXTENSION_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TRACKERSSATISFIEDCOUNTEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::HYGProtoTool::Condition::TrackersSatisfiedCountExtension* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::Condition::TrackersSatisfiedCountExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TRACKERSSATISFIEDCOUNTEXTENSION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TRACKERSSATISFIEDCOUNTEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_TrackerIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TRACKERSSATISFIEDCOUNTEXTENSION_GET_TRACKERIDLIST_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TRACKERSSATISFIEDCOUNTEXTENSION_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TRACKERSSATISFIEDCOUNTEXTENSION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::HYGProtoTool::Condition::TrackersSatisfiedCountExtension* CreateInstance()
		{
			return ((::HYGProtoTool::Condition::TrackersSatisfiedCountExtension*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TRACKERSSATISFIEDCOUNTEXTENSION_CREATEINSTANCE_OFFSET))();
		}

		::System::Void OnClone(::HYGProtoTool::Condition::TrackersSatisfiedCountExtension*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::TrackersSatisfiedCountExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TRACKERSSATISFIEDCOUNTEXTENSION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::Condition::TrackersSatisfiedCountExtension*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::Condition::TrackersSatisfiedCountExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TRACKERSSATISFIEDCOUNTEXTENSION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TRACKERSSATISFIEDCOUNTEXTENSION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}
	};
}
