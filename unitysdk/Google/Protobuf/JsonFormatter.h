#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }
namespace Google::Protobuf { class JsonFormatter_Settings; }
namespace Google::Protobuf::Reflection { class FieldDescriptor; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }
namespace System::Collections { class IDictionary; }
namespace System::Collections { class IList; }
namespace System::IO { class TextWriter; }

#define GOOGLE_PROTOBUF_JSONFORMATTER_FORMAT_1_OFFSET UNITYSDK_OFFSET(0x13C7D3A0)
#define GOOGLE_PROTOBUF_JSONFORMATTER_FORMAT_OFFSET UNITYSDK_OFFSET(0x13C801F0)
#define GOOGLE_PROTOBUF_JSONFORMATTER_GET_DEFAULT_OFFSET UNITYSDK_OFFSET(0x13C80290)
#define GOOGLE_PROTOBUF_JSONFORMATTER_GET_DIAGNOSTICONLY_OFFSET UNITYSDK_OFFSET(0x13C7BE10)
#define GOOGLE_PROTOBUF_JSONFORMATTER_GET_USELOWERJSONNAME_OFFSET UNITYSDK_OFFSET(0x13C804F0)
#define GOOGLE_PROTOBUF_JSONFORMATTER_HEXENCODEUTF16CODEUNIT_OFFSET UNITYSDK_OFFSET(0x13C80090)
#define GOOGLE_PROTOBUF_JSONFORMATTER_ISDEFAULTVALUE_OFFSET UNITYSDK_OFFSET(0x13C7D530)
#define GOOGLE_PROTOBUF_JSONFORMATTER_SET_USELOWERJSONNAME_OFFSET UNITYSDK_OFFSET(0x13C82660)
#define GOOGLE_PROTOBUF_JSONFORMATTER_SHOULDFORMATFIELDVALUE_OFFSET UNITYSDK_OFFSET(0x13C81EB0)
#define GOOGLE_PROTOBUF_JSONFORMATTER_TODIAGNOSTICSTRING_OFFSET UNITYSDK_OFFSET(0x13C3BB30)
#define GOOGLE_PROTOBUF_JSONFORMATTER_TOJSONNAME_OFFSET UNITYSDK_OFFSET(0x13C72A90)
#define GOOGLE_PROTOBUF_JSONFORMATTER_WRITEANY_OFFSET UNITYSDK_OFFSET(0x13C7F900)
#define GOOGLE_PROTOBUF_JSONFORMATTER_WRITEDIAGNOSTICONLYANY_OFFSET UNITYSDK_OFFSET(0x13C7EC90)
#define GOOGLE_PROTOBUF_JSONFORMATTER_WRITEDICTIONARY_OFFSET UNITYSDK_OFFSET(0x13C7CA90)
#define GOOGLE_PROTOBUF_JSONFORMATTER_WRITEDURATION_OFFSET UNITYSDK_OFFSET(0x13C82750)
#define GOOGLE_PROTOBUF_JSONFORMATTER_WRITEFIELDMASK_OFFSET UNITYSDK_OFFSET(0x13C80310)
#define GOOGLE_PROTOBUF_JSONFORMATTER_WRITELIST_OFFSET UNITYSDK_OFFSET(0x13C5C320)
#define GOOGLE_PROTOBUF_JSONFORMATTER_WRITEMESSAGEFIELDS_OFFSET UNITYSDK_OFFSET(0x13C7F1F0)
#define GOOGLE_PROTOBUF_JSONFORMATTER_WRITEMESSAGE_OFFSET UNITYSDK_OFFSET(0x13C7F0A0)
#define GOOGLE_PROTOBUF_JSONFORMATTER_WRITENULL_OFFSET UNITYSDK_OFFSET(0x13C7C9F0)
#define GOOGLE_PROTOBUF_JSONFORMATTER_WRITESTRING_OFFSET UNITYSDK_OFFSET(0x13C5C030)
#define GOOGLE_PROTOBUF_JSONFORMATTER_WRITESTRUCTFIELDVALUE_OFFSET UNITYSDK_OFFSET(0x13C7DEC0)
#define GOOGLE_PROTOBUF_JSONFORMATTER_WRITESTRUCT_OFFSET UNITYSDK_OFFSET(0x13C81FA0)
#define GOOGLE_PROTOBUF_JSONFORMATTER_WRITETIMESTAMP_OFFSET UNITYSDK_OFFSET(0x13C7B9E0)
#define GOOGLE_PROTOBUF_JSONFORMATTER_WRITEVALUE_OFFSET UNITYSDK_OFFSET(0x13C7C090)
#define GOOGLE_PROTOBUF_JSONFORMATTER_WRITEWELLKNOWNTYPEVALUE_OFFSET UNITYSDK_OFFSET(0x13C7E310)
#define GOOGLE_PROTOBUF_JSONFORMATTER__CCTOR_OFFSET UNITYSDK_OFFSET(0x13C80520)
#define GOOGLE_PROTOBUF_JSONFORMATTER__CTOR_OFFSET UNITYSDK_OFFSET(0x13C802C0)

