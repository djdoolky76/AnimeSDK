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

#define HYGPROTOTOOL_FILTERBYDROPENTITY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7F4E7B0)
#define HYGPROTOTOOL_FILTERBYDROPENTITY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7F4E590)
#define HYGPROTOTOOL_FILTERBYDROPENTITY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7F4EDA0)
#define HYGPROTOTOOL_FILTERBYDROPENTITY_CLONE_OFFSET UNITYSDK_OFFSET(0x7F4EF90)
#define HYGPROTOTOOL_FILTERBYDROPENTITY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F4EAA0)
#define HYGPROTOTOOL_FILTERBYDROPENTITY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7F4EBC0)
#define HYGPROTOTOOL_FILTERBYDROPENTITY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7F4E940)
#define HYGPROTOTOOL_FILTERBYDROPENTITY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F4EED0)
#define HYGPROTOTOOL_FILTERBYDROPENTITY_GET_ISDROPENTITY_OFFSET UNITYSDK_OFFSET(0x7F4E570)
#define HYGPROTOTOOL_FILTERBYDROPENTITY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7F4E540)
#define HYGPROTOTOOL_FILTERBYDROPENTITY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7F4F6E0)
#define HYGPROTOTOOL_FILTERBYDROPENTITY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F4F510)
#define HYGPROTOTOOL_FILTERBYDROPENTITY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7F4F0A0)
#define HYGPROTOTOOL_FILTERBYDROPENTITY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F4E860)
#define HYGPROTOTOOL_FILTERBYDROPENTITY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F4F3F0)
#define HYGPROTOTOOL_FILTERBYDROPENTITY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7F4F200)
#define HYGPROTOTOOL_FILTERBYDROPENTITY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F4F340)
#define HYGPROTOTOOL_FILTERBYDROPENTITY_SET_ISDROPENTITY_OFFSET UNITYSDK_OFFSET(0x7F4E580)
#define HYGPROTOTOOL_FILTERBYDROPENTITY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7F4E9F0)
#define HYGPROTOTOOL_FILTERBYDROPENTITY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7F4E630)
#define HYGPROTOTOOL_FILTERBYDROPENTITY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7F4E950)
#define HYGPROTOTOOL_FILTERBYDROPENTITY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7F4F1C0)
#define HYGPROTOTOOL_FILTERBYDROPENTITY__CTOR_OFFSET UNITYSDK_OFFSET(0x7F4EBA0)
#define HYGPROTOTOOL_FILTERBYDROPENTITY___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7F4F500)

namespace HYGProtoTool
{
	inline static constexpr unsigned int FilterByDropEntity_TypeDefinitionIndex = 39882;

	class FilterByDropEntity : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FilterByDropEntity_TypeDefinitionIndex)->GetStaticField(0x10DF0, 2);
		}
		::System::Boolean isDropEntity_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYDROPENTITY__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYDROPENTITY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HYGProtoTool::FilterByDropEntity* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterByDropEntity*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYDROPENTITY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYDROPENTITY_GET_PARSER_OFFSET))();
		}

		::System::Boolean get_IsDropEntity()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYDROPENTITY_GET_ISDROPENTITY_OFFSET))(this);
		}

		::System::Void set_IsDropEntity(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYDROPENTITY_SET_ISDROPENTITY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYDROPENTITY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYDROPENTITY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::FilterByDropEntity*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::FilterByDropEntity*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYDROPENTITY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::HYGProtoTool::FilterByDropEntity* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::FilterByDropEntity*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYDROPENTITY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYDROPENTITY_TOSTRING_OFFSET))(this);
		}

		static ::HYGProtoTool::FilterByDropEntity* CreateInstance()
		{
			return ((::HYGProtoTool::FilterByDropEntity*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYDROPENTITY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::FilterByDropEntity* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterByDropEntity*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYDROPENTITY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYDROPENTITY_GET_DESCRIPTOR_OFFSET))();
		}

		::HYGProtoTool::FilterByDropEntity* Clone()
		{
			return ((::HYGProtoTool::FilterByDropEntity*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYDROPENTITY_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYDROPENTITY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYDROPENTITY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYDROPENTITY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYDROPENTITY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYDROPENTITY___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYDROPENTITY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYDROPENTITY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::FilterByDropEntity* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterByDropEntity*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYDROPENTITY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::HYGProtoTool::FilterByDropEntity*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterByDropEntity*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYDROPENTITY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}
