#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Xml::Serialization { class TypeData; }

#define SYSTEM_XML_SERIALIZATION_XMLCUSTOMFORMATTER_FROMENUM_OFFSET UNITYSDK_OFFSET(0x148FA1D0)
#define SYSTEM_XML_SERIALIZATION_XMLCUSTOMFORMATTER_FROMXMLNAME_OFFSET UNITYSDK_OFFSET(0x148FA520)
#define SYSTEM_XML_SERIALIZATION_XMLCUSTOMFORMATTER_FROMXMLNCNAME_OFFSET UNITYSDK_OFFSET(0x148FA5C0)
#define SYSTEM_XML_SERIALIZATION_XMLCUSTOMFORMATTER_FROMXMLSTRING_OFFSET UNITYSDK_OFFSET(0x148FA660)
#define SYSTEM_XML_SERIALIZATION_XMLCUSTOMFORMATTER_TOXMLSTRING_OFFSET UNITYSDK_OFFSET(0x148FBA40)
#define SYSTEM_XML_SERIALIZATION_XMLCUSTOMFORMATTER__CCTOR_OFFSET UNITYSDK_OFFSET(0x148F9DF0)

namespace System::Xml::Serialization
{
	inline static constexpr unsigned int XmlCustomFormatter_TypeDefinitionIndex = 51021;

	class XmlCustomFormatter : public ::System::Object
	{
	public:
		static ::Il2CppArray<::System::String*>** StaticGet_allTimeFormats()
		{
			return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(XmlCustomFormatter_TypeDefinitionIndex)->GetStaticField(0x268C8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_XMLCUSTOMFORMATTER__CCTOR_OFFSET))();
		}

		static ::System::String* FromEnum(::System::Int64 E195662459BB85EA, ::Il2CppArray<::System::String*>* A9379432D16BBB8D, ::Il2CppArray<::System::Int64>* F2ADE7643E8DDD46, ::System::String* F4332CE61B24CE2F)
		{
			return ((::System::String*(*)(::System::Int64, ::Il2CppArray<::System::String*>*, ::Il2CppArray<::System::Int64>*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_XMLCUSTOMFORMATTER_FROMENUM_OFFSET))(E195662459BB85EA, A9379432D16BBB8D, F2ADE7643E8DDD46, F4332CE61B24CE2F);
		}

		static ::System::String* FromXmlName(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_XMLCUSTOMFORMATTER_FROMXMLNAME_OFFSET))(E72BDBB74FF9E4A2);
		}

		static ::System::String* FromXmlNCName(::System::String* F2D772024596A978)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_XMLCUSTOMFORMATTER_FROMXMLNCNAME_OFFSET))(F2D772024596A978);
		}

		static ::System::Object* FromXmlString(::System::Xml::Serialization::TypeData* F001312809ED3B48, ::System::String* E195662459BB85EA)
		{
			return ((::System::Object*(*)(::System::Xml::Serialization::TypeData*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_XMLCUSTOMFORMATTER_FROMXMLSTRING_OFFSET))(F001312809ED3B48, E195662459BB85EA);
		}

		static ::System::String* ToXmlString(::System::Xml::Serialization::TypeData* F001312809ED3B48, ::System::Object* E195662459BB85EA)
		{
			return ((::System::String*(*)(::System::Xml::Serialization::TypeData*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_XMLCUSTOMFORMATTER_TOXMLSTRING_OFFSET))(F001312809ED3B48, E195662459BB85EA);
		}
	};
}