namespace Google::Protobuf
{
	inline static constexpr unsigned int JsonFormatter_TypeDefinitionIndex = 56156;

	class JsonFormatter : public ::System::Object
	{
	public:
		static ::Google::Protobuf::JsonFormatter** StaticGet_diagnosticFormatter()
		{
			return (::Google::Protobuf::JsonFormatter**)Il2CppClass::FromTypeDefinitionIndex(JsonFormatter_TypeDefinitionIndex)->GetStaticField(0xF8B8, 2);
		}
		static ::Google::Protobuf::JsonFormatter** StaticGet__Default_k__BackingField()
		{
			return (::Google::Protobuf::JsonFormatter**)Il2CppClass::FromTypeDefinitionIndex(JsonFormatter_TypeDefinitionIndex)->GetStaticField(0xF8C0, 2);
		}
		static ::Il2CppArray<::System::String*>** StaticGet_CommonRepresentations()
		{
			return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(JsonFormatter_TypeDefinitionIndex)->GetStaticField(0xF8C8, 2);
		}
		static ::System::Boolean* StaticGet__UseLowerJsonName_k__BackingField()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(JsonFormatter_TypeDefinitionIndex)->GetStaticField(0x8B94, 1);
		}
		::Google::Protobuf::JsonFormatter_Settings* settings; // 0x10

