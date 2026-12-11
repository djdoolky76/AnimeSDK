#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define HYGPROTOTOOL_GRANTOLDTASKREWARD_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x62D87A0)
#define HYGPROTOTOOL_GRANTOLDTASKREWARD_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x62D8B10)
#define HYGPROTOTOOL_GRANTOLDTASKREWARD_CLEAR_OFFSET UNITYSDK_OFFSET(0x62D9150)
#define HYGPROTOTOOL_GRANTOLDTASKREWARD_CLONE_OFFSET UNITYSDK_OFFSET(0x62D8880)
#define HYGPROTOTOOL_GRANTOLDTASKREWARD_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62D98A0)
#define HYGPROTOTOOL_GRANTOLDTASKREWARD_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x62D8F60)
#define HYGPROTOTOOL_GRANTOLDTASKREWARD_EQUALS_OFFSET UNITYSDK_OFFSET(0x62D8DD0)
#define HYGPROTOTOOL_GRANTOLDTASKREWARD_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x62D8680)
#define HYGPROTOTOOL_GRANTOLDTASKREWARD_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x62D8570)
#define HYGPROTOTOOL_GRANTOLDTASKREWARD_GET_REWARDID_OFFSET UNITYSDK_OFFSET(0x62D8850)
#define HYGPROTOTOOL_GRANTOLDTASKREWARD_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x62D94D0)
#define HYGPROTOTOOL_GRANTOLDTASKREWARD_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x62D8D20)
#define HYGPROTOTOOL_GRANTOLDTASKREWARD_ONCLONE_OFFSET UNITYSDK_OFFSET(0x62D89B0)
#define HYGPROTOTOOL_GRANTOLDTASKREWARD_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62D8C30)
#define HYGPROTOTOOL_GRANTOLDTASKREWARD_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x62D9790)
#define HYGPROTOTOOL_GRANTOLDTASKREWARD_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x62D9290)
#define HYGPROTOTOOL_GRANTOLDTASKREWARD_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x62D96A0)
#define HYGPROTOTOOL_GRANTOLDTASKREWARD_SET_REWARDID_OFFSET UNITYSDK_OFFSET(0x62D8D10)
#define HYGPROTOTOOL_GRANTOLDTASKREWARD_TOSTRING_OFFSET UNITYSDK_OFFSET(0x62D9420)
#define HYGPROTOTOOL_GRANTOLDTASKREWARD_WRITETO_OFFSET UNITYSDK_OFFSET(0x62D8DE0)
#define HYGPROTOTOOL_GRANTOLDTASKREWARD__CCTOR_OFFSET UNITYSDK_OFFSET(0x62D85B0)
#define HYGPROTOTOOL_GRANTOLDTASKREWARD__CTOR_1_OFFSET UNITYSDK_OFFSET(0x62D8AD0)
#define HYGPROTOTOOL_GRANTOLDTASKREWARD__CTOR_OFFSET UNITYSDK_OFFSET(0x62D8860)
#define HYGPROTOTOOL_GRANTOLDTASKREWARD___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x62D9780)

namespace HYGProtoTool
{
	inline static constexpr unsigned int GrantOldTaskReward_TypeDefinitionIndex = 28797;

	class GrantOldTaskReward : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(GrantOldTaskReward_TypeDefinitionIndex)->GetStaticField(0x12470, 2);
		}
		::System::UInt32 rewardId_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GRANTOLDTASKREWARD__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GRANTOLDTASKREWARD__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HYGProtoTool::GrantOldTaskReward* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::GrantOldTaskReward*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GRANTOLDTASKREWARD__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GRANTOLDTASKREWARD_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GRANTOLDTASKREWARD_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GRANTOLDTASKREWARD_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_RewardId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GRANTOLDTASKREWARD_GET_REWARDID_OFFSET))(this);
		}

		::HYGProtoTool::GrantOldTaskReward* Clone()
		{
			return ((::HYGProtoTool::GrantOldTaskReward*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GRANTOLDTASKREWARD_CLONE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GRANTOLDTASKREWARD_CALCULATESIZE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::GrantOldTaskReward*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::GrantOldTaskReward*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GRANTOLDTASKREWARD_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_RewardId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GRANTOLDTASKREWARD_SET_REWARDID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::HYGProtoTool::GrantOldTaskReward* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::GrantOldTaskReward*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GRANTOLDTASKREWARD_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::HYGProtoTool::GrantOldTaskReward* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::GrantOldTaskReward*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GRANTOLDTASKREWARD_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GRANTOLDTASKREWARD_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::GrantOldTaskReward* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::GrantOldTaskReward*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GRANTOLDTASKREWARD_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GRANTOLDTASKREWARD_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GRANTOLDTASKREWARD_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GRANTOLDTASKREWARD_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GRANTOLDTASKREWARD_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GRANTOLDTASKREWARD___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GRANTOLDTASKREWARD_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::HYGProtoTool::GrantOldTaskReward*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::GrantOldTaskReward*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GRANTOLDTASKREWARD_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GRANTOLDTASKREWARD_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::HYGProtoTool::GrantOldTaskReward* CreateInstance()
		{
			return ((::HYGProtoTool::GrantOldTaskReward*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GRANTOLDTASKREWARD_CREATEINSTANCE_OFFSET))();
		}
	};
}
