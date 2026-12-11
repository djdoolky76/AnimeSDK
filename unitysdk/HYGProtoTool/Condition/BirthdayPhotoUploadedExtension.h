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

#define HYGPROTOTOOL_CONDITION_BIRTHDAYPHOTOUPLOADEDEXTENSION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0xA702950)
#define HYGPROTOTOOL_CONDITION_BIRTHDAYPHOTOUPLOADEDEXTENSION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0xA7021B0)
#define HYGPROTOTOOL_CONDITION_BIRTHDAYPHOTOUPLOADEDEXTENSION_CLEAR_OFFSET UNITYSDK_OFFSET(0xA702070)
#define HYGPROTOTOOL_CONDITION_BIRTHDAYPHOTOUPLOADEDEXTENSION_CLONE_OFFSET UNITYSDK_OFFSET(0xA7025A0)
#define HYGPROTOTOOL_CONDITION_BIRTHDAYPHOTOUPLOADEDEXTENSION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xA702FA0)
#define HYGPROTOTOOL_CONDITION_BIRTHDAYPHOTOUPLOADEDEXTENSION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0xA702B70)
#define HYGPROTOTOOL_CONDITION_BIRTHDAYPHOTOUPLOADEDEXTENSION_EQUALS_OFFSET UNITYSDK_OFFSET(0xA702250)
#define HYGPROTOTOOL_CONDITION_BIRTHDAYPHOTOUPLOADEDEXTENSION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xA702AB0)
#define HYGPROTOTOOL_CONDITION_BIRTHDAYPHOTOUPLOADEDEXTENSION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0xA702D50)
#define HYGPROTOTOOL_CONDITION_BIRTHDAYPHOTOUPLOADEDEXTENSION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0xA702320)
#define HYGPROTOTOOL_CONDITION_BIRTHDAYPHOTOUPLOADEDEXTENSION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0xA702260)
#define HYGPROTOTOOL_CONDITION_BIRTHDAYPHOTOUPLOADEDEXTENSION_ONCLONE_OFFSET UNITYSDK_OFFSET(0xA702690)
#define HYGPROTOTOOL_CONDITION_BIRTHDAYPHOTOUPLOADEDEXTENSION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xA702EC0)
#define HYGPROTOTOOL_CONDITION_BIRTHDAYPHOTOUPLOADEDEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0xA701F90)
#define HYGPROTOTOOL_CONDITION_BIRTHDAYPHOTOUPLOADEDEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0xA702D80)
#define HYGPROTOTOOL_CONDITION_BIRTHDAYPHOTOUPLOADEDEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xA702A00)
#define HYGPROTOTOOL_CONDITION_BIRTHDAYPHOTOUPLOADEDEXTENSION_TOSTRING_OFFSET UNITYSDK_OFFSET(0xA7024F0)
#define HYGPROTOTOOL_CONDITION_BIRTHDAYPHOTOUPLOADEDEXTENSION_WRITETO_OFFSET UNITYSDK_OFFSET(0xA7027D0)
#define HYGPROTOTOOL_CONDITION_BIRTHDAYPHOTOUPLOADEDEXTENSION__CCTOR_OFFSET UNITYSDK_OFFSET(0xA702E20)
#define HYGPROTOTOOL_CONDITION_BIRTHDAYPHOTOUPLOADEDEXTENSION__CTOR_1_OFFSET UNITYSDK_OFFSET(0xA7027B0)
#define HYGPROTOTOOL_CONDITION_BIRTHDAYPHOTOUPLOADEDEXTENSION__CTOR_OFFSET UNITYSDK_OFFSET(0xA702300)
#define HYGPROTOTOOL_CONDITION_BIRTHDAYPHOTOUPLOADEDEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xA7030A0)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int BirthdayPhotoUploadedExtension_TypeDefinitionIndex = 25807;

	class BirthdayPhotoUploadedExtension : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(BirthdayPhotoUploadedExtension_TypeDefinitionIndex)->GetStaticField(0xA728, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BIRTHDAYPHOTOUPLOADEDEXTENSION__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HYGProtoTool::Condition::BirthdayPhotoUploadedExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::BirthdayPhotoUploadedExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BIRTHDAYPHOTOUPLOADEDEXTENSION__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BIRTHDAYPHOTOUPLOADEDEXTENSION__CCTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BIRTHDAYPHOTOUPLOADEDEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BIRTHDAYPHOTOUPLOADEDEXTENSION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BIRTHDAYPHOTOUPLOADEDEXTENSION_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean Equals(::HYGProtoTool::Condition::BirthdayPhotoUploadedExtension* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::Condition::BirthdayPhotoUploadedExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BIRTHDAYPHOTOUPLOADEDEXTENSION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::HYGProtoTool::Condition::BirthdayPhotoUploadedExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::BirthdayPhotoUploadedExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BIRTHDAYPHOTOUPLOADEDEXTENSION_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BIRTHDAYPHOTOUPLOADEDEXTENSION_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BIRTHDAYPHOTOUPLOADEDEXTENSION_TOSTRING_OFFSET))(this);
		}

		::HYGProtoTool::Condition::BirthdayPhotoUploadedExtension* Clone()
		{
			return ((::HYGProtoTool::Condition::BirthdayPhotoUploadedExtension*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BIRTHDAYPHOTOUPLOADEDEXTENSION_CLONE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BIRTHDAYPHOTOUPLOADEDEXTENSION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BIRTHDAYPHOTOUPLOADEDEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void OnClone(::HYGProtoTool::Condition::BirthdayPhotoUploadedExtension*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::BirthdayPhotoUploadedExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BIRTHDAYPHOTOUPLOADEDEXTENSION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BIRTHDAYPHOTOUPLOADEDEXTENSION_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BIRTHDAYPHOTOUPLOADEDEXTENSION_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::Condition::BirthdayPhotoUploadedExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::BirthdayPhotoUploadedExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BIRTHDAYPHOTOUPLOADEDEXTENSION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BIRTHDAYPHOTOUPLOADEDEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BIRTHDAYPHOTOUPLOADEDEXTENSION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::Condition::BirthdayPhotoUploadedExtension*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::Condition::BirthdayPhotoUploadedExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BIRTHDAYPHOTOUPLOADEDEXTENSION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::HYGProtoTool::Condition::BirthdayPhotoUploadedExtension* CreateInstance()
		{
			return ((::HYGProtoTool::Condition::BirthdayPhotoUploadedExtension*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BIRTHDAYPHOTOUPLOADEDEXTENSION_CREATEINSTANCE_OFFSET))();
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BIRTHDAYPHOTOUPLOADEDEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}
	};
}
