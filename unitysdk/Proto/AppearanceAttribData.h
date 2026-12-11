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
namespace Proto { class AppearanceAttrib; }
namespace Proto { class EquipedAppearanceInfo; }
namespace System { class String; }

#define PROTO_APPEARANCEATTRIBDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x655C680)
#define PROTO_APPEARANCEATTRIBDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x655CAD0)
#define PROTO_APPEARANCEATTRIBDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x655C6D0)
#define PROTO_APPEARANCEATTRIBDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x64F3B00)
#define PROTO_APPEARANCEATTRIBDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x64F1BF0)
#define PROTO_APPEARANCEATTRIBDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x655C100)
#define PROTO_APPEARANCEATTRIBDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x655C640)
#define PROTO_APPEARANCEATTRIBDATA_GET_ACTIVEATTRIBLIST_OFFSET UNITYSDK_OFFSET(0x655BB80)
#define PROTO_APPEARANCEATTRIBDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x655C520)
#define PROTO_APPEARANCEATTRIBDATA_GET_EQUIPEDATTRIBLIST_OFFSET UNITYSDK_OFFSET(0x655BB70)
#define PROTO_APPEARANCEATTRIBDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x655C940)
#define PROTO_APPEARANCEATTRIBDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x655C9A0)
#define PROTO_APPEARANCEATTRIBDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x64F1DA0)
#define PROTO_APPEARANCEATTRIBDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x655BFD0)
#define PROTO_APPEARANCEATTRIBDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x655C690)
#define PROTO_APPEARANCEATTRIBDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x655C020)
#define PROTO_APPEARANCEATTRIBDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x655C8A0)
#define PROTO_APPEARANCEATTRIBDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x655C4F0)
#define PROTO_APPEARANCEATTRIBDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x655C970)
#define PROTO_APPEARANCEATTRIBDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x655C650)
#define PROTO_APPEARANCEATTRIBDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x655BB90)
#define PROTO_APPEARANCEATTRIBDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x655BE90)
#define PROTO_APPEARANCEATTRIBDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x655BCC0)

namespace Proto
{
	inline static constexpr unsigned int AppearanceAttribData_TypeDefinitionIndex = 30222;

	class AppearanceAttribData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(AppearanceAttribData_TypeDefinitionIndex)->GetStaticField(0x15210, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::EquipedAppearanceInfo*>** StaticGet__repeated_equipedAttribList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::EquipedAppearanceInfo*>**)Il2CppClass::FromTypeDefinitionIndex(AppearanceAttribData_TypeDefinitionIndex)->GetStaticField(0x15218, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::AppearanceAttrib*>** StaticGet__repeated_activeAttribList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::AppearanceAttrib*>**)Il2CppClass::FromTypeDefinitionIndex(AppearanceAttribData_TypeDefinitionIndex)->GetStaticField(0x15220, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::EquipedAppearanceInfo*>* equipedAttribList_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::AppearanceAttrib*>* activeAttribList_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_APPEARANCEATTRIBDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::AppearanceAttribData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AppearanceAttribData*))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEATTRIBDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEATTRIBDATA__CTOR_1_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::EquipedAppearanceInfo*>* get_EquipedAttribList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::EquipedAppearanceInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEATTRIBDATA_GET_EQUIPEDATTRIBLIST_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::AppearanceAttrib*>* get_ActiveAttribList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::AppearanceAttrib*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEATTRIBDATA_GET_ACTIVEATTRIBLIST_OFFSET))(this);
		}

		::Proto::AppearanceAttribData* Clone()
		{
			return ((::Proto::AppearanceAttribData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEATTRIBDATA_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::AppearanceAttribData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AppearanceAttribData*))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEATTRIBDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEATTRIBDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::AppearanceAttribData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AppearanceAttribData*&))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEATTRIBDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEATTRIBDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::AppearanceAttribData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::AppearanceAttribData*))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEATTRIBDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEATTRIBDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::AppearanceAttribData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::AppearanceAttribData*&))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEATTRIBDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void DeepCopyfrom(::Proto::AppearanceAttribData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AppearanceAttribData*))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEATTRIBDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::AppearanceAttribData* CreateInstance()
		{
			return ((::Proto::AppearanceAttribData*(*)())((::PBYTE)hIl2Cpp + PROTO_APPEARANCEATTRIBDATA_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_APPEARANCEATTRIBDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEATTRIBDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_APPEARANCEATTRIBDATA_GET_PARSER_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEATTRIBDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEATTRIBDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEATTRIBDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEATTRIBDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEATTRIBDATA_CALCULATESIZE_OFFSET))(this);
		}
	};
}
