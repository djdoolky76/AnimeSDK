#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class SquareArea; }
namespace System { class String; }

#define HYGPROTOTOOL_REMOVEENTITYBYREGION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7E966E0)
#define HYGPROTOTOOL_REMOVEENTITYBYREGION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7E961E0)
#define HYGPROTOTOOL_REMOVEENTITYBYREGION_CLEAR_OFFSET UNITYSDK_OFFSET(0x7E97260)
#define HYGPROTOTOOL_REMOVEENTITYBYREGION_CLONE_OFFSET UNITYSDK_OFFSET(0x7E96FA0)
#define HYGPROTOTOOL_REMOVEENTITYBYREGION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E964B0)
#define HYGPROTOTOOL_REMOVEENTITYBYREGION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7E96E50)
#define HYGPROTOTOOL_REMOVEENTITYBYREGION_EQUALS_OFFSET UNITYSDK_OFFSET(0x7E96D20)
#define HYGPROTOTOOL_REMOVEENTITYBYREGION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E96A80)
#define HYGPROTOTOOL_REMOVEENTITYBYREGION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7E97220)
#define HYGPROTOTOOL_REMOVEENTITYBYREGION_GET_SCENEID_OFFSET UNITYSDK_OFFSET(0x7E97620)
#define HYGPROTOTOOL_REMOVEENTITYBYREGION_GET_SQUARE_OFFSET UNITYSDK_OFFSET(0x7E964A0)
#define HYGPROTOTOOL_REMOVEENTITYBYREGION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7E97450)
#define HYGPROTOTOOL_REMOVEENTITYBYREGION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E96350)
#define HYGPROTOTOOL_REMOVEENTITYBYREGION_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7E96D30)
#define HYGPROTOTOOL_REMOVEENTITYBYREGION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E965E0)
#define HYGPROTOTOOL_REMOVEENTITYBYREGION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E976E0)
#define HYGPROTOTOOL_REMOVEENTITYBYREGION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7E96790)
#define HYGPROTOTOOL_REMOVEENTITYBYREGION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E97850)
#define HYGPROTOTOOL_REMOVEENTITYBYREGION_SET_SCENEID_OFFSET UNITYSDK_OFFSET(0x7E969A0)
#define HYGPROTOTOOL_REMOVEENTITYBYREGION_SET_SQUARE_OFFSET UNITYSDK_OFFSET(0x7E97840)
#define HYGPROTOTOOL_REMOVEENTITYBYREGION_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7E97630)
#define HYGPROTOTOOL_REMOVEENTITYBYREGION_WRITETO_OFFSET UNITYSDK_OFFSET(0x7E96BA0)
#define HYGPROTOTOOL_REMOVEENTITYBYREGION__CCTOR_OFFSET UNITYSDK_OFFSET(0x7E969B0)
#define HYGPROTOTOOL_REMOVEENTITYBYREGION__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7E966C0)
#define HYGPROTOTOOL_REMOVEENTITYBYREGION__CTOR_OFFSET UNITYSDK_OFFSET(0x7E97160)
#define HYGPROTOTOOL_REMOVEENTITYBYREGION___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7E96340)

namespace HYGProtoTool
{
	inline static constexpr unsigned int RemoveEntityByRegion_TypeDefinitionIndex = 27565;

	class RemoveEntityByRegion : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(RemoveEntityByRegion_TypeDefinitionIndex)->GetStaticField(0x15F30, 2);
		}
		::Proto::SquareArea* square_; // 0x20
		::System::UInt32 sceneId_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEENTITYBYREGION__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::HYGProtoTool::RemoveEntityByRegion* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::RemoveEntityByRegion*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEENTITYBYREGION__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEENTITYBYREGION__CTOR_1_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEENTITYBYREGION_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEENTITYBYREGION___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::HYGProtoTool::RemoveEntityByRegion* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::RemoveEntityByRegion*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEENTITYBYREGION_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::SquareArea* get_Square()
		{
			return ((::Proto::SquareArea*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEENTITYBYREGION_GET_SQUARE_OFFSET))(this);
		}

		static ::HYGProtoTool::RemoveEntityByRegion* CreateInstance()
		{
			return ((::HYGProtoTool::RemoveEntityByRegion*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEENTITYBYREGION_CREATEINSTANCE_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEENTITYBYREGION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEENTITYBYREGION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_SceneId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEENTITYBYREGION_SET_SCENEID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEENTITYBYREGION_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEENTITYBYREGION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::HYGProtoTool::RemoveEntityByRegion* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::RemoveEntityByRegion*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEENTITYBYREGION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::HYGProtoTool::RemoveEntityByRegion*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::RemoveEntityByRegion*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEENTITYBYREGION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::HYGProtoTool::RemoveEntityByRegion* Clone()
		{
			return ((::HYGProtoTool::RemoveEntityByRegion*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEENTITYBYREGION_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEENTITYBYREGION_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::RemoveEntityByRegion* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::RemoveEntityByRegion*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEENTITYBYREGION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEENTITYBYREGION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::RemoveEntityByRegion*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::RemoveEntityByRegion*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEENTITYBYREGION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEENTITYBYREGION_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_SceneId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEENTITYBYREGION_GET_SCENEID_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEENTITYBYREGION_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEENTITYBYREGION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Square(::Proto::SquareArea* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SquareArea*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEENTITYBYREGION_SET_SQUARE_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEENTITYBYREGION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}
