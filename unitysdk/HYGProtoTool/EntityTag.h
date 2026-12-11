#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define HYGPROTOTOOL_ENTITYTAG_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x8073DF0)
#define HYGPROTOTOOL_ENTITYTAG_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x8073EA0)
#define HYGPROTOTOOL_ENTITYTAG_CLEAR_OFFSET UNITYSDK_OFFSET(0x8075460)
#define HYGPROTOTOOL_ENTITYTAG_CLONE_OFFSET UNITYSDK_OFFSET(0x80751F0)
#define HYGPROTOTOOL_ENTITYTAG_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8074570)
#define HYGPROTOTOOL_ENTITYTAG_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x80750C0)
#define HYGPROTOTOOL_ENTITYTAG_EQUALS_OFFSET UNITYSDK_OFFSET(0x80747F0)
#define HYGPROTOTOOL_ENTITYTAG_GET_CATEGORY_OFFSET UNITYSDK_OFFSET(0x8073C10)
#define HYGPROTOTOOL_ENTITYTAG_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x80738B0)
#define HYGPROTOTOOL_ENTITYTAG_GET_ENUMID_OFFSET UNITYSDK_OFFSET(0x8074140)
#define HYGPROTOTOOL_ENTITYTAG_GET_ICON_OFFSET UNITYSDK_OFFSET(0x8075600)
#define HYGPROTOTOOL_ENTITYTAG_GET_MAINTAG_OFFSET UNITYSDK_OFFSET(0x80751D0)
#define HYGPROTOTOOL_ENTITYTAG_GET_NAME_OFFSET UNITYSDK_OFFSET(0x8073B20)
#define HYGPROTOTOOL_ENTITYTAG_GET_PARENTTAGLIST_OFFSET UNITYSDK_OFFSET(0x80751E0)
#define HYGPROTOTOOL_ENTITYTAG_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x8075610)
#define HYGPROTOTOOL_ENTITYTAG_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x8075310)
#define HYGPROTOTOOL_ENTITYTAG_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x8074800)
#define HYGPROTOTOOL_ENTITYTAG_ONCLONE_OFFSET UNITYSDK_OFFSET(0x8074FA0)
#define HYGPROTOTOOL_ENTITYTAG_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8074710)
#define HYGPROTOTOOL_ENTITYTAG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x8074150)
#define HYGPROTOTOOL_ENTITYTAG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x80749D0)
#define HYGPROTOTOOL_ENTITYTAG_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8074EC0)
#define HYGPROTOTOOL_ENTITYTAG_SET_CATEGORY_OFFSET UNITYSDK_OFFSET(0x8073C20)
#define HYGPROTOTOOL_ENTITYTAG_SET_ENUMID_OFFSET UNITYSDK_OFFSET(0x8075300)
#define HYGPROTOTOOL_ENTITYTAG_SET_ICON_OFFSET UNITYSDK_OFFSET(0x80744D0)
#define HYGPROTOTOOL_ENTITYTAG_SET_MAINTAG_OFFSET UNITYSDK_OFFSET(0x8074520)
#define HYGPROTOTOOL_ENTITYTAG_SET_NAME_OFFSET UNITYSDK_OFFSET(0x8074480)
#define HYGPROTOTOOL_ENTITYTAG_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8073800)
#define HYGPROTOTOOL_ENTITYTAG_WRITETO_OFFSET UNITYSDK_OFFSET(0x8073C70)
#define HYGPROTOTOOL_ENTITYTAG__CCTOR_OFFSET UNITYSDK_OFFSET(0x8073B30)
#define HYGPROTOTOOL_ENTITYTAG__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8073A90)
#define HYGPROTOTOOL_ENTITYTAG__CTOR_OFFSET UNITYSDK_OFFSET(0x80739C0)
#define HYGPROTOTOOL_ENTITYTAG___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x80755F0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int EntityTag_TypeDefinitionIndex = 40548;

	class EntityTag : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(EntityTag_TypeDefinitionIndex)->GetStaticField(0x1C8B8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_parentTagList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(EntityTag_TypeDefinitionIndex)->GetStaticField(0x1C8C0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* parentTagList_; // 0x20
		::System::String* name_; // 0x28
		::System::String* icon_; // 0x30
		::System::String* category_; // 0x38
		::System::String* mainTag_; // 0x40
		::System::UInt32 enumId_; // 0x48

		::System::Void _ctor(::HYGProtoTool::EntityTag* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::EntityTag*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYTAG__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYTAG__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYTAG__CTOR_1_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYTAG_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYTAG_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYTAG_GET_NAME_OFFSET))(this);
		}

		::System::String* get_Category()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYTAG_GET_CATEGORY_OFFSET))(this);
		}

		::System::Void set_Category(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYTAG_SET_CATEGORY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYTAG_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYTAG_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt32 get_EnumId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYTAG_GET_ENUMID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYTAG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::HYGProtoTool::EntityTag* CreateInstance()
		{
			return ((::HYGProtoTool::EntityTag*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYTAG_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_MainTag(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYTAG_SET_MAINTAG_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYTAG_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::HYGProtoTool::EntityTag* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::EntityTag*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYTAG_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Icon(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYTAG_SET_ICON_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYTAG_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYTAG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYTAG_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::EntityTag*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::EntityTag*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYTAG_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void OnClone(::HYGProtoTool::EntityTag*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::EntityTag*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYTAG_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* get_MainTag()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYTAG_GET_MAINTAG_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_ParentTagList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYTAG_GET_PARENTTAGLIST_OFFSET))(this);
		}

		::HYGProtoTool::EntityTag* Clone()
		{
			return ((::HYGProtoTool::EntityTag*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYTAG_CLONE_OFFSET))(this);
		}

		::System::Void set_EnumId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYTAG_SET_ENUMID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Name(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYTAG_SET_NAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::EntityTag* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::EntityTag*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYTAG_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYTAG_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::EntityTag* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::EntityTag*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYTAG_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYTAG___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::String* get_Icon()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYTAG_GET_ICON_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYTAG_GET_PARSER_OFFSET))();
		}
	};
}
