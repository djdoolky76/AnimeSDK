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

#define HYGPROTOTOOL_DISPATCHITEMTONPCWAREHOUSE_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6A91330)
#define HYGPROTOTOOL_DISPATCHITEMTONPCWAREHOUSE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6A92250)
#define HYGPROTOTOOL_DISPATCHITEMTONPCWAREHOUSE_CLEAR_OFFSET UNITYSDK_OFFSET(0x6A91940)
#define HYGPROTOTOOL_DISPATCHITEMTONPCWAREHOUSE_CLONE_OFFSET UNITYSDK_OFFSET(0x6A92410)
#define HYGPROTOTOOL_DISPATCHITEMTONPCWAREHOUSE_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A92040)
#define HYGPROTOTOOL_DISPATCHITEMTONPCWAREHOUSE_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6A91750)
#define HYGPROTOTOOL_DISPATCHITEMTONPCWAREHOUSE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6A92400)
#define HYGPROTOTOOL_DISPATCHITEMTONPCWAREHOUSE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A915C0)
#define HYGPROTOTOOL_DISPATCHITEMTONPCWAREHOUSE_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x6A91430)
#define HYGPROTOTOOL_DISPATCHITEMTONPCWAREHOUSE_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6A913F0)
#define HYGPROTOTOOL_DISPATCHITEMTONPCWAREHOUSE_GET_REWARDID_OFFSET UNITYSDK_OFFSET(0x6A91F10)
#define HYGPROTOTOOL_DISPATCHITEMTONPCWAREHOUSE_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6A91D30)
#define HYGPROTOTOOL_DISPATCHITEMTONPCWAREHOUSE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A91A80)
#define HYGPROTOTOOL_DISPATCHITEMTONPCWAREHOUSE_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6A91DF0)
#define HYGPROTOTOOL_DISPATCHITEMTONPCWAREHOUSE_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A92170)
#define HYGPROTOTOOL_DISPATCHITEMTONPCWAREHOUSE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A91F20)
#define HYGPROTOTOOL_DISPATCHITEMTONPCWAREHOUSE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6A910E0)
#define HYGPROTOTOOL_DISPATCHITEMTONPCWAREHOUSE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A91C50)
#define HYGPROTOTOOL_DISPATCHITEMTONPCWAREHOUSE_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x6A923F0)
#define HYGPROTOTOOL_DISPATCHITEMTONPCWAREHOUSE_SET_REWARDID_OFFSET UNITYSDK_OFFSET(0x6A913E0)
#define HYGPROTOTOOL_DISPATCHITEMTONPCWAREHOUSE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6A91030)
#define HYGPROTOTOOL_DISPATCHITEMTONPCWAREHOUSE_WRITETO_OFFSET UNITYSDK_OFFSET(0x6A91440)
#define HYGPROTOTOOL_DISPATCHITEMTONPCWAREHOUSE__CCTOR_OFFSET UNITYSDK_OFFSET(0x6A92540)
#define HYGPROTOTOOL_DISPATCHITEMTONPCWAREHOUSE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6A91730)
#define HYGPROTOTOOL_DISPATCHITEMTONPCWAREHOUSE__CTOR_OFFSET UNITYSDK_OFFSET(0x6A916E0)
#define HYGPROTOTOOL_DISPATCHITEMTONPCWAREHOUSE___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6A92610)

namespace HYGProtoTool
{
	inline static constexpr unsigned int DispatchItemToNpcWarehouse_TypeDefinitionIndex = 33163;

	class DispatchItemToNpcWarehouse : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(DispatchItemToNpcWarehouse_TypeDefinitionIndex)->GetStaticField(0x15E08, 2);
		}
		::System::UInt32 rewardId_; // 0x20
		::System::UInt32 npcCfgId_; // 0x24

		::System::Void _ctor(::HYGProtoTool::DispatchItemToNpcWarehouse* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::DispatchItemToNpcWarehouse*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DISPATCHITEMTONPCWAREHOUSE__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DISPATCHITEMTONPCWAREHOUSE__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DISPATCHITEMTONPCWAREHOUSE__CCTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DISPATCHITEMTONPCWAREHOUSE_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DISPATCHITEMTONPCWAREHOUSE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DISPATCHITEMTONPCWAREHOUSE_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_RewardId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DISPATCHITEMTONPCWAREHOUSE_SET_REWARDID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DISPATCHITEMTONPCWAREHOUSE_GET_PARSER_OFFSET))();
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DISPATCHITEMTONPCWAREHOUSE_GET_NPCCFGID_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DISPATCHITEMTONPCWAREHOUSE_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DISPATCHITEMTONPCWAREHOUSE_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::DispatchItemToNpcWarehouse* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::DispatchItemToNpcWarehouse*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DISPATCHITEMTONPCWAREHOUSE_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DISPATCHITEMTONPCWAREHOUSE_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DISPATCHITEMTONPCWAREHOUSE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::DispatchItemToNpcWarehouse* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::DispatchItemToNpcWarehouse*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DISPATCHITEMTONPCWAREHOUSE_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::HYGProtoTool::DispatchItemToNpcWarehouse*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::DispatchItemToNpcWarehouse*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DISPATCHITEMTONPCWAREHOUSE_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt32 get_RewardId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DISPATCHITEMTONPCWAREHOUSE_GET_REWARDID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DISPATCHITEMTONPCWAREHOUSE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::HYGProtoTool::DispatchItemToNpcWarehouse* CreateInstance()
		{
			return ((::HYGProtoTool::DispatchItemToNpcWarehouse*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DISPATCHITEMTONPCWAREHOUSE_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DISPATCHITEMTONPCWAREHOUSE_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DISPATCHITEMTONPCWAREHOUSE_CALCULATESIZE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::DispatchItemToNpcWarehouse*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::DispatchItemToNpcWarehouse*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DISPATCHITEMTONPCWAREHOUSE_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DISPATCHITEMTONPCWAREHOUSE_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::HYGProtoTool::DispatchItemToNpcWarehouse* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::DispatchItemToNpcWarehouse*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DISPATCHITEMTONPCWAREHOUSE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::HYGProtoTool::DispatchItemToNpcWarehouse* Clone()
		{
			return ((::HYGProtoTool::DispatchItemToNpcWarehouse*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DISPATCHITEMTONPCWAREHOUSE_CLONE_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DISPATCHITEMTONPCWAREHOUSE___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}
	};
}
