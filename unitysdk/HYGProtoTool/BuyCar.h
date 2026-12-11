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

#define HYGPROTOTOOL_BUYCAR_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x67448E0)
#define HYGPROTOTOOL_BUYCAR_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6744710)
#define HYGPROTOTOOL_BUYCAR_CLEAR_OFFSET UNITYSDK_OFFSET(0x67445D0)
#define HYGPROTOTOOL_BUYCAR_CLONE_OFFSET UNITYSDK_OFFSET(0x6744E70)
#define HYGPROTOTOOL_BUYCAR_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6743FE0)
#define HYGPROTOTOOL_BUYCAR_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6744B20)
#define HYGPROTOTOOL_BUYCAR_EQUALS_OFFSET UNITYSDK_OFFSET(0x67445C0)
#define HYGPROTOTOOL_BUYCAR_GET_CARID_OFFSET UNITYSDK_OFFSET(0x67445B0)
#define HYGPROTOTOOL_BUYCAR_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6743EC0)
#define HYGPROTOTOOL_BUYCAR_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6744D10)
#define HYGPROTOTOOL_BUYCAR_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x67442C0)
#define HYGPROTOTOOL_BUYCAR_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6744210)
#define HYGPROTOTOOL_BUYCAR_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6744D50)
#define HYGPROTOTOOL_BUYCAR_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6744110)
#define HYGPROTOTOOL_BUYCAR_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6745130)
#define HYGPROTOTOOL_BUYCAR_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6744FA0)
#define HYGPROTOTOOL_BUYCAR_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6743DE0)
#define HYGPROTOTOOL_BUYCAR_SET_CARID_OFFSET UNITYSDK_OFFSET(0x6744B10)
#define HYGPROTOTOOL_BUYCAR_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6744830)
#define HYGPROTOTOOL_BUYCAR_WRITETO_OFFSET UNITYSDK_OFFSET(0x6744990)
#define HYGPROTOTOOL_BUYCAR__CCTOR_OFFSET UNITYSDK_OFFSET(0x67444A0)
#define HYGPROTOTOOL_BUYCAR__CTOR_1_OFFSET UNITYSDK_OFFSET(0x67441F0)
#define HYGPROTOTOOL_BUYCAR__CTOR_OFFSET UNITYSDK_OFFSET(0x6744570)
#define HYGPROTOTOOL_BUYCAR___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6744490)

namespace HYGProtoTool
{
	inline static constexpr unsigned int BuyCar_TypeDefinitionIndex = 31374;

	class BuyCar : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(BuyCar_TypeDefinitionIndex)->GetStaticField(0x15D80, 2);
		}
		::System::UInt32 carId_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BUYCAR__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::HYGProtoTool::BuyCar* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::BuyCar*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BUYCAR__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BUYCAR__CTOR_1_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BUYCAR_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::HYGProtoTool::BuyCar* CreateInstance()
		{
			return ((::HYGProtoTool::BuyCar*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BUYCAR_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::HYGProtoTool::BuyCar* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::BuyCar*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BUYCAR_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BUYCAR_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BUYCAR___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::UInt32 get_CarId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BUYCAR_GET_CARID_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::BuyCar*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::BuyCar*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BUYCAR_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::HYGProtoTool::BuyCar* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::BuyCar*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BUYCAR_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BUYCAR_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BUYCAR_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BUYCAR_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BUYCAR_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BUYCAR_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_CarId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BUYCAR_SET_CARID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BUYCAR_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::BuyCar* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::BuyCar*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BUYCAR_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BUYCAR_GET_PARSER_OFFSET))();
		}

		::System::Void OnClone(::HYGProtoTool::BuyCar*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::BuyCar*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BUYCAR_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::HYGProtoTool::BuyCar* Clone()
		{
			return ((::HYGProtoTool::BuyCar*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BUYCAR_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BUYCAR_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BUYCAR_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
