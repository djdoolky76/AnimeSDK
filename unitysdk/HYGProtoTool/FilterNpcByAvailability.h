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

#define HYGPROTOTOOL_FILTERNPCBYAVAILABILITY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x8207C10)
#define HYGPROTOTOOL_FILTERNPCBYAVAILABILITY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x8208090)
#define HYGPROTOTOOL_FILTERNPCBYAVAILABILITY_CLEAR_OFFSET UNITYSDK_OFFSET(0x8208700)
#define HYGPROTOTOOL_FILTERNPCBYAVAILABILITY_CLONE_OFFSET UNITYSDK_OFFSET(0x8208A40)
#define HYGPROTOTOOL_FILTERNPCBYAVAILABILITY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8208210)
#define HYGPROTOTOOL_FILTERNPCBYAVAILABILITY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x82084F0)
#define HYGPROTOTOOL_FILTERNPCBYAVAILABILITY_EQUALS_OFFSET UNITYSDK_OFFSET(0x8208BB0)
#define HYGPROTOTOOL_FILTERNPCBYAVAILABILITY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8207FD0)
#define HYGPROTOTOOL_FILTERNPCBYAVAILABILITY_GET_ISFINISHSTARWISH_OFFSET UNITYSDK_OFFSET(0x8208A30)
#define HYGPROTOTOOL_FILTERNPCBYAVAILABILITY_GET_ISINUSE_OFFSET UNITYSDK_OFFSET(0x8207F10)
#define HYGPROTOTOOL_FILTERNPCBYAVAILABILITY_GET_ISOBTAIN_OFFSET UNITYSDK_OFFSET(0x8207A80)
#define HYGPROTOTOOL_FILTERNPCBYAVAILABILITY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x82079A0)
#define HYGPROTOTOOL_FILTERNPCBYAVAILABILITY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x8208850)
#define HYGPROTOTOOL_FILTERNPCBYAVAILABILITY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x82078D0)
#define HYGPROTOTOOL_FILTERNPCBYAVAILABILITY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x8208400)
#define HYGPROTOTOOL_FILTERNPCBYAVAILABILITY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8208150)
#define HYGPROTOTOOL_FILTERNPCBYAVAILABILITY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x82076E0)
#define HYGPROTOTOOL_FILTERNPCBYAVAILABILITY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x8207CC0)
#define HYGPROTOTOOL_FILTERNPCBYAVAILABILITY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8207F20)
#define HYGPROTOTOOL_FILTERNPCBYAVAILABILITY_SET_ISFINISHSTARWISH_OFFSET UNITYSDK_OFFSET(0x8208840)
#define HYGPROTOTOOL_FILTERNPCBYAVAILABILITY_SET_ISINUSE_OFFSET UNITYSDK_OFFSET(0x8208BC0)
#define HYGPROTOTOOL_FILTERNPCBYAVAILABILITY_SET_ISOBTAIN_OFFSET UNITYSDK_OFFSET(0x82086F0)
#define HYGPROTOTOOL_FILTERNPCBYAVAILABILITY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x82079D0)
#define HYGPROTOTOOL_FILTERNPCBYAVAILABILITY_WRITETO_OFFSET UNITYSDK_OFFSET(0x8207A90)
#define HYGPROTOTOOL_FILTERNPCBYAVAILABILITY__CCTOR_OFFSET UNITYSDK_OFFSET(0x8207830)
#define HYGPROTOTOOL_FILTERNPCBYAVAILABILITY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8208B60)
#define HYGPROTOTOOL_FILTERNPCBYAVAILABILITY__CTOR_OFFSET UNITYSDK_OFFSET(0x82083E0)
#define HYGPROTOTOOL_FILTERNPCBYAVAILABILITY___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8208A20)

namespace HYGProtoTool
{
	inline static constexpr unsigned int FilterNpcByAvailability_TypeDefinitionIndex = 28302;

	class FilterNpcByAvailability : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FilterNpcByAvailability_TypeDefinitionIndex)->GetStaticField(0x10F28, 2);
		}
		::System::Boolean isObtain_; // 0x20
		::System::Boolean isFinishStarWish_; // 0x21
		::System::Boolean isInuse_; // 0x22

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERNPCBYAVAILABILITY__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERNPCBYAVAILABILITY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HYGProtoTool::FilterNpcByAvailability* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterNpcByAvailability*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERNPCBYAVAILABILITY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERNPCBYAVAILABILITY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::HYGProtoTool::FilterNpcByAvailability* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterNpcByAvailability*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERNPCBYAVAILABILITY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERNPCBYAVAILABILITY_GET_PARSER_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERNPCBYAVAILABILITY_TOSTRING_OFFSET))(this);
		}

		::System::Boolean get_IsObtain()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERNPCBYAVAILABILITY_GET_ISOBTAIN_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERNPCBYAVAILABILITY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERNPCBYAVAILABILITY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean get_IsInuse()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERNPCBYAVAILABILITY_GET_ISINUSE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERNPCBYAVAILABILITY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERNPCBYAVAILABILITY_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERNPCBYAVAILABILITY_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::FilterNpcByAvailability*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::FilterNpcByAvailability*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERNPCBYAVAILABILITY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::HYGProtoTool::FilterNpcByAvailability* CreateInstance()
		{
			return ((::HYGProtoTool::FilterNpcByAvailability*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERNPCBYAVAILABILITY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void OnClone(::HYGProtoTool::FilterNpcByAvailability*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterNpcByAvailability*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERNPCBYAVAILABILITY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_IsObtain(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERNPCBYAVAILABILITY_SET_ISOBTAIN_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::FilterNpcByAvailability* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterNpcByAvailability*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERNPCBYAVAILABILITY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_IsFinishStarWish(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERNPCBYAVAILABILITY_SET_ISFINISHSTARWISH_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERNPCBYAVAILABILITY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERNPCBYAVAILABILITY___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Boolean get_IsFinishStarWish()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERNPCBYAVAILABILITY_GET_ISFINISHSTARWISH_OFFSET))(this);
		}

		::HYGProtoTool::FilterNpcByAvailability* Clone()
		{
			return ((::HYGProtoTool::FilterNpcByAvailability*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERNPCBYAVAILABILITY_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERNPCBYAVAILABILITY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean Equals(::HYGProtoTool::FilterNpcByAvailability* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::FilterNpcByAvailability*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERNPCBYAVAILABILITY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERNPCBYAVAILABILITY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_IsInuse(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERNPCBYAVAILABILITY_SET_ISINUSE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
