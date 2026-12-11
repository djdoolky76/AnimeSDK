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

#define HYGPROTOTOOL_CREATECINEMATICSCENE_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6630D80)
#define HYGPROTOTOOL_CREATECINEMATICSCENE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6630BF0)
#define HYGPROTOTOOL_CREATECINEMATICSCENE_CLEAR_OFFSET UNITYSDK_OFFSET(0x66300F0)
#define HYGPROTOTOOL_CREATECINEMATICSCENE_CLONE_OFFSET UNITYSDK_OFFSET(0x6630670)
#define HYGPROTOTOOL_CREATECINEMATICSCENE_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x662FC20)
#define HYGPROTOTOOL_CREATECINEMATICSCENE_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6631190)
#define HYGPROTOTOOL_CREATECINEMATICSCENE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6630BC0)
#define HYGPROTOTOOL_CREATECINEMATICSCENE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x662FFD0)
#define HYGPROTOTOOL_CREATECINEMATICSCENE_GET_ISAUTOENTER_OFFSET UNITYSDK_OFFSET(0x6630940)
#define HYGPROTOTOOL_CREATECINEMATICSCENE_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6631400)
#define HYGPROTOTOOL_CREATECINEMATICSCENE_GET_RETURNCAMPNPCIDLIST_OFFSET UNITYSDK_OFFSET(0x6630E30)
#define HYGPROTOTOOL_CREATECINEMATICSCENE_GET_SCENEID_OFFSET UNITYSDK_OFFSET(0x6630BE0)
#define HYGPROTOTOOL_CREATECINEMATICSCENE_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6630FC0)
#define HYGPROTOTOOL_CREATECINEMATICSCENE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x66304E0)
#define HYGPROTOTOOL_CREATECINEMATICSCENE_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6630780)
#define HYGPROTOTOOL_CREATECINEMATICSCENE_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x662FDA0)
#define HYGPROTOTOOL_CREATECINEMATICSCENE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6630260)
#define HYGPROTOTOOL_CREATECINEMATICSCENE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6630950)
#define HYGPROTOTOOL_CREATECINEMATICSCENE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x662FEF0)
#define HYGPROTOTOOL_CREATECINEMATICSCENE_SET_ISAUTOENTER_OFFSET UNITYSDK_OFFSET(0x66313E0)
#define HYGPROTOTOOL_CREATECINEMATICSCENE_SET_SCENEID_OFFSET UNITYSDK_OFFSET(0x6630BD0)
#define HYGPROTOTOOL_CREATECINEMATICSCENE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x66305C0)
#define HYGPROTOTOOL_CREATECINEMATICSCENE_WRITETO_OFFSET UNITYSDK_OFFSET(0x6630E40)
#define HYGPROTOTOOL_CREATECINEMATICSCENE__CCTOR_OFFSET UNITYSDK_OFFSET(0x6630400)
#define HYGPROTOTOOL_CREATECINEMATICSCENE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x66308A0)
#define HYGPROTOTOOL_CREATECINEMATICSCENE__CTOR_OFFSET UNITYSDK_OFFSET(0x662FE80)
#define HYGPROTOTOOL_CREATECINEMATICSCENE___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x66313F0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int CreateCinematicScene_TypeDefinitionIndex = 30767;

	class CreateCinematicScene : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CreateCinematicScene_TypeDefinitionIndex)->GetStaticField(0x15860, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_returnCampNpcIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(CreateCinematicScene_TypeDefinitionIndex)->GetStaticField(0x15868, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* returnCampNpcIdList_; // 0x20
		::System::UInt32 sceneId_; // 0x28
		::System::Boolean isAutoEnter_; // 0x2C

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATECINEMATICSCENE__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATECINEMATICSCENE__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HYGProtoTool::CreateCinematicScene* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::CreateCinematicScene*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATECINEMATICSCENE__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::HYGProtoTool::CreateCinematicScene* CreateInstance()
		{
			return ((::HYGProtoTool::CreateCinematicScene*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATECINEMATICSCENE_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATECINEMATICSCENE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATECINEMATICSCENE_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATECINEMATICSCENE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATECINEMATICSCENE_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom(::HYGProtoTool::CreateCinematicScene* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::CreateCinematicScene*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATECINEMATICSCENE_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATECINEMATICSCENE_TOSTRING_OFFSET))(this);
		}

		::HYGProtoTool::CreateCinematicScene* Clone()
		{
			return ((::HYGProtoTool::CreateCinematicScene*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATECINEMATICSCENE_CLONE_OFFSET))(this);
		}

		::System::Boolean get_IsAutoEnter()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATECINEMATICSCENE_GET_ISAUTOENTER_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATECINEMATICSCENE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::HYGProtoTool::CreateCinematicScene* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::CreateCinematicScene*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATECINEMATICSCENE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_SceneId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATECINEMATICSCENE_SET_SCENEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_SceneId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATECINEMATICSCENE_GET_SCENEID_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::CreateCinematicScene*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::CreateCinematicScene*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATECINEMATICSCENE_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATECINEMATICSCENE_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATECINEMATICSCENE_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_ReturnCampNpcIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATECINEMATICSCENE_GET_RETURNCAMPNPCIDLIST_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATECINEMATICSCENE_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATECINEMATICSCENE_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::HYGProtoTool::CreateCinematicScene*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::CreateCinematicScene*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATECINEMATICSCENE_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_IsAutoEnter(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATECINEMATICSCENE_SET_ISAUTOENTER_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATECINEMATICSCENE___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::CreateCinematicScene* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::CreateCinematicScene*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATECINEMATICSCENE_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATECINEMATICSCENE_GET_PARSER_OFFSET))();
		}
	};
}
