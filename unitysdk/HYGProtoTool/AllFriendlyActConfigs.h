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
namespace HYGProtoTool { class FriendlyActConfig; }
namespace System { class String; }

#define HYGPROTOTOOL_ALLFRIENDLYACTCONFIGS_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6941970)
#define HYGPROTOTOOL_ALLFRIENDLYACTCONFIGS_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6941D50)
#define HYGPROTOTOOL_ALLFRIENDLYACTCONFIGS_CLEAR_OFFSET UNITYSDK_OFFSET(0x6941B40)
#define HYGPROTOTOOL_ALLFRIENDLYACTCONFIGS_CLONE_OFFSET UNITYSDK_OFFSET(0x69425B0)
#define HYGPROTOTOOL_ALLFRIENDLYACTCONFIGS_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6942920)
#define HYGPROTOTOOL_ALLFRIENDLYACTCONFIGS_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6942330)
#define HYGPROTOTOOL_ALLFRIENDLYACTCONFIGS_EQUALS_OFFSET UNITYSDK_OFFSET(0x6942E70)
#define HYGPROTOTOOL_ALLFRIENDLYACTCONFIGS_GET_ACTCONFIGLIST_OFFSET UNITYSDK_OFFSET(0x6941F50)
#define HYGPROTOTOOL_ALLFRIENDLYACTCONFIGS_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6942210)
#define HYGPROTOTOOL_ALLFRIENDLYACTCONFIGS_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6941930)
#define HYGPROTOTOOL_ALLFRIENDLYACTCONFIGS_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6942BF0)
#define HYGPROTOTOOL_ALLFRIENDLYACTCONFIGS_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6941F60)
#define HYGPROTOTOOL_ALLFRIENDLYACTCONFIGS_ONCLONE_OFFSET UNITYSDK_OFFSET(0x69426C0)
#define HYGPROTOTOOL_ALLFRIENDLYACTCONFIGS_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6941E70)
#define HYGPROTOTOOL_ALLFRIENDLYACTCONFIGS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6942D10)
#define HYGPROTOTOOL_ALLFRIENDLYACTCONFIGS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6941A20)
#define HYGPROTOTOOL_ALLFRIENDLYACTCONFIGS_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6942130)
#define HYGPROTOTOOL_ALLFRIENDLYACTCONFIGS_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6941880)
#define HYGPROTOTOOL_ALLFRIENDLYACTCONFIGS_WRITETO_OFFSET UNITYSDK_OFFSET(0x6942FC0)
#define HYGPROTOTOOL_ALLFRIENDLYACTCONFIGS__CCTOR_OFFSET UNITYSDK_OFFSET(0x6942E80)
#define HYGPROTOTOOL_ALLFRIENDLYACTCONFIGS__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6942B20)
#define HYGPROTOTOOL_ALLFRIENDLYACTCONFIGS__CTOR_OFFSET UNITYSDK_OFFSET(0x69427E0)
#define HYGPROTOTOOL_ALLFRIENDLYACTCONFIGS___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6942FB0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int AllFriendlyActConfigs_TypeDefinitionIndex = 32282;

	class AllFriendlyActConfigs : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(AllFriendlyActConfigs_TypeDefinitionIndex)->GetStaticField(0x181D0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::HYGProtoTool::FriendlyActConfig*>** StaticGet__repeated_actConfigList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::HYGProtoTool::FriendlyActConfig*>**)Il2CppClass::FromTypeDefinitionIndex(AllFriendlyActConfigs_TypeDefinitionIndex)->GetStaticField(0x181D8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::FriendlyActConfig*>* actConfigList_; // 0x20

		::System::Void _ctor(::HYGProtoTool::AllFriendlyActConfigs* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::AllFriendlyActConfigs*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLFRIENDLYACTCONFIGS__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLFRIENDLYACTCONFIGS__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLFRIENDLYACTCONFIGS__CCTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLFRIENDLYACTCONFIGS_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLFRIENDLYACTCONFIGS_GET_PARSER_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLFRIENDLYACTCONFIGS_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLFRIENDLYACTCONFIGS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLFRIENDLYACTCONFIGS_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLFRIENDLYACTCONFIGS_CALCULATESIZE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::AllFriendlyActConfigs*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::AllFriendlyActConfigs*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLFRIENDLYACTCONFIGS_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::FriendlyActConfig*>* get_ActConfigList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::FriendlyActConfig*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLFRIENDLYACTCONFIGS_GET_ACTCONFIGLIST_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLFRIENDLYACTCONFIGS_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLFRIENDLYACTCONFIGS_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::AllFriendlyActConfigs* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::AllFriendlyActConfigs*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLFRIENDLYACTCONFIGS_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::HYGProtoTool::AllFriendlyActConfigs* Clone()
		{
			return ((::HYGProtoTool::AllFriendlyActConfigs*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLFRIENDLYACTCONFIGS_CLONE_OFFSET))(this);
		}

		static ::HYGProtoTool::AllFriendlyActConfigs* CreateInstance()
		{
			return ((::HYGProtoTool::AllFriendlyActConfigs*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLFRIENDLYACTCONFIGS_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::HYGProtoTool::AllFriendlyActConfigs* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::AllFriendlyActConfigs*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLFRIENDLYACTCONFIGS_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLFRIENDLYACTCONFIGS_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLFRIENDLYACTCONFIGS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::HYGProtoTool::AllFriendlyActConfigs* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::AllFriendlyActConfigs*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLFRIENDLYACTCONFIGS_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::HYGProtoTool::AllFriendlyActConfigs*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::AllFriendlyActConfigs*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLFRIENDLYACTCONFIGS_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLFRIENDLYACTCONFIGS___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLFRIENDLYACTCONFIGS_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
