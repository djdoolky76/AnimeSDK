#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class ConditionTreeNode; }
namespace System { class String; }

#define PROTO_CHEFLEVELGATEDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x736B2C0)
#define PROTO_CHEFLEVELGATEDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x736AF50)
#define PROTO_CHEFLEVELGATEDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x736AC50)
#define PROTO_CHEFLEVELGATEDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x736B180)
#define PROTO_CHEFLEVELGATEDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x736B210)
#define PROTO_CHEFLEVELGATEDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x736AAB0)
#define PROTO_CHEFLEVELGATEDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x736B2D0)
#define PROTO_CHEFLEVELGATEDATA_GET_CHEFLEVEL_OFFSET UNITYSDK_OFFSET(0x736BAD0)
#define PROTO_CHEFLEVELGATEDATA_GET_CONDITIONGROUPCONFIGGUID_OFFSET UNITYSDK_OFFSET(0x736B780)
#define PROTO_CHEFLEVELGATEDATA_GET_CONDITIONTREE_OFFSET UNITYSDK_OFFSET(0x736B600)
#define PROTO_CHEFLEVELGATEDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x736B4E0)
#define PROTO_CHEFLEVELGATEDATA_GET_ISCONDITIONMET_OFFSET UNITYSDK_OFFSET(0x736BAE0)
#define PROTO_CHEFLEVELGATEDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x736AA70)
#define PROTO_CHEFLEVELGATEDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x736B3B0)
#define PROTO_CHEFLEVELGATEDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x736AE10)
#define PROTO_CHEFLEVELGATEDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x736AD70)
#define PROTO_CHEFLEVELGATEDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x736AF00)
#define PROTO_CHEFLEVELGATEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x736B610)
#define PROTO_CHEFLEVELGATEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x736B7D0)
#define PROTO_CHEFLEVELGATEDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x736B790)
#define PROTO_CHEFLEVELGATEDATA_SET_CHEFLEVEL_OFFSET UNITYSDK_OFFSET(0x736AA60)
#define PROTO_CHEFLEVELGATEDATA_SET_CONDITIONGROUPCONFIGGUID_OFFSET UNITYSDK_OFFSET(0x736B0D0)
#define PROTO_CHEFLEVELGATEDATA_SET_CONDITIONTREE_OFFSET UNITYSDK_OFFSET(0x736BAF0)
#define PROTO_CHEFLEVELGATEDATA_SET_ISCONDITIONMET_OFFSET UNITYSDK_OFFSET(0x736BA90)
#define PROTO_CHEFLEVELGATEDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x736ADE0)
#define PROTO_CHEFLEVELGATEDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x736BAA0)
#define PROTO_CHEFLEVELGATEDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x736B2E0)
#define PROTO_CHEFLEVELGATEDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x736B0E0)
#define PROTO_CHEFLEVELGATEDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x736AA40)

namespace Proto
{
	inline static constexpr unsigned int ChefLevelGateData_TypeDefinitionIndex = 27307;

	class ChefLevelGateData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ChefLevelGateData_TypeDefinitionIndex)->GetStaticField(0x19618, 2);
		}
		::Proto::ConditionTreeNode* conditionTree_; // 0x20
		::System::UInt64 conditionGroupConfigGuid_; // 0x28
		::System::UInt32 chefLevel_; // 0x30
		::System::Boolean isConditionMet_; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHEFLEVELGATEDATA__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::ChefLevelGateData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ChefLevelGateData*))((::PBYTE)hIl2Cpp + PROTO_CHEFLEVELGATEDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CHEFLEVELGATEDATA__CCTOR_OFFSET))();
		}

		::System::Void set_ChefLevel(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CHEFLEVELGATEDATA_SET_CHEFLEVEL_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CHEFLEVELGATEDATA_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::ChefLevelGateData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ChefLevelGateData*))((::PBYTE)hIl2Cpp + PROTO_CHEFLEVELGATEDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::ChefLevelGateData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ChefLevelGateData*&))((::PBYTE)hIl2Cpp + PROTO_CHEFLEVELGATEDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHEFLEVELGATEDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::ChefLevelGateData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ChefLevelGateData*))((::PBYTE)hIl2Cpp + PROTO_CHEFLEVELGATEDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::ChefLevelGateData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ChefLevelGateData*&))((::PBYTE)hIl2Cpp + PROTO_CHEFLEVELGATEDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHEFLEVELGATEDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_ConditionGroupConfigGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_CHEFLEVELGATEDATA_SET_CONDITIONGROUPCONFIGGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CHEFLEVELGATEDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::ChefLevelGateData* Clone()
		{
			return ((::Proto::ChefLevelGateData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHEFLEVELGATEDATA_CLONE_OFFSET))(this);
		}

		static ::Proto::ChefLevelGateData* CreateInstance()
		{
			return ((::Proto::ChefLevelGateData*(*)())((::PBYTE)hIl2Cpp + PROTO_CHEFLEVELGATEDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CHEFLEVELGATEDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::ChefLevelGateData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ChefLevelGateData*))((::PBYTE)hIl2Cpp + PROTO_CHEFLEVELGATEDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CHEFLEVELGATEDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CHEFLEVELGATEDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::ConditionTreeNode* get_ConditionTree()
		{
			return ((::Proto::ConditionTreeNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHEFLEVELGATEDATA_GET_CONDITIONTREE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CHEFLEVELGATEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt64 get_ConditionGroupConfigGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHEFLEVELGATEDATA_GET_CONDITIONGROUPCONFIGGUID_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHEFLEVELGATEDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CHEFLEVELGATEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_IsConditionMet(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_CHEFLEVELGATEDATA_SET_ISCONDITIONMET_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CHEFLEVELGATEDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_ChefLevel()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHEFLEVELGATEDATA_GET_CHEFLEVEL_OFFSET))(this);
		}

		::System::Boolean get_IsConditionMet()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHEFLEVELGATEDATA_GET_ISCONDITIONMET_OFFSET))(this);
		}

		::System::Void set_ConditionTree(::Proto::ConditionTreeNode* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ConditionTreeNode*))((::PBYTE)hIl2Cpp + PROTO_CHEFLEVELGATEDATA_SET_CONDITIONTREE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
