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

#define HYGPROTOTOOL_TRYPLANETTREEUPGRADE_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x679C310)
#define HYGPROTOTOOL_TRYPLANETTREEUPGRADE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x679CDC0)
#define HYGPROTOTOOL_TRYPLANETTREEUPGRADE_CLEAR_OFFSET UNITYSDK_OFFSET(0x679CBE0)
#define HYGPROTOTOOL_TRYPLANETTREEUPGRADE_CLONE_OFFSET UNITYSDK_OFFSET(0x679C7A0)
#define HYGPROTOTOOL_TRYPLANETTREEUPGRADE_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x679D0D0)
#define HYGPROTOTOOL_TRYPLANETTREEUPGRADE_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x679CA00)
#define HYGPROTOTOOL_TRYPLANETTREEUPGRADE_EQUALS_OFFSET UNITYSDK_OFFSET(0x679CE60)
#define HYGPROTOTOOL_TRYPLANETTREEUPGRADE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x679C4A0)
#define HYGPROTOTOOL_TRYPLANETTREEUPGRADE_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x679CE70)
#define HYGPROTOTOOL_TRYPLANETTREEUPGRADE_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x679D200)
#define HYGPROTOTOOL_TRYPLANETTREEUPGRADE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x679D030)
#define HYGPROTOTOOL_TRYPLANETTREEUPGRADE_ONCLONE_OFFSET UNITYSDK_OFFSET(0x679C8C0)
#define HYGPROTOTOOL_TRYPLANETTREEUPGRADE_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x679C6A0)
#define HYGPROTOTOOL_TRYPLANETTREEUPGRADE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x679C5C0)
#define HYGPROTOTOOL_TRYPLANETTREEUPGRADE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x679CD20)
#define HYGPROTOTOOL_TRYPLANETTREEUPGRADE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x679C3C0)
#define HYGPROTOTOOL_TRYPLANETTREEUPGRADE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x679CF80)
#define HYGPROTOTOOL_TRYPLANETTREEUPGRADE_WRITETO_OFFSET UNITYSDK_OFFSET(0x679C190)
#define HYGPROTOTOOL_TRYPLANETTREEUPGRADE__CCTOR_OFFSET UNITYSDK_OFFSET(0x679CEB0)
#define HYGPROTOTOOL_TRYPLANETTREEUPGRADE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x679C9E0)
#define HYGPROTOTOOL_TRYPLANETTREEUPGRADE__CTOR_OFFSET UNITYSDK_OFFSET(0x679C780)
#define HYGPROTOTOOL_TRYPLANETTREEUPGRADE___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x679D3D0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int TryPlanetTreeUpgrade_TypeDefinitionIndex = 31593;

	class TryPlanetTreeUpgrade : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TryPlanetTreeUpgrade_TypeDefinitionIndex)->GetStaticField(0x15FC8, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_TRYPLANETTREEUPGRADE__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HYGProtoTool::TryPlanetTreeUpgrade* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::TryPlanetTreeUpgrade*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_TRYPLANETTREEUPGRADE__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_TRYPLANETTREEUPGRADE__CCTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_TRYPLANETTREEUPGRADE_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_TRYPLANETTREEUPGRADE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_TRYPLANETTREEUPGRADE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::TryPlanetTreeUpgrade*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::TryPlanetTreeUpgrade*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_TRYPLANETTREEUPGRADE_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::HYGProtoTool::TryPlanetTreeUpgrade* Clone()
		{
			return ((::HYGProtoTool::TryPlanetTreeUpgrade*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_TRYPLANETTREEUPGRADE_CLONE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::TryPlanetTreeUpgrade* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::TryPlanetTreeUpgrade*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_TRYPLANETTREEUPGRADE_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_TRYPLANETTREEUPGRADE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_TRYPLANETTREEUPGRADE_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_TRYPLANETTREEUPGRADE_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::HYGProtoTool::TryPlanetTreeUpgrade* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::TryPlanetTreeUpgrade*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_TRYPLANETTREEUPGRADE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_TRYPLANETTREEUPGRADE_GET_PARSER_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_TRYPLANETTREEUPGRADE_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_TRYPLANETTREEUPGRADE_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::HYGProtoTool::TryPlanetTreeUpgrade*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::TryPlanetTreeUpgrade*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_TRYPLANETTREEUPGRADE_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom(::HYGProtoTool::TryPlanetTreeUpgrade* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::TryPlanetTreeUpgrade*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_TRYPLANETTREEUPGRADE_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::HYGProtoTool::TryPlanetTreeUpgrade* CreateInstance()
		{
			return ((::HYGProtoTool::TryPlanetTreeUpgrade*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_TRYPLANETTREEUPGRADE_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_TRYPLANETTREEUPGRADE_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_TRYPLANETTREEUPGRADE_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_TRYPLANETTREEUPGRADE___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}
	};
}
