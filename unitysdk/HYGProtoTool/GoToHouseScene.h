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

#define HYGPROTOTOOL_GOTOHOUSESCENE_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6A0FC70)
#define HYGPROTOTOOL_GOTOHOUSESCENE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6A0FDD0)
#define HYGPROTOTOOL_GOTOHOUSESCENE_CLEAR_OFFSET UNITYSDK_OFFSET(0x6A0FEF0)
#define HYGPROTOTOOL_GOTOHOUSESCENE_CLONE_OFFSET UNITYSDK_OFFSET(0x6A10030)
#define HYGPROTOTOOL_GOTOHOUSESCENE_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A10790)
#define HYGPROTOTOOL_GOTOHOUSESCENE_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6A0F680)
#define HYGPROTOTOOL_GOTOHOUSESCENE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6A109A0)
#define HYGPROTOTOOL_GOTOHOUSESCENE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A10290)
#define HYGPROTOTOOL_GOTOHOUSESCENE_GET_NPCCONFIGID_OFFSET UNITYSDK_OFFSET(0x6A10990)
#define HYGPROTOTOOL_GOTOHOUSESCENE_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6A103B0)
#define HYGPROTOTOOL_GOTOHOUSESCENE_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6A0FD20)
#define HYGPROTOTOOL_GOTOHOUSESCENE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A0F870)
#define HYGPROTOTOOL_GOTOHOUSESCENE_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6A0F560)
#define HYGPROTOTOOL_GOTOHOUSESCENE_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A10520)
#define HYGPROTOTOOL_GOTOHOUSESCENE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A103F0)
#define HYGPROTOTOOL_GOTOHOUSESCENE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6A10600)
#define HYGPROTOTOOL_GOTOHOUSESCENE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A101B0)
#define HYGPROTOTOOL_GOTOHOUSESCENE_SET_NPCCONFIGID_OFFSET UNITYSDK_OFFSET(0x6A101A0)
#define HYGPROTOTOOL_GOTOHOUSESCENE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6A0FA40)
#define HYGPROTOTOOL_GOTOHOUSESCENE_WRITETO_OFFSET UNITYSDK_OFFSET(0x6A0FAF0)
#define HYGPROTOTOOL_GOTOHOUSESCENE__CCTOR_OFFSET UNITYSDK_OFFSET(0x6A108C0)
#define HYGPROTOTOOL_GOTOHOUSESCENE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6A10500)
#define HYGPROTOTOOL_GOTOHOUSESCENE__CTOR_OFFSET UNITYSDK_OFFSET(0x6A10160)
#define HYGPROTOTOOL_GOTOHOUSESCENE___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6A0F550)

namespace HYGProtoTool
{
	inline static constexpr unsigned int GoToHouseScene_TypeDefinitionIndex = 32821;

	class GoToHouseScene : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(GoToHouseScene_TypeDefinitionIndex)->GetStaticField(0x15E78, 2);
		}
		::System::UInt32 npcConfigId_; // 0x20

		::System::Void _ctor(::HYGProtoTool::GoToHouseScene* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::GoToHouseScene*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GOTOHOUSESCENE__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GOTOHOUSESCENE__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GOTOHOUSESCENE__CCTOR_OFFSET))();
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GOTOHOUSESCENE___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::HYGProtoTool::GoToHouseScene*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::GoToHouseScene*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GOTOHOUSESCENE_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GOTOHOUSESCENE_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GOTOHOUSESCENE_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GOTOHOUSESCENE_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::GoToHouseScene* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::GoToHouseScene*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GOTOHOUSESCENE_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GOTOHOUSESCENE_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GOTOHOUSESCENE_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::HYGProtoTool::GoToHouseScene* Clone()
		{
			return ((::HYGProtoTool::GoToHouseScene*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GOTOHOUSESCENE_CLONE_OFFSET))(this);
		}

		::System::Void set_NpcConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GOTOHOUSESCENE_SET_NPCCONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GOTOHOUSESCENE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GOTOHOUSESCENE_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::GoToHouseScene* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::GoToHouseScene*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GOTOHOUSESCENE_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GOTOHOUSESCENE_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GOTOHOUSESCENE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::GoToHouseScene*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::GoToHouseScene*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GOTOHOUSESCENE_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GOTOHOUSESCENE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::HYGProtoTool::GoToHouseScene* CreateInstance()
		{
			return ((::HYGProtoTool::GoToHouseScene*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GOTOHOUSESCENE_CREATEINSTANCE_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GOTOHOUSESCENE_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_NpcConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GOTOHOUSESCENE_GET_NPCCONFIGID_OFFSET))(this);
		}

		::System::Boolean Equals(::HYGProtoTool::GoToHouseScene* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::GoToHouseScene*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GOTOHOUSESCENE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
