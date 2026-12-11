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

#define HYGPROTOTOOL_UPDATEDYNAMICFORBIDDENZONE_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x62AB490)
#define HYGPROTOTOOL_UPDATEDYNAMICFORBIDDENZONE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x62AC620)
#define HYGPROTOTOOL_UPDATEDYNAMICFORBIDDENZONE_CLEAR_OFFSET UNITYSDK_OFFSET(0x62AB790)
#define HYGPROTOTOOL_UPDATEDYNAMICFORBIDDENZONE_CLONE_OFFSET UNITYSDK_OFFSET(0x62ABB70)
#define HYGPROTOTOOL_UPDATEDYNAMICFORBIDDENZONE_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62AB900)
#define HYGPROTOTOOL_UPDATEDYNAMICFORBIDDENZONE_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x62AB540)
#define HYGPROTOTOOL_UPDATEDYNAMICFORBIDDENZONE_EQUALS_OFFSET UNITYSDK_OFFSET(0x62AB300)
#define HYGPROTOTOOL_UPDATEDYNAMICFORBIDDENZONE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x62AB080)
#define HYGPROTOTOOL_UPDATEDYNAMICFORBIDDENZONE_GET_DYNAMICFORBIDDENZONEIDLIST_OFFSET UNITYSDK_OFFSET(0x62AB2F0)
#define HYGPROTOTOOL_UPDATEDYNAMICFORBIDDENZONE_GET_ISADD_OFFSET UNITYSDK_OFFSET(0x62AC610)
#define HYGPROTOTOOL_UPDATEDYNAMICFORBIDDENZONE_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x62AC7C0)
#define HYGPROTOTOOL_UPDATEDYNAMICFORBIDDENZONE_GET_SCENEID_OFFSET UNITYSDK_OFFSET(0x62ABB60)
#define HYGPROTOTOOL_UPDATEDYNAMICFORBIDDENZONE_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x62AC1B0)
#define HYGPROTOTOOL_UPDATEDYNAMICFORBIDDENZONE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x62ABE40)
#define HYGPROTOTOOL_UPDATEDYNAMICFORBIDDENZONE_ONCLONE_OFFSET UNITYSDK_OFFSET(0x62ABC80)
#define HYGPROTOTOOL_UPDATEDYNAMICFORBIDDENZONE_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62ABA80)
#define HYGPROTOTOOL_UPDATEDYNAMICFORBIDDENZONE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x62ABF20)
#define HYGPROTOTOOL_UPDATEDYNAMICFORBIDDENZONE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x62AC390)
#define HYGPROTOTOOL_UPDATEDYNAMICFORBIDDENZONE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x62AB210)
#define HYGPROTOTOOL_UPDATEDYNAMICFORBIDDENZONE_SET_ISADD_OFFSET UNITYSDK_OFFSET(0x62AC1A0)
#define HYGPROTOTOOL_UPDATEDYNAMICFORBIDDENZONE_SET_SCENEID_OFFSET UNITYSDK_OFFSET(0x62AC380)
#define HYGPROTOTOOL_UPDATEDYNAMICFORBIDDENZONE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x62AC800)
#define HYGPROTOTOOL_UPDATEDYNAMICFORBIDDENZONE_WRITETO_OFFSET UNITYSDK_OFFSET(0x62AB310)
#define HYGPROTOTOOL_UPDATEDYNAMICFORBIDDENZONE__CCTOR_OFFSET UNITYSDK_OFFSET(0x62AC0C0)
#define HYGPROTOTOOL_UPDATEDYNAMICFORBIDDENZONE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x62ABDA0)
#define HYGPROTOTOOL_UPDATEDYNAMICFORBIDDENZONE__CTOR_OFFSET UNITYSDK_OFFSET(0x62AB1A0)
#define HYGPROTOTOOL_UPDATEDYNAMICFORBIDDENZONE___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x62AC7B0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int UpdateDynamicForbiddenZone_TypeDefinitionIndex = 26383;

	class UpdateDynamicForbiddenZone : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(UpdateDynamicForbiddenZone_TypeDefinitionIndex)->GetStaticField(0x11E30, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_dynamicForbiddenZoneIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(UpdateDynamicForbiddenZone_TypeDefinitionIndex)->GetStaticField(0x11E38, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* dynamicForbiddenZoneIdList_; // 0x20
		::System::UInt32 sceneId_; // 0x28
		::System::Boolean isAdd_; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UPDATEDYNAMICFORBIDDENZONE__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HYGProtoTool::UpdateDynamicForbiddenZone* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::UpdateDynamicForbiddenZone*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UPDATEDYNAMICFORBIDDENZONE__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UPDATEDYNAMICFORBIDDENZONE__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UPDATEDYNAMICFORBIDDENZONE_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UPDATEDYNAMICFORBIDDENZONE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_DynamicForbiddenZoneIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UPDATEDYNAMICFORBIDDENZONE_GET_DYNAMICFORBIDDENZONEIDLIST_OFFSET))(this);
		}

		::System::Boolean Equals(::HYGProtoTool::UpdateDynamicForbiddenZone* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::UpdateDynamicForbiddenZone*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UPDATEDYNAMICFORBIDDENZONE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UPDATEDYNAMICFORBIDDENZONE_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::UpdateDynamicForbiddenZone* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::UpdateDynamicForbiddenZone*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UPDATEDYNAMICFORBIDDENZONE_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::HYGProtoTool::UpdateDynamicForbiddenZone* CreateInstance()
		{
			return ((::HYGProtoTool::UpdateDynamicForbiddenZone*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UPDATEDYNAMICFORBIDDENZONE_CREATEINSTANCE_OFFSET))();
		}

		::System::UInt32 get_SceneId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UPDATEDYNAMICFORBIDDENZONE_GET_SCENEID_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UPDATEDYNAMICFORBIDDENZONE_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::HYGProtoTool::UpdateDynamicForbiddenZone* Clone()
		{
			return ((::HYGProtoTool::UpdateDynamicForbiddenZone*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UPDATEDYNAMICFORBIDDENZONE_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::HYGProtoTool::UpdateDynamicForbiddenZone* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::UpdateDynamicForbiddenZone*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UPDATEDYNAMICFORBIDDENZONE_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UPDATEDYNAMICFORBIDDENZONE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_IsAdd(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UPDATEDYNAMICFORBIDDENZONE_SET_ISADD_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UPDATEDYNAMICFORBIDDENZONE_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_SceneId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UPDATEDYNAMICFORBIDDENZONE_SET_SCENEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UPDATEDYNAMICFORBIDDENZONE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean get_IsAdd()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UPDATEDYNAMICFORBIDDENZONE_GET_ISADD_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::UpdateDynamicForbiddenZone*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::UpdateDynamicForbiddenZone*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UPDATEDYNAMICFORBIDDENZONE_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UPDATEDYNAMICFORBIDDENZONE_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UPDATEDYNAMICFORBIDDENZONE___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UPDATEDYNAMICFORBIDDENZONE_GET_PARSER_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UPDATEDYNAMICFORBIDDENZONE_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UPDATEDYNAMICFORBIDDENZONE_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::HYGProtoTool::UpdateDynamicForbiddenZone*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::UpdateDynamicForbiddenZone*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UPDATEDYNAMICFORBIDDENZONE_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}
