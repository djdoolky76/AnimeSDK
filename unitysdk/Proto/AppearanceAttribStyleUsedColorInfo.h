#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/AppearanceAttribType.h"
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

#define PROTO_APPEARANCEATTRIBSTYLEUSEDCOLORINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6358290)
#define PROTO_APPEARANCEATTRIBSTYLEUSEDCOLORINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6358480)
#define PROTO_APPEARANCEATTRIBSTYLEUSEDCOLORINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x63583A0)
#define PROTO_APPEARANCEATTRIBSTYLEUSEDCOLORINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x6357C60)
#define PROTO_APPEARANCEATTRIBSTYLEUSEDCOLORINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6357F90)
#define PROTO_APPEARANCEATTRIBSTYLEUSEDCOLORINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x63582A0)
#define PROTO_APPEARANCEATTRIBSTYLEUSEDCOLORINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x63586D0)
#define PROTO_APPEARANCEATTRIBSTYLEUSEDCOLORINFO_GET_COLORIDLIST_OFFSET UNITYSDK_OFFSET(0x6358250)
#define PROTO_APPEARANCEATTRIBSTYLEUSEDCOLORINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6357B10)
#define PROTO_APPEARANCEATTRIBSTYLEUSEDCOLORINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6357C30)
#define PROTO_APPEARANCEATTRIBSTYLEUSEDCOLORINFO_GET_STYLEATTRIB_OFFSET UNITYSDK_OFFSET(0x6358240)
#define PROTO_APPEARANCEATTRIBSTYLEUSEDCOLORINFO_GET_STYLEID_OFFSET UNITYSDK_OFFSET(0x6358470)
#define PROTO_APPEARANCEATTRIBSTYLEUSEDCOLORINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6358060)
#define PROTO_APPEARANCEATTRIBSTYLEUSEDCOLORINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6357E60)
#define PROTO_APPEARANCEATTRIBSTYLEUSEDCOLORINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6357CB0)
#define PROTO_APPEARANCEATTRIBSTYLEUSEDCOLORINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6357A90)
#define PROTO_APPEARANCEATTRIBSTYLEUSEDCOLORINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x63578B0)
#define PROTO_APPEARANCEATTRIBSTYLEUSEDCOLORINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x63580A0)
#define PROTO_APPEARANCEATTRIBSTYLEUSEDCOLORINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6357AE0)
#define PROTO_APPEARANCEATTRIBSTYLEUSEDCOLORINFO_SET_STYLEATTRIB_OFFSET UNITYSDK_OFFSET(0x6357E20)
#define PROTO_APPEARANCEATTRIBSTYLEUSEDCOLORINFO_SET_STYLEID_OFFSET UNITYSDK_OFFSET(0x6358600)
#define PROTO_APPEARANCEATTRIBSTYLEUSEDCOLORINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6357E30)
#define PROTO_APPEARANCEATTRIBSTYLEUSEDCOLORINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x6358260)
#define PROTO_APPEARANCEATTRIBSTYLEUSEDCOLORINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x6358610)
#define PROTO_APPEARANCEATTRIBSTYLEUSEDCOLORINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6357A20)
#define PROTO_APPEARANCEATTRIBSTYLEUSEDCOLORINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x6357980)

namespace Proto
{
	inline static constexpr unsigned int AppearanceAttribStyleUsedColorInfo_TypeDefinitionIndex = 29122;

	class AppearanceAttribStyleUsedColorInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_colorIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(AppearanceAttribStyleUsedColorInfo_TypeDefinitionIndex)->GetStaticField(0x12C68, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(AppearanceAttribStyleUsedColorInfo_TypeDefinitionIndex)->GetStaticField(0x12C70, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* colorIdList_; // 0x20
		::Proto::AppearanceAttribType styleAttrib_; // 0x28
		::System::UInt32 styleId_; // 0x2C

		::System::Void _ctor(::Proto::AppearanceAttribStyleUsedColorInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AppearanceAttribStyleUsedColorInfo*))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEATTRIBSTYLEUSEDCOLORINFO__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEATTRIBSTYLEUSEDCOLORINFO__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_APPEARANCEATTRIBSTYLEUSEDCOLORINFO__CCTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEATTRIBSTYLEUSEDCOLORINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::AppearanceAttribStyleUsedColorInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::AppearanceAttribStyleUsedColorInfo*&))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEATTRIBSTYLEUSEDCOLORINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEATTRIBSTYLEUSEDCOLORINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_APPEARANCEATTRIBSTYLEUSEDCOLORINFO_GET_PARSER_OFFSET))();
		}

		::Proto::AppearanceAttribStyleUsedColorInfo* Clone()
		{
			return ((::Proto::AppearanceAttribStyleUsedColorInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEATTRIBSTYLEUSEDCOLORINFO_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_APPEARANCEATTRIBSTYLEUSEDCOLORINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_StyleAttrib(::Proto::AppearanceAttribType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AppearanceAttribType))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEATTRIBSTYLEUSEDCOLORINFO_SET_STYLEATTRIB_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEATTRIBSTYLEUSEDCOLORINFO_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEATTRIBSTYLEUSEDCOLORINFO_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::AppearanceAttribStyleUsedColorInfo* CreateInstance()
		{
			return ((::Proto::AppearanceAttribStyleUsedColorInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_APPEARANCEATTRIBSTYLEUSEDCOLORINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::AppearanceAttribStyleUsedColorInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AppearanceAttribStyleUsedColorInfo*))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEATTRIBSTYLEUSEDCOLORINFO_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEATTRIBSTYLEUSEDCOLORINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::AppearanceAttribType get_StyleAttrib()
		{
			return ((::Proto::AppearanceAttribType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEATTRIBSTYLEUSEDCOLORINFO_GET_STYLEATTRIB_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_ColorIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEATTRIBSTYLEUSEDCOLORINFO_GET_COLORIDLIST_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEATTRIBSTYLEUSEDCOLORINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::AppearanceAttribStyleUsedColorInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AppearanceAttribStyleUsedColorInfo*))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEATTRIBSTYLEUSEDCOLORINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_StyleId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEATTRIBSTYLEUSEDCOLORINFO_GET_STYLEID_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEATTRIBSTYLEUSEDCOLORINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEATTRIBSTYLEUSEDCOLORINFO_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_StyleId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEATTRIBSTYLEUSEDCOLORINFO_SET_STYLEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::AppearanceAttribStyleUsedColorInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::AppearanceAttribStyleUsedColorInfo*))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEATTRIBSTYLEUSEDCOLORINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEATTRIBSTYLEUSEDCOLORINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::AppearanceAttribStyleUsedColorInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AppearanceAttribStyleUsedColorInfo*&))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEATTRIBSTYLEUSEDCOLORINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}