		::System::Void _ctor(::Google::Protobuf::JsonFormatter_Settings* A2EE92131F221271)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::JsonFormatter_Settings*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONFORMATTER__CTOR_OFFSET))(this, A2EE92131F221271);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONFORMATTER__CCTOR_OFFSET))();
		}

		::System::Void WriteTimestamp(::System::IO::TextWriter* B206610914361C19, ::Google::Protobuf::IMessage* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::IO::TextWriter*, ::Google::Protobuf::IMessage*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONFORMATTER_WRITETIMESTAMP_OFFSET))(this, B206610914361C19, E195662459BB85EA);
		}

		::System::Void WriteValue(::System::IO::TextWriter* B206610914361C19, ::System::Object* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::IO::TextWriter*, ::System::Object*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONFORMATTER_WRITEVALUE_OFFSET))(this, B206610914361C19, E195662459BB85EA);
		}

		static ::System::Boolean IsDefaultValue(::Google::Protobuf::Reflection::FieldDescriptor* A92A0A9E01FA6BEC, ::System::Object* E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::Google::Protobuf::Reflection::FieldDescriptor*, ::System::Object*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONFORMATTER_ISDEFAULTVALUE_OFFSET))(A92A0A9E01FA6BEC, E195662459BB85EA);
		}

		::System::Void WriteStructFieldValue(::System::IO::TextWriter* B206610914361C19, ::Google::Protobuf::IMessage* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::PVOID, ::System::IO::TextWriter*, ::Google::Protobuf::IMessage*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONFORMATTER_WRITESTRUCTFIELDVALUE_OFFSET))(this, B206610914361C19, E4F2DCCA5EBA2BCF);
		}

		static ::System::String* ToJsonName(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONFORMATTER_TOJSONNAME_OFFSET))(E72BDBB74FF9E4A2);
		}

		::System::Void WriteList(::System::IO::TextWriter* B206610914361C19, ::System::Collections::IList* E35136D3F9C59332)
		{
			return ((::System::Void(*)(::PVOID, ::System::IO::TextWriter*, ::System::Collections::IList*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONFORMATTER_WRITELIST_OFFSET))(this, B206610914361C19, E35136D3F9C59332);
		}

		::System::Void WriteDiagnosticOnlyAny(::System::IO::TextWriter* B206610914361C19, ::Google::Protobuf::IMessage* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::IO::TextWriter*, ::Google::Protobuf::IMessage*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONFORMATTER_WRITEDIAGNOSTICONLYANY_OFFSET))(this, B206610914361C19, E195662459BB85EA);
		}

		::System::Void WriteMessage(::System::IO::TextWriter* B206610914361C19, ::Google::Protobuf::IMessage* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::PVOID, ::System::IO::TextWriter*, ::Google::Protobuf::IMessage*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONFORMATTER_WRITEMESSAGE_OFFSET))(this, B206610914361C19, E4F2DCCA5EBA2BCF);
		}

		::System::Void WriteAny(::System::IO::TextWriter* B206610914361C19, ::Google::Protobuf::IMessage* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::IO::TextWriter*, ::Google::Protobuf::IMessage*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONFORMATTER_WRITEANY_OFFSET))(this, B206610914361C19, E195662459BB85EA);
		}

		static ::System::Void HexEncodeUtf16CodeUnit(::System::IO::TextWriter* B206610914361C19, ::System::Char A9CF98C4ADA39894)
		{
			return ((::System::Void(*)(::System::IO::TextWriter*, ::System::Char))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONFORMATTER_HEXENCODEUTF16CODEUNIT_OFFSET))(B206610914361C19, A9CF98C4ADA39894);
		}

		static ::System::String* ToDiagnosticString(::Google::Protobuf::IMessage* E4F2DCCA5EBA2BCF)
		{
			return ((::System::String*(*)(::Google::Protobuf::IMessage*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONFORMATTER_TODIAGNOSTICSTRING_OFFSET))(E4F2DCCA5EBA2BCF);
		}

		static ::Google::Protobuf::JsonFormatter* get_Default()
		{
			return ((::Google::Protobuf::JsonFormatter*(*)())((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONFORMATTER_GET_DEFAULT_OFFSET))();
		}

		::System::Void WriteFieldMask(::System::IO::TextWriter* B206610914361C19, ::Google::Protobuf::IMessage* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::IO::TextWriter*, ::Google::Protobuf::IMessage*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONFORMATTER_WRITEFIELDMASK_OFFSET))(this, B206610914361C19, E195662459BB85EA);
		}

		static ::System::Boolean get_UseLowerJsonName()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONFORMATTER_GET_USELOWERJSONNAME_OFFSET))();
		}

		::System::Boolean ShouldFormatFieldValue(::Google::Protobuf::IMessage* E4F2DCCA5EBA2BCF, ::Google::Protobuf::Reflection::FieldDescriptor* AFE21B5EA2CE9E97, ::System::Object* E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::PVOID, ::Google::Protobuf::IMessage*, ::Google::Protobuf::Reflection::FieldDescriptor*, ::System::Object*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONFORMATTER_SHOULDFORMATFIELDVALUE_OFFSET))(this, E4F2DCCA5EBA2BCF, AFE21B5EA2CE9E97, E195662459BB85EA);
		}

		::System::Void WriteStruct(::System::IO::TextWriter* B206610914361C19, ::Google::Protobuf::IMessage* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::PVOID, ::System::IO::TextWriter*, ::Google::Protobuf::IMessage*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONFORMATTER_WRITESTRUCT_OFFSET))(this, B206610914361C19, E4F2DCCA5EBA2BCF);
		}

		static ::System::Void set_UseLowerJsonName(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONFORMATTER_SET_USELOWERJSONNAME_OFFSET))(E195662459BB85EA);
		}

		::System::Boolean WriteMessageFields(::System::IO::TextWriter* B206610914361C19, ::Google::Protobuf::IMessage* E4F2DCCA5EBA2BCF, ::System::Boolean E6A872B3AE802F36)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::IO::TextWriter*, ::Google::Protobuf::IMessage*, ::System::Boolean))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONFORMATTER_WRITEMESSAGEFIELDS_OFFSET))(this, B206610914361C19, E4F2DCCA5EBA2BCF, E6A872B3AE802F36);
		}

		::System::Void WriteDictionary(::System::IO::TextWriter* B206610914361C19, ::System::Collections::IDictionary* EE72E7297527AD97)
		{
			return ((::System::Void(*)(::PVOID, ::System::IO::TextWriter*, ::System::Collections::IDictionary*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONFORMATTER_WRITEDICTIONARY_OFFSET))(this, B206610914361C19, EE72E7297527AD97);
		}

		::System::String* Format(::Google::Protobuf::IMessage* E4F2DCCA5EBA2BCF)
		{
			return ((::System::String*(*)(::PVOID, ::Google::Protobuf::IMessage*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONFORMATTER_FORMAT_OFFSET))(this, E4F2DCCA5EBA2BCF);
		}

		::System::Boolean get_DiagnosticOnly()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONFORMATTER_GET_DIAGNOSTICONLY_OFFSET))(this);
		}

		::System::Void WriteWellKnownTypeValue(::System::IO::TextWriter* B206610914361C19, ::Google::Protobuf::Reflection::MessageDescriptor* A92A0A9E01FA6BEC, ::System::Object* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::IO::TextWriter*, ::Google::Protobuf::Reflection::MessageDescriptor*, ::System::Object*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONFORMATTER_WRITEWELLKNOWNTYPEVALUE_OFFSET))(this, B206610914361C19, A92A0A9E01FA6BEC, E195662459BB85EA);
		}

		::System::Void WriteDuration(::System::IO::TextWriter* B206610914361C19, ::Google::Protobuf::IMessage* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::IO::TextWriter*, ::Google::Protobuf::IMessage*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONFORMATTER_WRITEDURATION_OFFSET))(this, B206610914361C19, E195662459BB85EA);
		}

		::System::Void Format_1(::Google::Protobuf::IMessage* E4F2DCCA5EBA2BCF, ::System::IO::TextWriter* B206610914361C19)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::IMessage*, ::System::IO::TextWriter*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONFORMATTER_FORMAT_1_OFFSET))(this, E4F2DCCA5EBA2BCF, B206610914361C19);
		}

		static ::System::Void WriteNull(::System::IO::TextWriter* B206610914361C19)
		{
			return ((::System::Void(*)(::System::IO::TextWriter*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONFORMATTER_WRITENULL_OFFSET))(B206610914361C19);
		}

		static ::System::Void WriteString(::System::IO::TextWriter* B206610914361C19, ::System::String* A2844BA7B3ADC246)
		{
			return ((::System::Void(*)(::System::IO::TextWriter*, ::System::String*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONFORMATTER_WRITESTRING_OFFSET))(B206610914361C19, A2844BA7B3ADC246);
		}
	};
}
