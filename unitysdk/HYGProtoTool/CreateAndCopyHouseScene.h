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
namespace HYGProtoTool { class HouseAppendEntityInfo; }
namespace System { class String; }

#define HYGPROTOTOOL_CREATEANDCOPYHOUSESCENE_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6524770)
#define HYGPROTOTOOL_CREATEANDCOPYHOUSESCENE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6523720)
#define HYGPROTOTOOL_CREATEANDCOPYHOUSESCENE_CLEAR_OFFSET UNITYSDK_OFFSET(0x6523990)
#define HYGPROTOTOOL_CREATEANDCOPYHOUSESCENE_CLONE_OFFSET UNITYSDK_OFFSET(0x6522ED0)
#define HYGPROTOTOOL_CREATEANDCOPYHOUSESCENE_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x65243B0)
#define HYGPROTOTOOL_CREATEANDCOPYHOUSESCENE_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6523350)
#define HYGPROTOTOOL_CREATEANDCOPYHOUSESCENE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6524390)
#define HYGPROTOTOOL_CREATEANDCOPYHOUSESCENE_GET_APPENDENTITYFILENAME_OFFSET UNITYSDK_OFFSET(0x6523F60)
#define HYGPROTOTOOL_CREATEANDCOPYHOUSESCENE_GET_CANGUESTENTER_OFFSET UNITYSDK_OFFSET(0x6523F70)
#define HYGPROTOTOOL_CREATEANDCOPYHOUSESCENE_GET_CREATESCENEID_OFFSET UNITYSDK_OFFSET(0x6523340)
#define HYGPROTOTOOL_CREATEANDCOPYHOUSESCENE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6523E40)
#define HYGPROTOTOOL_CREATEANDCOPYHOUSESCENE_GET_HOUSEAPPENDENTITYINFOLIST_OFFSET UNITYSDK_OFFSET(0x6524E40)
#define HYGPROTOTOOL_CREATEANDCOPYHOUSESCENE_GET_ISCREATESCENE_OFFSET UNITYSDK_OFFSET(0x6524EA0)
#define HYGPROTOTOOL_CREATEANDCOPYHOUSESCENE_GET_OVERRIDERESOURCEID_OFFSET UNITYSDK_OFFSET(0x6524E30)
#define HYGPROTOTOOL_CREATEANDCOPYHOUSESCENE_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6524E50)
#define HYGPROTOTOOL_CREATEANDCOPYHOUSESCENE_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6523F80)
#define HYGPROTOTOOL_CREATEANDCOPYHOUSESCENE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6523BC0)
#define HYGPROTOTOOL_CREATEANDCOPYHOUSESCENE_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6522FE0)
#define HYGPROTOTOOL_CREATEANDCOPYHOUSESCENE_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x65245C0)
#define HYGPROTOTOOL_CREATEANDCOPYHOUSESCENE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6524150)
#define HYGPROTOTOOL_CREATEANDCOPYHOUSESCENE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x65249A0)
#define HYGPROTOTOOL_CREATEANDCOPYHOUSESCENE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6523D60)
#define HYGPROTOTOOL_CREATEANDCOPYHOUSESCENE_SET_APPENDENTITYFILENAME_OFFSET UNITYSDK_OFFSET(0x6523D10)
#define HYGPROTOTOOL_CREATEANDCOPYHOUSESCENE_SET_CANGUESTENTER_OFFSET UNITYSDK_OFFSET(0x6524760)
#define HYGPROTOTOOL_CREATEANDCOPYHOUSESCENE_SET_CREATESCENEID_OFFSET UNITYSDK_OFFSET(0x6524750)
#define HYGPROTOTOOL_CREATEANDCOPYHOUSESCENE_SET_ISCREATESCENE_OFFSET UNITYSDK_OFFSET(0x65243A0)
#define HYGPROTOTOOL_CREATEANDCOPYHOUSESCENE_SET_OVERRIDERESOURCEID_OFFSET UNITYSDK_OFFSET(0x6523330)
#define HYGPROTOTOOL_CREATEANDCOPYHOUSESCENE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x65246A0)
#define HYGPROTOTOOL_CREATEANDCOPYHOUSESCENE_WRITETO_OFFSET UNITYSDK_OFFSET(0x6524820)
#define HYGPROTOTOOL_CREATEANDCOPYHOUSESCENE__CCTOR_OFFSET UNITYSDK_OFFSET(0x65235F0)
#define HYGPROTOTOOL_CREATEANDCOPYHOUSESCENE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6523260)
#define HYGPROTOTOOL_CREATEANDCOPYHOUSESCENE__CTOR_OFFSET UNITYSDK_OFFSET(0x6523100)
#define HYGPROTOTOOL_CREATEANDCOPYHOUSESCENE___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6524E90)

