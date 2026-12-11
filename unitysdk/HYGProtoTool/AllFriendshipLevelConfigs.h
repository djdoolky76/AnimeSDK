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
namespace HYGProtoTool { class FriendshipLevelConfig; }
namespace System { class String; }

#define HYGPROTOTOOL_ALLFRIENDSHIPLEVELCONFIGS_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7CEC2F0)
#define HYGPROTOTOOL_ALLFRIENDSHIPLEVELCONFIGS_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7CEB900)
#define HYGPROTOTOOL_ALLFRIENDSHIPLEVELCONFIGS_CLEAR_OFFSET UNITYSDK_OFFSET(0x7CEBBB0)
#define HYGPROTOTOOL_ALLFRIENDSHIPLEVELCONFIGS_CLONE_OFFSET UNITYSDK_OFFSET(0x7CEB260)
#define HYGPROTOTOOL_ALLFRIENDSHIPLEVELCONFIGS_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7CEBDC0)
#define HYGPROTOTOOL_ALLFRIENDSHIPLEVELCONFIGS_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7CEC630)
#define HYGPROTOTOOL_ALLFRIENDSHIPLEVELCONFIGS_EQUALS_OFFSET UNITYSDK_OFFSET(0x7CECB10)
#define HYGPROTOTOOL_ALLFRIENDSHIPLEVELCONFIGS_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7CEC0A0)
#define HYGPROTOTOOL_ALLFRIENDSHIPLEVELCONFIGS_GET_LEVELCONFIGLIST_OFFSET UNITYSDK_OFFSET(0x7CEC1C0)
#define HYGPROTOTOOL_ALLFRIENDSHIPLEVELCONFIGS_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7CEC3A0)
#define HYGPROTOTOOL_ALLFRIENDSHIPLEVELCONFIGS_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7CEC3E0)
#define HYGPROTOTOOL_ALLFRIENDSHIPLEVELCONFIGS_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7CEB730)
#define HYGPROTOTOOL_ALLFRIENDSHIPLEVELCONFIGS_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7CEB370)
#define HYGPROTOTOOL_ALLFRIENDSHIPLEVELCONFIGS_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7CEBFC0)
#define HYGPROTOTOOL_ALLFRIENDSHIPLEVELCONFIGS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7CEB5D0)
#define HYGPROTOTOOL_ALLFRIENDSHIPLEVELCONFIGS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7CEC1D0)
#define HYGPROTOTOOL_ALLFRIENDSHIPLEVELCONFIGS_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7CEC8B0)
#define HYGPROTOTOOL_ALLFRIENDSHIPLEVELCONFIGS_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7CEBA30)
#define HYGPROTOTOOL_ALLFRIENDSHIPLEVELCONFIGS_WRITETO_OFFSET UNITYSDK_OFFSET(0x7CEC990)
#define HYGPROTOTOOL_ALLFRIENDSHIPLEVELCONFIGS__CCTOR_OFFSET UNITYSDK_OFFSET(0x7CEC500)
#define HYGPROTOTOOL_ALLFRIENDSHIPLEVELCONFIGS__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7CEBAE0)
#define HYGPROTOTOOL_ALLFRIENDSHIPLEVELCONFIGS__CTOR_OFFSET UNITYSDK_OFFSET(0x7CEB490)
#define HYGPROTOTOOL_ALLFRIENDSHIPLEVELCONFIGS___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7CEBA20)

namespace HYGProtoTool
{
	inline static constexpr unsigned int AllFriendshipLevelConfigs_TypeDefinitionIndex = 38746;

	class AllFriendshipLevelConfigs : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::HYGProtoTool::FriendshipLevelConfig*>** StaticGet__repeated_levelConfigList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::HYGProtoTool::FriendshipLevelConfig*>**)Il2CppClass::FromTypeDefinitionIndex(AllFriendshipLevelConfigs_TypeDefinitionIndex)->GetStaticField(0x18620, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(AllFriendshipLevelConfigs_TypeDefinitionIndex)->GetStaticField(0x18628, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::FriendshipLevelConfig*>* levelConfigList_; // 0x20

		::System::Void _ctor(::HYGProtoTool::AllFriendshipLevelConfigs* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::AllFriendshipLevelConfigs*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLFRIENDSHIPLEVELCONFIGS__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLFRIENDSHIPLEVELCONFIGS__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLFRIENDSHIPLEVELCONFIGS__CCTOR_OFFSET))();
		}

		::HYGProtoTool::AllFriendshipLevelConfigs* Clone()
		{
			return ((::HYGProtoTool::AllFriendshipLevelConfigs*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLFRIENDSHIPLEVELCONFIGS_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLFRIENDSHIPLEVELCONFIGS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLFRIENDSHIPLEVELCONFIGS_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLFRIENDSHIPLEVELCONFIGS_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLFRIENDSHIPLEVELCONFIGS___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLFRIENDSHIPLEVELCONFIGS_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLFRIENDSHIPLEVELCONFIGS_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::HYGProtoTool::AllFriendshipLevelConfigs* CreateInstance()
		{
			return ((::HYGProtoTool::AllFriendshipLevelConfigs*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLFRIENDSHIPLEVELCONFIGS_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLFRIENDSHIPLEVELCONFIGS_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::FriendshipLevelConfig*>* get_LevelConfigList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::FriendshipLevelConfig*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLFRIENDSHIPLEVELCONFIGS_GET_LEVELCONFIGLIST_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLFRIENDSHIPLEVELCONFIGS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLFRIENDSHIPLEVELCONFIGS_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLFRIENDSHIPLEVELCONFIGS_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom_1(::HYGProtoTool::AllFriendshipLevelConfigs* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::AllFriendshipLevelConfigs*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLFRIENDSHIPLEVELCONFIGS_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::AllFriendshipLevelConfigs* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::AllFriendshipLevelConfigs*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLFRIENDSHIPLEVELCONFIGS_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLFRIENDSHIPLEVELCONFIGS_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::AllFriendshipLevelConfigs*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::AllFriendshipLevelConfigs*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLFRIENDSHIPLEVELCONFIGS_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void OnClone(::HYGProtoTool::AllFriendshipLevelConfigs*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::AllFriendshipLevelConfigs*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLFRIENDSHIPLEVELCONFIGS_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLFRIENDSHIPLEVELCONFIGS_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::HYGProtoTool::AllFriendshipLevelConfigs* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::AllFriendshipLevelConfigs*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLFRIENDSHIPLEVELCONFIGS_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
