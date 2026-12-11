#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Xml/XmlCharType.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::IO { class TextWriter; }
namespace System::Text { class StringBuilder; }

#define SYSTEM_XML_XMLTEXTENCODER_ENDATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x147F4760)
#define SYSTEM_XML_XMLTEXTENCODER_GET_ATTRIBUTEVALUE_OFFSET UNITYSDK_OFFSET(0x147F32C0)
#define SYSTEM_XML_XMLTEXTENCODER_SET_QUOTECHAR_OFFSET UNITYSDK_OFFSET(0x147F3050)
#define SYSTEM_XML_XMLTEXTENCODER_STARTATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x147F2FE0)
#define SYSTEM_XML_XMLTEXTENCODER_WRITECHARENTITYIMPL_1_OFFSET UNITYSDK_OFFSET(0x147F3180)
#define SYSTEM_XML_XMLTEXTENCODER_WRITECHARENTITYIMPL_OFFSET UNITYSDK_OFFSET(0x147F3300)
#define SYSTEM_XML_XMLTEXTENCODER_WRITECHARENTITY_OFFSET UNITYSDK_OFFSET(0x147F3060)
#define SYSTEM_XML_XMLTEXTENCODER_WRITEENTITYREFIMPL_OFFSET UNITYSDK_OFFSET(0x147F4050)
#define SYSTEM_XML_XMLTEXTENCODER_WRITEENTITYREF_OFFSET UNITYSDK_OFFSET(0x147F4790)
#define SYSTEM_XML_XMLTEXTENCODER_WRITERAWWITHSURROGATECHECKING_OFFSET UNITYSDK_OFFSET(0x147F3600)
#define SYSTEM_XML_XMLTEXTENCODER_WRITERAW_OFFSET UNITYSDK_OFFSET(0x147F3800)
#define SYSTEM_XML_XMLTEXTENCODER_WRITESTRINGFRAGMENT_OFFSET UNITYSDK_OFFSET(0x147F3220)
#define SYSTEM_XML_XMLTEXTENCODER_WRITESURROGATECHARENTITY_OFFSET UNITYSDK_OFFSET(0x147F3360)
#define SYSTEM_XML_XMLTEXTENCODER_WRITESURROGATECHAR_OFFSET UNITYSDK_OFFSET(0x147F3500)
#define SYSTEM_XML_XMLTEXTENCODER_WRITE_1_OFFSET UNITYSDK_OFFSET(0x147F40D0)
#define SYSTEM_XML_XMLTEXTENCODER_WRITE_OFFSET UNITYSDK_OFFSET(0x147F3960)
#define SYSTEM_XML_XMLTEXTENCODER__CTOR_OFFSET UNITYSDK_OFFSET(0x147F35C0)

namespace System::Xml
{
	inline static constexpr unsigned int XmlTextEncoder_TypeDefinitionIndex = 50683;

	class XmlTextEncoder : public ::System::Object
	{
	public:
		::System::Xml::XmlCharType xmlCharType; // 0x10
		::System::IO::TextWriter* textWriter; // 0x18
		::System::Text::StringBuilder* attrValue; // 0x20
		::System::Char quoteChar; // 0x28
		::System::Boolean inAttribute; // 0x2A
		::System::Boolean cacheAttrValue; // 0x2B

		::System::Void _ctor(::System::IO::TextWriter* BE53A7828A473BF2)
		{
			return ((::System::Void(*)(::PVOID, ::System::IO::TextWriter*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLTEXTENCODER__CTOR_OFFSET))(this, BE53A7828A473BF2);
		}

		::System::Void StartAttribute(::System::Boolean B89AD1CD75001F2C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLTEXTENCODER_STARTATTRIBUTE_OFFSET))(this, B89AD1CD75001F2C);
		}

		::System::Void set_QuoteChar(::System::Char E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Char))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLTEXTENCODER_SET_QUOTECHAR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteCharEntity(::System::Char FB8C9B6D1B255601)
		{
			return ((::System::Void(*)(::PVOID, ::System::Char))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLTEXTENCODER_WRITECHARENTITY_OFFSET))(this, FB8C9B6D1B255601);
		}

		::System::Void WriteStringFragment(::System::String* B672955B96487E21, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 A8641AFB2F850245, ::Il2CppArray<::System::Char>* AA239C15447510E9)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Char>*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLTEXTENCODER_WRITESTRINGFRAGMENT_OFFSET))(this, B672955B96487E21, A9B543FB0CE9D405, A8641AFB2F850245, AA239C15447510E9);
		}

		::System::String* get_AttributeValue()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLTEXTENCODER_GET_ATTRIBUTEVALUE_OFFSET))(this);
		}

		::System::Void WriteCharEntityImpl(::System::Char FB8C9B6D1B255601)
		{
			return ((::System::Void(*)(::PVOID, ::System::Char))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLTEXTENCODER_WRITECHARENTITYIMPL_OFFSET))(this, FB8C9B6D1B255601);
		}

		::System::Void WriteSurrogateCharEntity(::System::Char FE4A2CA292CA52FB, ::System::Char E46237E8F9C83265)
		{
			return ((::System::Void(*)(::PVOID, ::System::Char, ::System::Char))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLTEXTENCODER_WRITESURROGATECHARENTITY_OFFSET))(this, FE4A2CA292CA52FB, E46237E8F9C83265);
		}

		::System::Void WriteSurrogateChar(::System::Char FE4A2CA292CA52FB, ::System::Char E46237E8F9C83265)
		{
			return ((::System::Void(*)(::PVOID, ::System::Char, ::System::Char))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLTEXTENCODER_WRITESURROGATECHAR_OFFSET))(this, FE4A2CA292CA52FB, E46237E8F9C83265);
		}

		::System::Void WriteRawWithSurrogateChecking(::System::String* A2844BA7B3ADC246)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLTEXTENCODER_WRITERAWWITHSURROGATECHECKING_OFFSET))(this, A2844BA7B3ADC246);
		}

		::System::Void WriteRaw(::Il2CppArray<::System::Char>* E59ACB20668AB767, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLTEXTENCODER_WRITERAW_OFFSET))(this, E59ACB20668AB767, A9B543FB0CE9D405, A8641AFB2F850245);
		}

		::System::Void Write(::System::String* A2844BA7B3ADC246)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLTEXTENCODER_WRITE_OFFSET))(this, A2844BA7B3ADC246);
		}

		::System::Void Write_1(::Il2CppArray<::System::Char>* E59ACB20668AB767, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLTEXTENCODER_WRITE_1_OFFSET))(this, E59ACB20668AB767, A9B543FB0CE9D405, A8641AFB2F850245);
		}

		::System::Void WriteEntityRefImpl(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLTEXTENCODER_WRITEENTITYREFIMPL_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::System::Void EndAttribute()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLTEXTENCODER_ENDATTRIBUTE_OFFSET))(this);
		}

		::System::Void WriteEntityRef(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLTEXTENCODER_WRITEENTITYREF_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::System::Void WriteCharEntityImpl_1(::System::String* E9B3CFC4BDF9A82C)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLTEXTENCODER_WRITECHARENTITYIMPL_1_OFFSET))(this, E9B3CFC4BDF9A82C);
		}
	};
}