namespace HYGProtoTool
{
	inline static constexpr unsigned int CreateAndCopyHouseScene_TypeDefinitionIndex = 30090;

	class CreateAndCopyHouseScene : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::HYGProtoTool::HouseAppendEntityInfo*>** StaticGet__repeated_houseAppendEntityInfoList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::HYGProtoTool::HouseAppendEntityInfo*>**)Il2CppClass::FromTypeDefinitionIndex(CreateAndCopyHouseScene_TypeDefinitionIndex)->GetStaticField(0x151F8, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CreateAndCopyHouseScene_TypeDefinitionIndex)->GetStaticField(0x15200, 2);
		}
		::System::String* appendEntityFileName_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::HouseAppendEntityInfo*>* houseAppendEntityInfoList_; // 0x28
		::System::UInt32 createSceneId_; // 0x30
		::System::Boolean canGuestEnter_; // 0x34
		::System::Boolean isCreateScene_; // 0x35
		::System::Byte _padding0[0x2];
		::System::UInt32 overrideResourceId_; // 0x38

		::System::Void _ctor(::HYGProtoTool::CreateAndCopyHouseScene* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::CreateAndCopyHouseScene*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEANDCOPYHOUSESCENE__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEANDCOPYHOUSESCENE__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEANDCOPYHOUSESCENE__CTOR_1_OFFSET))(this);
		}

		::HYGProtoTool::CreateAndCopyHouseScene* Clone()
		{
			return ((::HYGProtoTool::CreateAndCopyHouseScene*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEANDCOPYHOUSESCENE_CLONE_OFFSET))(this);
		}

		::System::Void set_OverrideResourceId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEANDCOPYHOUSESCENE_SET_OVERRIDERESOURCEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_CreateSceneId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEANDCOPYHOUSESCENE_GET_CREATESCENEID_OFFSET))(this);
		}

		::System::Void OnClone(::HYGProtoTool::CreateAndCopyHouseScene*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::CreateAndCopyHouseScene*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEANDCOPYHOUSESCENE_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEANDCOPYHOUSESCENE_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEANDCOPYHOUSESCENE_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::HYGProtoTool::CreateAndCopyHouseScene* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::CreateAndCopyHouseScene*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEANDCOPYHOUSESCENE_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEANDCOPYHOUSESCENE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* get_AppendEntityFileName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEANDCOPYHOUSESCENE_GET_APPENDENTITYFILENAME_OFFSET))(this);
		}

		::System::Boolean get_CanGuestEnter()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEANDCOPYHOUSESCENE_GET_CANGUESTENTER_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEANDCOPYHOUSESCENE_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEANDCOPYHOUSESCENE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::HYGProtoTool::CreateAndCopyHouseScene* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::CreateAndCopyHouseScene*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEANDCOPYHOUSESCENE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_IsCreateScene(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEANDCOPYHOUSESCENE_SET_ISCREATESCENE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_AppendEntityFileName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEANDCOPYHOUSESCENE_SET_APPENDENTITYFILENAME_OFFSET))(this, E195662459BB85EA);
		}

		static ::HYGProtoTool::CreateAndCopyHouseScene* CreateInstance()
		{
			return ((::HYGProtoTool::CreateAndCopyHouseScene*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEANDCOPYHOUSESCENE_CREATEINSTANCE_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEANDCOPYHOUSESCENE_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::CreateAndCopyHouseScene*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::CreateAndCopyHouseScene*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEANDCOPYHOUSESCENE_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_CreateSceneId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEANDCOPYHOUSESCENE_SET_CREATESCENEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_CanGuestEnter(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEANDCOPYHOUSESCENE_SET_CANGUESTENTER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEANDCOPYHOUSESCENE_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEANDCOPYHOUSESCENE_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEANDCOPYHOUSESCENE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEANDCOPYHOUSESCENE_GET_DESCRIPTOR_OFFSET))();
		}

		::System::UInt32 get_OverrideResourceId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEANDCOPYHOUSESCENE_GET_OVERRIDERESOURCEID_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::HouseAppendEntityInfo*>* get_HouseAppendEntityInfoList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::HouseAppendEntityInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEANDCOPYHOUSESCENE_GET_HOUSEAPPENDENTITYINFOLIST_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEANDCOPYHOUSESCENE_GET_PARSER_OFFSET))();
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEANDCOPYHOUSESCENE___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Boolean get_IsCreateScene()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEANDCOPYHOUSESCENE_GET_ISCREATESCENE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::CreateAndCopyHouseScene* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::CreateAndCopyHouseScene*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEANDCOPYHOUSESCENE_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
