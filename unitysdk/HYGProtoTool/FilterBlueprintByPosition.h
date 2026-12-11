#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class CircleArea; }
namespace System { class String; }

#define HYGPROTOTOOL_FILTERBLUEPRINTBYPOSITION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7D83DD0)
#define HYGPROTOTOOL_FILTERBLUEPRINTBYPOSITION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7D83E80)
#define HYGPROTOTOOL_FILTERBLUEPRINTBYPOSITION_CLEAR_OFFSET UNITYSDK_OFFSET(0x7D83860)
#define HYGPROTOTOOL_FILTERBLUEPRINTBYPOSITION_CLONE_OFFSET UNITYSDK_OFFSET(0x7D83350)
#define HYGPROTOTOOL_FILTERBLUEPRINTBYPOSITION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D84030)
#define HYGPROTOTOOL_FILTERBLUEPRINTBYPOSITION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7D83A40)
#define HYGPROTOTOOL_FILTERBLUEPRINTBYPOSITION_EQUALS_OFFSET UNITYSDK_OFFSET(0x7D83270)
#define HYGPROTOTOOL_FILTERBLUEPRINTBYPOSITION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D837A0)
#define HYGPROTOTOOL_FILTERBLUEPRINTBYPOSITION_GET_LOCATEDINCIRCLE_OFFSET UNITYSDK_OFFSET(0x7D83260)
#define HYGPROTOTOOL_FILTERBLUEPRINTBYPOSITION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7D83320)
#define HYGPROTOTOOL_FILTERBLUEPRINTBYPOSITION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7D843C0)
#define HYGPROTOTOOL_FILTERBLUEPRINTBYPOSITION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D84270)
#define HYGPROTOTOOL_FILTERBLUEPRINTBYPOSITION_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7D834F0)
#define HYGPROTOTOOL_FILTERBLUEPRINTBYPOSITION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D83F50)
#define HYGPROTOTOOL_FILTERBLUEPRINTBYPOSITION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D83110)
#define HYGPROTOTOOL_FILTERBLUEPRINTBYPOSITION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7D84130)
#define HYGPROTOTOOL_FILTERBLUEPRINTBYPOSITION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D836F0)
#define HYGPROTOTOOL_FILTERBLUEPRINTBYPOSITION_SET_LOCATEDINCIRCLE_OFFSET UNITYSDK_OFFSET(0x7D83100)
#define HYGPROTOTOOL_FILTERBLUEPRINTBYPOSITION_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7D83BA0)
#define HYGPROTOTOOL_FILTERBLUEPRINTBYPOSITION_WRITETO_OFFSET UNITYSDK_OFFSET(0x7D83C50)
#define HYGPROTOTOOL_FILTERBLUEPRINTBYPOSITION__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D83280)
#define HYGPROTOTOOL_FILTERBLUEPRINTBYPOSITION__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7D836D0)
#define HYGPROTOTOOL_FILTERBLUEPRINTBYPOSITION__CTOR_OFFSET UNITYSDK_OFFSET(0x7D83610)
#define HYGPROTOTOOL_FILTERBLUEPRINTBYPOSITION___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7D843B0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int FilterBlueprintByPosition_TypeDefinitionIndex = 39090;

	class FilterBlueprintByPosition : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FilterBlueprintByPosition_TypeDefinitionIndex)->GetStaticField(0x10DE8, 2);
		}
		::Proto::CircleArea* locatedInCircle_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBLUEPRINTBYPOSITION__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::HYGProtoTool::FilterBlueprintByPosition* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterBlueprintByPosition*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBLUEPRINTBYPOSITION__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBLUEPRINTBYPOSITION__CTOR_1_OFFSET))(this);
		}

		::System::Void set_LocatedInCircle(::Proto::CircleArea* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CircleArea*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBLUEPRINTBYPOSITION_SET_LOCATEDINCIRCLE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBLUEPRINTBYPOSITION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::CircleArea* get_LocatedInCircle()
		{
			return ((::Proto::CircleArea*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBLUEPRINTBYPOSITION_GET_LOCATEDINCIRCLE_OFFSET))(this);
		}

		::System::Boolean Equals(::HYGProtoTool::FilterBlueprintByPosition* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::FilterBlueprintByPosition*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBLUEPRINTBYPOSITION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBLUEPRINTBYPOSITION_GET_PARSER_OFFSET))();
		}

		::HYGProtoTool::FilterBlueprintByPosition* Clone()
		{
			return ((::HYGProtoTool::FilterBlueprintByPosition*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBLUEPRINTBYPOSITION_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBLUEPRINTBYPOSITION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBLUEPRINTBYPOSITION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::HYGProtoTool::FilterBlueprintByPosition*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterBlueprintByPosition*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBLUEPRINTBYPOSITION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBLUEPRINTBYPOSITION_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBLUEPRINTBYPOSITION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBLUEPRINTBYPOSITION_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBLUEPRINTBYPOSITION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::FilterBlueprintByPosition*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::FilterBlueprintByPosition*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBLUEPRINTBYPOSITION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::HYGProtoTool::FilterBlueprintByPosition* CreateInstance()
		{
			return ((::HYGProtoTool::FilterBlueprintByPosition*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBLUEPRINTBYPOSITION_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBLUEPRINTBYPOSITION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::HYGProtoTool::FilterBlueprintByPosition* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterBlueprintByPosition*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBLUEPRINTBYPOSITION_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::FilterBlueprintByPosition* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterBlueprintByPosition*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBLUEPRINTBYPOSITION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBLUEPRINTBYPOSITION___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBLUEPRINTBYPOSITION_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBLUEPRINTBYPOSITION_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
