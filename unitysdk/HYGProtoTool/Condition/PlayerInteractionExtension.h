#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/PlayerInteractionType.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace HYGProtoTool { class SceneFilterList; }
namespace System { class String; }

#define HYGPROTOTOOL_CONDITION_PLAYERINTERACTIONEXTENSION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0xD143CD0)
#define HYGPROTOTOOL_CONDITION_PLAYERINTERACTIONEXTENSION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0xD1443F0)
#define HYGPROTOTOOL_CONDITION_PLAYERINTERACTIONEXTENSION_CLEAR_OFFSET UNITYSDK_OFFSET(0xD1448D0)
#define HYGPROTOTOOL_CONDITION_PLAYERINTERACTIONEXTENSION_CLONE_OFFSET UNITYSDK_OFFSET(0xD144B20)
#define HYGPROTOTOOL_CONDITION_PLAYERINTERACTIONEXTENSION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xD144650)
#define HYGPROTOTOOL_CONDITION_PLAYERINTERACTIONEXTENSION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0xD143A40)
#define HYGPROTOTOOL_CONDITION_PLAYERINTERACTIONEXTENSION_EQUALS_OFFSET UNITYSDK_OFFSET(0xD144550)
#define HYGPROTOTOOL_CONDITION_PLAYERINTERACTIONEXTENSION_GET_CONSIDERINGTYPELIST_OFFSET UNITYSDK_OFFSET(0xD144590)
#define HYGPROTOTOOL_CONDITION_PLAYERINTERACTIONEXTENSION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xD144E10)
#define HYGPROTOTOOL_CONDITION_PLAYERINTERACTIONEXTENSION_GET_ISCONSIDERHISTORY_OFFSET UNITYSDK_OFFSET(0xD144090)
#define HYGPROTOTOOL_CONDITION_PLAYERINTERACTIONEXTENSION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0xD144560)
#define HYGPROTOTOOL_CONDITION_PLAYERINTERACTIONEXTENSION_GET_SCENEFILTER_OFFSET UNITYSDK_OFFSET(0xD1448C0)
#define HYGPROTOTOOL_CONDITION_PLAYERINTERACTIONEXTENSION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0xD145100)
#define HYGPROTOTOOL_CONDITION_PLAYERINTERACTIONEXTENSION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0xD144280)
#define HYGPROTOTOOL_CONDITION_PLAYERINTERACTIONEXTENSION_ONCLONE_OFFSET UNITYSDK_OFFSET(0xD143950)
#define HYGPROTOTOOL_CONDITION_PLAYERINTERACTIONEXTENSION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xD143FD0)
#define HYGPROTOTOOL_CONDITION_PLAYERINTERACTIONEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0xD144C10)
#define HYGPROTOTOOL_CONDITION_PLAYERINTERACTIONEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0xD143D90)
#define HYGPROTOTOOL_CONDITION_PLAYERINTERACTIONEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xD145050)
#define HYGPROTOTOOL_CONDITION_PLAYERINTERACTIONEXTENSION_SET_ISCONSIDERHISTORY_OFFSET UNITYSDK_OFFSET(0xD145040)
#define HYGPROTOTOOL_CONDITION_PLAYERINTERACTIONEXTENSION_SET_SCENEFILTER_OFFSET UNITYSDK_OFFSET(0xD143D80)
#define HYGPROTOTOOL_CONDITION_PLAYERINTERACTIONEXTENSION_TOSTRING_OFFSET UNITYSDK_OFFSET(0xD1445A0)
#define HYGPROTOTOOL_CONDITION_PLAYERINTERACTIONEXTENSION_WRITETO_OFFSET UNITYSDK_OFFSET(0xD143B50)
#define HYGPROTOTOOL_CONDITION_PLAYERINTERACTIONEXTENSION__CCTOR_OFFSET UNITYSDK_OFFSET(0xD144ED0)
#define HYGPROTOTOOL_CONDITION_PLAYERINTERACTIONEXTENSION__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD1441D0)
#define HYGPROTOTOOL_CONDITION_PLAYERINTERACTIONEXTENSION__CTOR_OFFSET UNITYSDK_OFFSET(0xD1440A0)
#define HYGPROTOTOOL_CONDITION_PLAYERINTERACTIONEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xD145030)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int PlayerInteractionExtension_TypeDefinitionIndex = 17421;

	class PlayerInteractionExtension : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayerInteractionExtension_TypeDefinitionIndex)->GetStaticField(0xF498, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::PlayerInteractionType>** StaticGet__repeated_consideringTypeList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::PlayerInteractionType>**)Il2CppClass::FromTypeDefinitionIndex(PlayerInteractionExtension_TypeDefinitionIndex)->GetStaticField(0xF4A0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::PlayerInteractionType>* consideringTypeList_; // 0x20
		::HYGProtoTool::SceneFilterList* sceneFilter_; // 0x28
		::System::Boolean isConsiderHistory_; // 0x30

		::System::Void _ctor(::HYGProtoTool::Condition::PlayerInteractionExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::PlayerInteractionExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERINTERACTIONEXTENSION__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERINTERACTIONEXTENSION__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERINTERACTIONEXTENSION__CCTOR_OFFSET))();
		}

		::System::Void OnClone(::HYGProtoTool::Condition::PlayerInteractionExtension*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::PlayerInteractionExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERINTERACTIONEXTENSION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERINTERACTIONEXTENSION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_SceneFilter(::HYGProtoTool::SceneFilterList* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SceneFilterList*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERINTERACTIONEXTENSION_SET_SCENEFILTER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERINTERACTIONEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::Condition::PlayerInteractionExtension*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::Condition::PlayerInteractionExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERINTERACTIONEXTENSION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean get_IsConsiderHistory()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERINTERACTIONEXTENSION_GET_ISCONSIDERHISTORY_OFFSET))(this);
		}

		::System::Void MergeFrom(::HYGProtoTool::Condition::PlayerInteractionExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::PlayerInteractionExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERINTERACTIONEXTENSION_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERINTERACTIONEXTENSION_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean Equals(::HYGProtoTool::Condition::PlayerInteractionExtension* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::Condition::PlayerInteractionExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERINTERACTIONEXTENSION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERINTERACTIONEXTENSION_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::PlayerInteractionType>* get_ConsideringTypeList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::PlayerInteractionType>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERINTERACTIONEXTENSION_GET_CONSIDERINGTYPELIST_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERINTERACTIONEXTENSION_TOSTRING_OFFSET))(this);
		}

		static ::HYGProtoTool::Condition::PlayerInteractionExtension* CreateInstance()
		{
			return ((::HYGProtoTool::Condition::PlayerInteractionExtension*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERINTERACTIONEXTENSION_CREATEINSTANCE_OFFSET))();
		}

		::HYGProtoTool::SceneFilterList* get_SceneFilter()
		{
			return ((::HYGProtoTool::SceneFilterList*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERINTERACTIONEXTENSION_GET_SCENEFILTER_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERINTERACTIONEXTENSION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::HYGProtoTool::Condition::PlayerInteractionExtension* Clone()
		{
			return ((::HYGProtoTool::Condition::PlayerInteractionExtension*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERINTERACTIONEXTENSION_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERINTERACTIONEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERINTERACTIONEXTENSION_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERINTERACTIONEXTENSION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERINTERACTIONEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void set_IsConsiderHistory(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERINTERACTIONEXTENSION_SET_ISCONSIDERHISTORY_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERINTERACTIONEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERINTERACTIONEXTENSION_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::Condition::PlayerInteractionExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::PlayerInteractionExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERINTERACTIONEXTENSION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
