#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/AppearanceAttribType.h"
#include "unitysdk/Proto/EquipedAppearanceInfo_EquipedAttribInfoOneofCase.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class EquipedColorInfo; }
namespace Proto { class EquipedStyleInfo; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_EQUIPEDAPPEARANCEINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7C190B0)
#define PROTO_EQUIPEDAPPEARANCEINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7C197A0)
#define PROTO_EQUIPEDAPPEARANCEINFO_CLEAREQUIPEDATTRIBINFO_OFFSET UNITYSDK_OFFSET(0x7C19E10)
#define PROTO_EQUIPEDAPPEARANCEINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x7C18F10)
#define PROTO_EQUIPEDAPPEARANCEINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x7C198E0)
#define PROTO_EQUIPEDAPPEARANCEINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7C196D0)
#define PROTO_EQUIPEDAPPEARANCEINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7C19E20)
#define PROTO_EQUIPEDAPPEARANCEINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x7C19F10)
#define PROTO_EQUIPEDAPPEARANCEINFO_GET_ATTRIBTYPE_OFFSET UNITYSDK_OFFSET(0x7C19F50)
#define PROTO_EQUIPEDAPPEARANCEINFO_GET_COLORINFO_OFFSET UNITYSDK_OFFSET(0x7C19050)
#define PROTO_EQUIPEDAPPEARANCEINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7C19CF0)
#define PROTO_EQUIPEDAPPEARANCEINFO_GET_EQUIPEDATTRIBINFOCASE_OFFSET UNITYSDK_OFFSET(0x7C18F00)
#define PROTO_EQUIPEDAPPEARANCEINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7C19F60)
#define PROTO_EQUIPEDAPPEARANCEINFO_GET_STYLEINFO_OFFSET UNITYSDK_OFFSET(0x7C19010)
#define PROTO_EQUIPEDAPPEARANCEINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7C19350)
#define PROTO_EQUIPEDAPPEARANCEINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7C190C0)
#define PROTO_EQUIPEDAPPEARANCEINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7C19930)
#define PROTO_EQUIPEDAPPEARANCEINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7C19740)
#define PROTO_EQUIPEDAPPEARANCEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7C19A70)
#define PROTO_EQUIPEDAPPEARANCEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7C19520)
#define PROTO_EQUIPEDAPPEARANCEINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7C19F20)
#define PROTO_EQUIPEDAPPEARANCEINFO_SET_ATTRIBTYPE_OFFSET UNITYSDK_OFFSET(0x7C196C0)
#define PROTO_EQUIPEDAPPEARANCEINFO_SET_COLORINFO_OFFSET UNITYSDK_OFFSET(0x7C19090)
#define PROTO_EQUIPEDAPPEARANCEINFO_SET_STYLEINFO_OFFSET UNITYSDK_OFFSET(0x7C19330)
#define PROTO_EQUIPEDAPPEARANCEINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7C19F90)
#define PROTO_EQUIPEDAPPEARANCEINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x7C19690)
#define PROTO_EQUIPEDAPPEARANCEINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x7C19480)
#define PROTO_EQUIPEDAPPEARANCEINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7C19780)
#define PROTO_EQUIPEDAPPEARANCEINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x7C19980)

namespace Proto
{
	inline static constexpr unsigned int EquipedAppearanceInfo_TypeDefinitionIndex = 38276;

	class EquipedAppearanceInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(EquipedAppearanceInfo_TypeDefinitionIndex)->GetStaticField(0x114C0, 2);
		}
		::System::Object* equipedAttribInfo_; // 0x20
		::Proto::AppearanceAttribType attribType_; // 0x28
		::Proto::EquipedAppearanceInfo_EquipedAttribInfoOneofCase equipedAttribInfoCase_; // 0x2C

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_EQUIPEDAPPEARANCEINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::EquipedAppearanceInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EquipedAppearanceInfo*))((::PBYTE)hIl2Cpp + PROTO_EQUIPEDAPPEARANCEINFO__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EQUIPEDAPPEARANCEINFO__CTOR_1_OFFSET))(this);
		}

		::Proto::EquipedAppearanceInfo_EquipedAttribInfoOneofCase get_EquipedAttribInfoCase()
		{
			return ((::Proto::EquipedAppearanceInfo_EquipedAttribInfoOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EQUIPEDAPPEARANCEINFO_GET_EQUIPEDATTRIBINFOCASE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_EQUIPEDAPPEARANCEINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_ColorInfo(::Proto::EquipedColorInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EquipedColorInfo*))((::PBYTE)hIl2Cpp + PROTO_EQUIPEDAPPEARANCEINFO_SET_COLORINFO_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_EQUIPEDAPPEARANCEINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::EquipedAppearanceInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EquipedAppearanceInfo*))((::PBYTE)hIl2Cpp + PROTO_EQUIPEDAPPEARANCEINFO_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_EQUIPEDAPPEARANCEINFO_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_StyleInfo(::Proto::EquipedStyleInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EquipedStyleInfo*))((::PBYTE)hIl2Cpp + PROTO_EQUIPEDAPPEARANCEINFO_SET_STYLEINFO_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_EQUIPEDAPPEARANCEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::EquipedStyleInfo* get_StyleInfo()
		{
			return ((::Proto::EquipedStyleInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EQUIPEDAPPEARANCEINFO_GET_STYLEINFO_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_EQUIPEDAPPEARANCEINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::EquipedColorInfo* get_ColorInfo()
		{
			return ((::Proto::EquipedColorInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EQUIPEDAPPEARANCEINFO_GET_COLORINFO_OFFSET))(this);
		}

		::System::Void set_AttribType(::Proto::AppearanceAttribType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AppearanceAttribType))((::PBYTE)hIl2Cpp + PROTO_EQUIPEDAPPEARANCEINFO_SET_ATTRIBTYPE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::EquipedAppearanceInfo* CreateInstance()
		{
			return ((::Proto::EquipedAppearanceInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_EQUIPEDAPPEARANCEINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EQUIPEDAPPEARANCEINFO_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::EquipedAppearanceInfo* Clone()
		{
			return ((::Proto::EquipedAppearanceInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EQUIPEDAPPEARANCEINFO_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_EQUIPEDAPPEARANCEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_EQUIPEDAPPEARANCEINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void ClearEquipedAttribInfo()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EQUIPEDAPPEARANCEINFO_CLEAREQUIPEDATTRIBINFO_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::EquipedAppearanceInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::EquipedAppearanceInfo*&))((::PBYTE)hIl2Cpp + PROTO_EQUIPEDAPPEARANCEINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void OnClone(::Proto::EquipedAppearanceInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EquipedAppearanceInfo*&))((::PBYTE)hIl2Cpp + PROTO_EQUIPEDAPPEARANCEINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::Proto::EquipedAppearanceInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::EquipedAppearanceInfo*))((::PBYTE)hIl2Cpp + PROTO_EQUIPEDAPPEARANCEINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EQUIPEDAPPEARANCEINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::AppearanceAttribType get_AttribType()
		{
			return ((::Proto::AppearanceAttribType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EQUIPEDAPPEARANCEINFO_GET_ATTRIBTYPE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_EQUIPEDAPPEARANCEINFO_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::EquipedAppearanceInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EquipedAppearanceInfo*))((::PBYTE)hIl2Cpp + PROTO_EQUIPEDAPPEARANCEINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EQUIPEDAPPEARANCEINFO_TOSTRING_OFFSET))(this);
		}
	};
}
