#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class Vector; }
namespace System { class String; }

#define HYGPROTOTOOL_CONDITION_GALAXYPOSTION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0xB2839E0)
#define HYGPROTOTOOL_CONDITION_GALAXYPOSTION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0xB283A90)
#define HYGPROTOTOOL_CONDITION_GALAXYPOSTION_CLEAR_OFFSET UNITYSDK_OFFSET(0xB284720)
#define HYGPROTOTOOL_CONDITION_GALAXYPOSTION_CLONE_OFFSET UNITYSDK_OFFSET(0xB284540)
#define HYGPROTOTOOL_CONDITION_GALAXYPOSTION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xB283D40)
#define HYGPROTOTOOL_CONDITION_GALAXYPOSTION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0xB284450)
#define HYGPROTOTOOL_CONDITION_GALAXYPOSTION_EQUALS_OFFSET UNITYSDK_OFFSET(0xB283D30)
#define HYGPROTOTOOL_CONDITION_GALAXYPOSTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xB283C70)
#define HYGPROTOTOOL_CONDITION_GALAXYPOSTION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0xB284B00)
#define HYGPROTOTOOL_CONDITION_GALAXYPOSTION_GET_POSITIONINFO_OFFSET UNITYSDK_OFFSET(0xB284B50)
#define HYGPROTOTOOL_CONDITION_GALAXYPOSTION_GET_POSITION_OFFSET UNITYSDK_OFFSET(0xB284B30)
#define HYGPROTOTOOL_CONDITION_GALAXYPOSTION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0xB284160)
#define HYGPROTOTOOL_CONDITION_GALAXYPOSTION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0xB283F30)
#define HYGPROTOTOOL_CONDITION_GALAXYPOSTION_ONCLONE_OFFSET UNITYSDK_OFFSET(0xB284330)
#define HYGPROTOTOOL_CONDITION_GALAXYPOSTION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xB283E50)
#define HYGPROTOTOOL_CONDITION_GALAXYPOSTION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0xB284B60)
#define HYGPROTOTOOL_CONDITION_GALAXYPOSTION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0xB2848F0)
#define HYGPROTOTOOL_CONDITION_GALAXYPOSTION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xB283BC0)
#define HYGPROTOTOOL_CONDITION_GALAXYPOSTION_SET_POSITIONINFO_OFFSET UNITYSDK_OFFSET(0xB284110)
#define HYGPROTOTOOL_CONDITION_GALAXYPOSTION_SET_POSITION_OFFSET UNITYSDK_OFFSET(0xB284530)
#define HYGPROTOTOOL_CONDITION_GALAXYPOSTION_TOSTRING_OFFSET UNITYSDK_OFFSET(0xB284D80)
#define HYGPROTOTOOL_CONDITION_GALAXYPOSTION_WRITETO_OFFSET UNITYSDK_OFFSET(0xB283860)
#define HYGPROTOTOOL_CONDITION_GALAXYPOSTION__CCTOR_OFFSET UNITYSDK_OFFSET(0xB284680)
#define HYGPROTOTOOL_CONDITION_GALAXYPOSTION__CTOR_1_OFFSET UNITYSDK_OFFSET(0xB283840)
#define HYGPROTOTOOL_CONDITION_GALAXYPOSTION__CTOR_OFFSET UNITYSDK_OFFSET(0xB2837E0)
#define HYGPROTOTOOL_CONDITION_GALAXYPOSTION___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xB284B40)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int GalaxyPostion_TypeDefinitionIndex = 6866;

	class GalaxyPostion : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(GalaxyPostion_TypeDefinitionIndex)->GetStaticField(0x7E58, 2);
		}
		::System::String* positionInfo_; // 0x20
		::Proto::Vector* position_; // 0x28

		::System::Void _ctor(::HYGProtoTool::Condition::GalaxyPostion* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::GalaxyPostion*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_GALAXYPOSTION__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_GALAXYPOSTION__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_GALAXYPOSTION__CCTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_GALAXYPOSTION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_GALAXYPOSTION_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_GALAXYPOSTION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::HYGProtoTool::Condition::GalaxyPostion* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::Condition::GalaxyPostion*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_GALAXYPOSTION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::HYGProtoTool::Condition::GalaxyPostion* CreateInstance()
		{
			return ((::HYGProtoTool::Condition::GalaxyPostion*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_GALAXYPOSTION_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::HYGProtoTool::Condition::GalaxyPostion* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::GalaxyPostion*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_GALAXYPOSTION_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_PositionInfo(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_GALAXYPOSTION_SET_POSITIONINFO_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_GALAXYPOSTION_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_GALAXYPOSTION_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::HYGProtoTool::Condition::GalaxyPostion*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::GalaxyPostion*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_GALAXYPOSTION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_GALAXYPOSTION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Position(::Proto::Vector* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Vector*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_GALAXYPOSTION_SET_POSITION_OFFSET))(this, E195662459BB85EA);
		}

		::HYGProtoTool::Condition::GalaxyPostion* Clone()
		{
			return ((::HYGProtoTool::Condition::GalaxyPostion*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_GALAXYPOSTION_CLONE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::Condition::GalaxyPostion* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::GalaxyPostion*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_GALAXYPOSTION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_GALAXYPOSTION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_GALAXYPOSTION_GET_PARSER_OFFSET))();
		}

		::Proto::Vector* get_Position()
		{
			return ((::Proto::Vector*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_GALAXYPOSTION_GET_POSITION_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_GALAXYPOSTION___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::String* get_PositionInfo()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_GALAXYPOSTION_GET_POSITIONINFO_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_GALAXYPOSTION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::Condition::GalaxyPostion*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::Condition::GalaxyPostion*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_GALAXYPOSTION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_GALAXYPOSTION_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_GALAXYPOSTION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}
	};
}
