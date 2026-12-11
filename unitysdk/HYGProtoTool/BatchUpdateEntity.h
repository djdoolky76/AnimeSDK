#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace HYGProtoTool { class GetSceneStrategy; }
namespace System { class String; }

#define HYGPROTOTOOL_BATCHUPDATEENTITY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x639F780)
#define HYGPROTOTOOL_BATCHUPDATEENTITY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x639EE80)
#define HYGPROTOTOOL_BATCHUPDATEENTITY_CLEAR_OFFSET UNITYSDK_OFFSET(0x639FD30)
#define HYGPROTOTOOL_BATCHUPDATEENTITY_CLONE_OFFSET UNITYSDK_OFFSET(0x63A0500)
#define HYGPROTOTOOL_BATCHUPDATEENTITY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x639F920)
#define HYGPROTOTOOL_BATCHUPDATEENTITY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x63A0070)
#define HYGPROTOTOOL_BATCHUPDATEENTITY_EQUALS_OFFSET UNITYSDK_OFFSET(0x639FF20)
#define HYGPROTOTOOL_BATCHUPDATEENTITY_GET_BELONGNPCID_OFFSET UNITYSDK_OFFSET(0x639FD20)
#define HYGPROTOTOOL_BATCHUPDATEENTITY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x639EB90)
#define HYGPROTOTOOL_BATCHUPDATEENTITY_GET_FILENAME_OFFSET UNITYSDK_OFFSET(0x63A0180)
#define HYGPROTOTOOL_BATCHUPDATEENTITY_GET_GETSCENESTRATEGY_OFFSET UNITYSDK_OFFSET(0x63A0190)
#define HYGPROTOTOOL_BATCHUPDATEENTITY_GET_IGNOREINSTANCEID_OFFSET UNITYSDK_OFFSET(0x639EA90)
#define HYGPROTOTOOL_BATCHUPDATEENTITY_GET_ISCREATE_OFFSET UNITYSDK_OFFSET(0x639FA80)
#define HYGPROTOTOOL_BATCHUPDATEENTITY_GET_ISIGNORECREATEWHENGRIDCONFLICT_OFFSET UNITYSDK_OFFSET(0x63A01A0)
#define HYGPROTOTOOL_BATCHUPDATEENTITY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x639EB50)
#define HYGPROTOTOOL_BATCHUPDATEENTITY_GET_SCENECFGID_OFFSET UNITYSDK_OFFSET(0x639EA80)
#define HYGPROTOTOOL_BATCHUPDATEENTITY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x639FA90)
#define HYGPROTOTOOL_BATCHUPDATEENTITY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x639ECB0)
#define HYGPROTOTOOL_BATCHUPDATEENTITY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x639FF50)
#define HYGPROTOTOOL_BATCHUPDATEENTITY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x639F840)
#define HYGPROTOTOOL_BATCHUPDATEENTITY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x63A0280)
#define HYGPROTOTOOL_BATCHUPDATEENTITY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x639F0D0)
#define HYGPROTOTOOL_BATCHUPDATEENTITY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x639FC40)
#define HYGPROTOTOOL_BATCHUPDATEENTITY_SET_BELONGNPCID_OFFSET UNITYSDK_OFFSET(0x639F0C0)
#define HYGPROTOTOOL_BATCHUPDATEENTITY_SET_FILENAME_OFFSET UNITYSDK_OFFSET(0x639FBF0)
#define HYGPROTOTOOL_BATCHUPDATEENTITY_SET_GETSCENESTRATEGY_OFFSET UNITYSDK_OFFSET(0x639FF30)
#define HYGPROTOTOOL_BATCHUPDATEENTITY_SET_IGNOREINSTANCEID_OFFSET UNITYSDK_OFFSET(0x63A04F0)
#define HYGPROTOTOOL_BATCHUPDATEENTITY_SET_ISCREATE_OFFSET UNITYSDK_OFFSET(0x639FF10)
#define HYGPROTOTOOL_BATCHUPDATEENTITY_SET_ISIGNORECREATEWHENGRIDCONFLICT_OFFSET UNITYSDK_OFFSET(0x639FF40)
#define HYGPROTOTOOL_BATCHUPDATEENTITY_SET_SCENECFGID_OFFSET UNITYSDK_OFFSET(0x639F830)
#define HYGPROTOTOOL_BATCHUPDATEENTITY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x639EAA0)
#define HYGPROTOTOOL_BATCHUPDATEENTITY_WRITETO_OFFSET UNITYSDK_OFFSET(0x639F600)
#define HYGPROTOTOOL_BATCHUPDATEENTITY__CCTOR_OFFSET UNITYSDK_OFFSET(0x63A01B0)
#define HYGPROTOTOOL_BATCHUPDATEENTITY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x63A0680)
#define HYGPROTOTOOL_BATCHUPDATEENTITY__CTOR_OFFSET UNITYSDK_OFFSET(0x639FA60)
#define HYGPROTOTOOL_BATCHUPDATEENTITY___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x63A04E0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int BatchUpdateEntity_TypeDefinitionIndex = 29299;

	class BatchUpdateEntity : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(BatchUpdateEntity_TypeDefinitionIndex)->GetStaticField(0x12BC0, 2);
		}
		::System::String* fileName_; // 0x20
		::HYGProtoTool::GetSceneStrategy* getSceneStrategy_; // 0x28
		::System::Boolean isIgnoreCreateWhenGridConflict_; // 0x30
		::System::Boolean isCreate_; // 0x31
		::System::Boolean ignoreInstanceId_; // 0x32
		::System::Byte _padding0[0x1];
		::System::UInt32 sceneCfgId_; // 0x34
		::System::UInt32 belongNpcId_; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BATCHUPDATEENTITY__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BATCHUPDATEENTITY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::HYGProtoTool::BatchUpdateEntity* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::BatchUpdateEntity*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BATCHUPDATEENTITY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_SceneCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BATCHUPDATEENTITY_GET_SCENECFGID_OFFSET))(this);
		}

		::System::Boolean get_IgnoreInstanceId()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BATCHUPDATEENTITY_GET_IGNOREINSTANCEID_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BATCHUPDATEENTITY_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BATCHUPDATEENTITY_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BATCHUPDATEENTITY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BATCHUPDATEENTITY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BATCHUPDATEENTITY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_BelongNpcId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BATCHUPDATEENTITY_SET_BELONGNPCID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BATCHUPDATEENTITY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BATCHUPDATEENTITY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_SceneCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BATCHUPDATEENTITY_SET_SCENECFGID_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::BatchUpdateEntity*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::BatchUpdateEntity*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BATCHUPDATEENTITY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::HYGProtoTool::BatchUpdateEntity* CreateInstance()
		{
			return ((::HYGProtoTool::BatchUpdateEntity*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BATCHUPDATEENTITY_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean get_IsCreate()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BATCHUPDATEENTITY_GET_ISCREATE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::BatchUpdateEntity* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::BatchUpdateEntity*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BATCHUPDATEENTITY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BATCHUPDATEENTITY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_FileName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BATCHUPDATEENTITY_SET_FILENAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_BelongNpcId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BATCHUPDATEENTITY_GET_BELONGNPCID_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BATCHUPDATEENTITY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_IsCreate(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BATCHUPDATEENTITY_SET_ISCREATE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::HYGProtoTool::BatchUpdateEntity* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::BatchUpdateEntity*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BATCHUPDATEENTITY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_GetSceneStrategy(::HYGProtoTool::GetSceneStrategy* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::GetSceneStrategy*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BATCHUPDATEENTITY_SET_GETSCENESTRATEGY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_IsIgnoreCreateWhenGridConflict(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BATCHUPDATEENTITY_SET_ISIGNORECREATEWHENGRIDCONFLICT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::HYGProtoTool::BatchUpdateEntity*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::BatchUpdateEntity*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BATCHUPDATEENTITY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BATCHUPDATEENTITY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::BatchUpdateEntity* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::BatchUpdateEntity*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BATCHUPDATEENTITY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* get_FileName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BATCHUPDATEENTITY_GET_FILENAME_OFFSET))(this);
		}

		::HYGProtoTool::GetSceneStrategy* get_GetSceneStrategy()
		{
			return ((::HYGProtoTool::GetSceneStrategy*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BATCHUPDATEENTITY_GET_GETSCENESTRATEGY_OFFSET))(this);
		}

		::System::Boolean get_IsIgnoreCreateWhenGridConflict()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BATCHUPDATEENTITY_GET_ISIGNORECREATEWHENGRIDCONFLICT_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BATCHUPDATEENTITY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BATCHUPDATEENTITY___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void set_IgnoreInstanceId(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BATCHUPDATEENTITY_SET_IGNOREINSTANCEID_OFFSET))(this, E195662459BB85EA);
		}

		::HYGProtoTool::BatchUpdateEntity* Clone()
		{
			return ((::HYGProtoTool::BatchUpdateEntity*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BATCHUPDATEENTITY_CLONE_OFFSET))(this);
		}
	};
}
