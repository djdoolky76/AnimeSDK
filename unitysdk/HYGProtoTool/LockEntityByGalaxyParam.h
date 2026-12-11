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
namespace HYGProtoTool { class GetSceneStrategy; }
namespace System { class String; }

#define HYGPROTOTOOL_LOCKENTITYBYGALAXYPARAM_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x80D9BC0)
#define HYGPROTOTOOL_LOCKENTITYBYGALAXYPARAM_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x80DA780)
#define HYGPROTOTOOL_LOCKENTITYBYGALAXYPARAM_CLEAR_OFFSET UNITYSDK_OFFSET(0x80D9C70)
#define HYGPROTOTOOL_LOCKENTITYBYGALAXYPARAM_CLONE_OFFSET UNITYSDK_OFFSET(0x80DA320)
#define HYGPROTOTOOL_LOCKENTITYBYGALAXYPARAM_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x80D93B0)
#define HYGPROTOTOOL_LOCKENTITYBYGALAXYPARAM_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x80DA140)
#define HYGPROTOTOOL_LOCKENTITYBYGALAXYPARAM_EQUALS_OFFSET UNITYSDK_OFFSET(0x80D9BA0)
#define HYGPROTOTOOL_LOCKENTITYBYGALAXYPARAM_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x80D9A80)
#define HYGPROTOTOOL_LOCKENTITYBYGALAXYPARAM_GET_EDITORGUIDLIST_OFFSET UNITYSDK_OFFSET(0x80D9A70)
#define HYGPROTOTOOL_LOCKENTITYBYGALAXYPARAM_GET_GETSCENESTRATEGY_OFFSET UNITYSDK_OFFSET(0x80DA050)
#define HYGPROTOTOOL_LOCKENTITYBYGALAXYPARAM_GET_IGNOREINSTANCEID_OFFSET UNITYSDK_OFFSET(0x80DA730)
#define HYGPROTOTOOL_LOCKENTITYBYGALAXYPARAM_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x80DA740)
#define HYGPROTOTOOL_LOCKENTITYBYGALAXYPARAM_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x80DA550)
#define HYGPROTOTOOL_LOCKENTITYBYGALAXYPARAM_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x80D9E80)
#define HYGPROTOTOOL_LOCKENTITYBYGALAXYPARAM_ONCLONE_OFFSET UNITYSDK_OFFSET(0x80DA430)
#define HYGPROTOTOOL_LOCKENTITYBYGALAXYPARAM_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x80D92D0)
#define HYGPROTOTOOL_LOCKENTITYBYGALAXYPARAM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x80D95B0)
#define HYGPROTOTOOL_LOCKENTITYBYGALAXYPARAM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x80D9790)
#define HYGPROTOTOOL_LOCKENTITYBYGALAXYPARAM_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x80DA240)
#define HYGPROTOTOOL_LOCKENTITYBYGALAXYPARAM_SET_GETSCENESTRATEGY_OFFSET UNITYSDK_OFFSET(0x80D95A0)
#define HYGPROTOTOOL_LOCKENTITYBYGALAXYPARAM_SET_IGNOREINSTANCEID_OFFSET UNITYSDK_OFFSET(0x80D9BB0)
#define HYGPROTOTOOL_LOCKENTITYBYGALAXYPARAM_TOSTRING_OFFSET UNITYSDK_OFFSET(0x80DA680)
#define HYGPROTOTOOL_LOCKENTITYBYGALAXYPARAM_WRITETO_OFFSET UNITYSDK_OFFSET(0x80DA8E0)
#define HYGPROTOTOOL_LOCKENTITYBYGALAXYPARAM__CCTOR_OFFSET UNITYSDK_OFFSET(0x80DA060)
#define HYGPROTOTOOL_LOCKENTITYBYGALAXYPARAM__CTOR_1_OFFSET UNITYSDK_OFFSET(0x80D9530)
#define HYGPROTOTOOL_LOCKENTITYBYGALAXYPARAM__CTOR_OFFSET UNITYSDK_OFFSET(0x80D99C0)
#define HYGPROTOTOOL_LOCKENTITYBYGALAXYPARAM___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x80DA8D0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int LockEntityByGalaxyParam_TypeDefinitionIndex = 40721;

	class LockEntityByGalaxyParam : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(LockEntityByGalaxyParam_TypeDefinitionIndex)->GetStaticField(0x15EA8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_editorGuidList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(LockEntityByGalaxyParam_TypeDefinitionIndex)->GetStaticField(0x15EB0, 2);
		}
		::HYGProtoTool::GetSceneStrategy* getSceneStrategy_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* editorGuidList_; // 0x28
		::System::Boolean ignoreInstanceId_; // 0x30

		::System::Void _ctor(::HYGProtoTool::LockEntityByGalaxyParam* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::LockEntityByGalaxyParam*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_LOCKENTITYBYGALAXYPARAM__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_LOCKENTITYBYGALAXYPARAM__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_LOCKENTITYBYGALAXYPARAM__CCTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::LockEntityByGalaxyParam*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::LockEntityByGalaxyParam*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_LOCKENTITYBYGALAXYPARAM_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::HYGProtoTool::LockEntityByGalaxyParam* CreateInstance()
		{
			return ((::HYGProtoTool::LockEntityByGalaxyParam*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_LOCKENTITYBYGALAXYPARAM_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_GetSceneStrategy(::HYGProtoTool::GetSceneStrategy* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::GetSceneStrategy*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_LOCKENTITYBYGALAXYPARAM_SET_GETSCENESTRATEGY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_LOCKENTITYBYGALAXYPARAM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_LOCKENTITYBYGALAXYPARAM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_EditorGuidList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_LOCKENTITYBYGALAXYPARAM_GET_EDITORGUIDLIST_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_LOCKENTITYBYGALAXYPARAM_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::HYGProtoTool::LockEntityByGalaxyParam* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::LockEntityByGalaxyParam*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_LOCKENTITYBYGALAXYPARAM_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_IgnoreInstanceId(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_LOCKENTITYBYGALAXYPARAM_SET_IGNOREINSTANCEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_LOCKENTITYBYGALAXYPARAM_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_LOCKENTITYBYGALAXYPARAM_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_LOCKENTITYBYGALAXYPARAM_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::HYGProtoTool::GetSceneStrategy* get_GetSceneStrategy()
		{
			return ((::HYGProtoTool::GetSceneStrategy*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_LOCKENTITYBYGALAXYPARAM_GET_GETSCENESTRATEGY_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::LockEntityByGalaxyParam* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::LockEntityByGalaxyParam*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_LOCKENTITYBYGALAXYPARAM_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_LOCKENTITYBYGALAXYPARAM_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::HYGProtoTool::LockEntityByGalaxyParam* Clone()
		{
			return ((::HYGProtoTool::LockEntityByGalaxyParam*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_LOCKENTITYBYGALAXYPARAM_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::LockEntityByGalaxyParam* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::LockEntityByGalaxyParam*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_LOCKENTITYBYGALAXYPARAM_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_LOCKENTITYBYGALAXYPARAM_TOSTRING_OFFSET))(this);
		}

		::System::Boolean get_IgnoreInstanceId()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_LOCKENTITYBYGALAXYPARAM_GET_IGNOREINSTANCEID_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_LOCKENTITYBYGALAXYPARAM_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_LOCKENTITYBYGALAXYPARAM_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_LOCKENTITYBYGALAXYPARAM___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::HYGProtoTool::LockEntityByGalaxyParam*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::LockEntityByGalaxyParam*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_LOCKENTITYBYGALAXYPARAM_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_LOCKENTITYBYGALAXYPARAM_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
