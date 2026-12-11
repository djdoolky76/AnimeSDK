#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGProtoTool/NpcGiftPreference.h"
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

#define HYGPROTOTOOL_FILTERITEMBYNPCPREFERENCE_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x69F6350)
#define HYGPROTOTOOL_FILTERITEMBYNPCPREFERENCE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x69F5E40)
#define HYGPROTOTOOL_FILTERITEMBYNPCPREFERENCE_CLEAR_OFFSET UNITYSDK_OFFSET(0x69F6400)
#define HYGPROTOTOOL_FILTERITEMBYNPCPREFERENCE_CLONE_OFFSET UNITYSDK_OFFSET(0x69F6FB0)
#define HYGPROTOTOOL_FILTERITEMBYNPCPREFERENCE_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69F7390)
#define HYGPROTOTOOL_FILTERITEMBYNPCPREFERENCE_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x69F6A00)
#define HYGPROTOTOOL_FILTERITEMBYNPCPREFERENCE_EQUALS_OFFSET UNITYSDK_OFFSET(0x69F70A0)
#define HYGPROTOTOOL_FILTERITEMBYNPCPREFERENCE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69F6CB0)
#define HYGPROTOTOOL_FILTERITEMBYNPCPREFERENCE_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x69F6700)
#define HYGPROTOTOOL_FILTERITEMBYNPCPREFERENCE_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x69F6F80)
#define HYGPROTOTOOL_FILTERITEMBYNPCPREFERENCE_GET_PREFERENCELIST_OFFSET UNITYSDK_OFFSET(0x69F6340)
#define HYGPROTOTOOL_FILTERITEMBYNPCPREFERENCE_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x69F6710)
#define HYGPROTOTOOL_FILTERITEMBYNPCPREFERENCE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x69F65D0)
#define HYGPROTOTOOL_FILTERITEMBYNPCPREFERENCE_ONCLONE_OFFSET UNITYSDK_OFFSET(0x69F68E0)
#define HYGPROTOTOOL_FILTERITEMBYNPCPREFERENCE_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69F6B20)
#define HYGPROTOTOOL_FILTERITEMBYNPCPREFERENCE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x69F61C0)
#define HYGPROTOTOOL_FILTERITEMBYNPCPREFERENCE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x69F5FD0)
#define HYGPROTOTOOL_FILTERITEMBYNPCPREFERENCE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69F6C00)
#define HYGPROTOTOOL_FILTERITEMBYNPCPREFERENCE_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x69F66F0)
#define HYGPROTOTOOL_FILTERITEMBYNPCPREFERENCE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x69F7570)
#define HYGPROTOTOOL_FILTERITEMBYNPCPREFERENCE_WRITETO_OFFSET UNITYSDK_OFFSET(0x69F7210)
#define HYGPROTOTOOL_FILTERITEMBYNPCPREFERENCE__CCTOR_OFFSET UNITYSDK_OFFSET(0x69F70B0)
#define HYGPROTOTOOL_FILTERITEMBYNPCPREFERENCE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x69F6EC0)
#define HYGPROTOTOOL_FILTERITEMBYNPCPREFERENCE__CTOR_OFFSET UNITYSDK_OFFSET(0x69F6D80)
#define HYGPROTOTOOL_FILTERITEMBYNPCPREFERENCE___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x69F6D70)

namespace HYGProtoTool
{
	inline static constexpr unsigned int FilterItemByNpcPreference_TypeDefinitionIndex = 32765;

	class FilterItemByNpcPreference : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::HYGProtoTool::NpcGiftPreference>** StaticGet__repeated_preferenceList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::HYGProtoTool::NpcGiftPreference>**)Il2CppClass::FromTypeDefinitionIndex(FilterItemByNpcPreference_TypeDefinitionIndex)->GetStaticField(0x10ED0, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FilterItemByNpcPreference_TypeDefinitionIndex)->GetStaticField(0x10ED8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::NpcGiftPreference>* preferenceList_; // 0x20
		::System::UInt32 npcCfgId_; // 0x28

		::System::Void _ctor(::HYGProtoTool::FilterItemByNpcPreference* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterItemByNpcPreference*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYNPCPREFERENCE__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYNPCPREFERENCE__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYNPCPREFERENCE__CCTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYNPCPREFERENCE_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYNPCPREFERENCE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYNPCPREFERENCE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::NpcGiftPreference>* get_PreferenceList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::NpcGiftPreference>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYNPCPREFERENCE_GET_PREFERENCELIST_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYNPCPREFERENCE_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYNPCPREFERENCE_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::HYGProtoTool::FilterItemByNpcPreference* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterItemByNpcPreference*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYNPCPREFERENCE_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYNPCPREFERENCE_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYNPCPREFERENCE_GET_NPCCFGID_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYNPCPREFERENCE_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::HYGProtoTool::FilterItemByNpcPreference*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterItemByNpcPreference*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYNPCPREFERENCE_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::FilterItemByNpcPreference*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::FilterItemByNpcPreference*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYNPCPREFERENCE_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYNPCPREFERENCE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYNPCPREFERENCE___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYNPCPREFERENCE_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYNPCPREFERENCE_GET_PARSER_OFFSET))();
		}

		::HYGProtoTool::FilterItemByNpcPreference* Clone()
		{
			return ((::HYGProtoTool::FilterItemByNpcPreference*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYNPCPREFERENCE_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::HYGProtoTool::FilterItemByNpcPreference* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::FilterItemByNpcPreference*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYNPCPREFERENCE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYNPCPREFERENCE_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::FilterItemByNpcPreference* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterItemByNpcPreference*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYNPCPREFERENCE_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::HYGProtoTool::FilterItemByNpcPreference* CreateInstance()
		{
			return ((::HYGProtoTool::FilterItemByNpcPreference*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYNPCPREFERENCE_CREATEINSTANCE_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYNPCPREFERENCE_TOSTRING_OFFSET))(this);
		}
	};
}
