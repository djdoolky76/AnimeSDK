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

#define HYGPROTOTOOL_REMOVEINSTANCESCENE_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x8063280)
#define HYGPROTOTOOL_REMOVEINSTANCESCENE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x8063890)
#define HYGPROTOTOOL_REMOVEINSTANCESCENE_CLEAR_OFFSET UNITYSDK_OFFSET(0x8063750)
#define HYGPROTOTOOL_REMOVEINSTANCESCENE_CLONE_OFFSET UNITYSDK_OFFSET(0x8063A30)
#define HYGPROTOTOOL_REMOVEINSTANCESCENE_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8063350)
#define HYGPROTOTOOL_REMOVEINSTANCESCENE_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x8063560)
#define HYGPROTOTOOL_REMOVEINSTANCESCENE_EQUALS_OFFSET UNITYSDK_OFFSET(0x8064020)
#define HYGPROTOTOOL_REMOVEINSTANCESCENE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8064070)
#define HYGPROTOTOOL_REMOVEINSTANCESCENE_GET_FROMSCENEID_OFFSET UNITYSDK_OFFSET(0x8063340)
#define HYGPROTOTOOL_REMOVEINSTANCESCENE_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x8064030)
#define HYGPROTOTOOL_REMOVEINSTANCESCENE_GET_REMOVESCENEID_OFFSET UNITYSDK_OFFSET(0x80641A0)
#define HYGPROTOTOOL_REMOVEINSTANCESCENE_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x8063F60)
#define HYGPROTOTOOL_REMOVEINSTANCESCENE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x8063CD0)
#define HYGPROTOTOOL_REMOVEINSTANCESCENE_ONCLONE_OFFSET UNITYSDK_OFFSET(0x8063B60)
#define HYGPROTOTOOL_REMOVEINSTANCESCENE_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8063480)
#define HYGPROTOTOOL_REMOVEINSTANCESCENE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x80641B0)
#define HYGPROTOTOOL_REMOVEINSTANCESCENE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x80643B0)
#define HYGPROTOTOOL_REMOVEINSTANCESCENE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x80642D0)
#define HYGPROTOTOOL_REMOVEINSTANCESCENE_SET_FROMSCENEID_OFFSET UNITYSDK_OFFSET(0x8063EA0)
#define HYGPROTOTOOL_REMOVEINSTANCESCENE_SET_REMOVESCENEID_OFFSET UNITYSDK_OFFSET(0x8063330)
#define HYGPROTOTOOL_REMOVEINSTANCESCENE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8063EB0)
#define HYGPROTOTOOL_REMOVEINSTANCESCENE_WRITETO_OFFSET UNITYSDK_OFFSET(0x8063100)
#define HYGPROTOTOOL_REMOVEINSTANCESCENE__CCTOR_OFFSET UNITYSDK_OFFSET(0x8063030)
#define HYGPROTOTOOL_REMOVEINSTANCESCENE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8063C80)
#define HYGPROTOTOOL_REMOVEINSTANCESCENE__CTOR_OFFSET UNITYSDK_OFFSET(0x8063010)
#define HYGPROTOTOOL_REMOVEINSTANCESCENE___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8064190)

namespace HYGProtoTool
{
	inline static constexpr unsigned int RemoveInstanceScene_TypeDefinitionIndex = 40516;

	class RemoveInstanceScene : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(RemoveInstanceScene_TypeDefinitionIndex)->GetStaticField(0x15F38, 2);
		}
		::System::UInt32 removeSceneId_; // 0x20
		::System::UInt32 fromSceneId_; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEINSTANCESCENE__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEINSTANCESCENE__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::HYGProtoTool::RemoveInstanceScene* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::RemoveInstanceScene*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEINSTANCESCENE__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEINSTANCESCENE_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_RemoveSceneId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEINSTANCESCENE_SET_REMOVESCENEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_FromSceneId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEINSTANCESCENE_GET_FROMSCENEID_OFFSET))(this);
		}

		static ::HYGProtoTool::RemoveInstanceScene* CreateInstance()
		{
			return ((::HYGProtoTool::RemoveInstanceScene*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEINSTANCESCENE_CREATEINSTANCE_OFFSET))();
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::RemoveInstanceScene* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::RemoveInstanceScene*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEINSTANCESCENE_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEINSTANCESCENE_CALCULATESIZE_OFFSET))(this);
		}

		::HYGProtoTool::RemoveInstanceScene* Clone()
		{
			return ((::HYGProtoTool::RemoveInstanceScene*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEINSTANCESCENE_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEINSTANCESCENE_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_FromSceneId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEINSTANCESCENE_SET_FROMSCENEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEINSTANCESCENE_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::RemoveInstanceScene* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::RemoveInstanceScene*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEINSTANCESCENE_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::HYGProtoTool::RemoveInstanceScene* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::RemoveInstanceScene*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEINSTANCESCENE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::RemoveInstanceScene*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::RemoveInstanceScene*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEINSTANCESCENE_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEINSTANCESCENE_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEINSTANCESCENE_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEINSTANCESCENE___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::UInt32 get_RemoveSceneId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEINSTANCESCENE_GET_REMOVESCENEID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEINSTANCESCENE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::HYGProtoTool::RemoveInstanceScene*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::RemoveInstanceScene*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEINSTANCESCENE_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEINSTANCESCENE_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEINSTANCESCENE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEINSTANCESCENE_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEINSTANCESCENE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
