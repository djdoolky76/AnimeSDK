#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { class Type; }
namespace System::ComponentModel { class TypeConverter; }
namespace System::Data { class DataTable; }
namespace System::Xml { class XmlAttributeCollection; }
namespace System::Xml { class XmlElement; }
namespace System::Xml { class XmlNode; }

#define SYSTEM_DATA_XMLSCHEMA_FEQUALIDENTITY_OFFSET UNITYSDK_OFFSET(0x1477B150)
#define SYSTEM_DATA_XMLSCHEMA_GENUNIQUECOLUMNNAME_OFFSET UNITYSDK_OFFSET(0x1477B2B0)
#define SYSTEM_DATA_XMLSCHEMA_GETBOOLEANATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x1477AEF0)
#define SYSTEM_DATA_XMLSCHEMA_GETCONVERTER_OFFSET UNITYSDK_OFFSET(0x1477AEC0)
#define SYSTEM_DATA_XMLSCHEMA_SETPROPERTIES_OFFSET UNITYSDK_OFFSET(0x1477A920)
#define SYSTEM_DATA_XMLSCHEMA__CTOR_OFFSET UNITYSDK_OFFSET(0x1477A910)

namespace System::Data
{
	inline static constexpr unsigned int XMLSchema_TypeDefinitionIndex = 54044;

	class XMLSchema : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XMLSCHEMA__CTOR_OFFSET))(this);
		}

		static ::System::Void SetProperties(::System::Object* F8485DE5DDA91C0A, ::System::Xml::XmlAttributeCollection* F7457C9D34C65954)
		{
			return ((::System::Void(*)(::System::Object*, ::System::Xml::XmlAttributeCollection*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XMLSCHEMA_SETPROPERTIES_OFFSET))(F8485DE5DDA91C0A, F7457C9D34C65954);
		}

		static ::System::ComponentModel::TypeConverter* GetConverter(::System::Type* F001312809ED3B48)
		{
			return ((::System::ComponentModel::TypeConverter*(*)(::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XMLSCHEMA_GETCONVERTER_OFFSET))(F001312809ED3B48);
		}

		static ::System::Boolean GetBooleanAttribute(::System::Xml::XmlElement* BB67C19784D6F00E, ::System::String* EAD39EA318674B37, ::System::String* E26FC1E508610CE3, ::System::Boolean F507DCC0DEA4A7F9)
		{
			return ((::System::Boolean(*)(::System::Xml::XmlElement*, ::System::String*, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XMLSCHEMA_GETBOOLEANATTRIBUTE_OFFSET))(BB67C19784D6F00E, EAD39EA318674B37, E26FC1E508610CE3, F507DCC0DEA4A7F9);
		}

		static ::System::Boolean FEqualIdentity(::System::Xml::XmlNode* B689296A1EA608B3, ::System::String* E72BDBB74FF9E4A2, ::System::String* B7F66932B715F69C)
		{
			return ((::System::Boolean(*)(::System::Xml::XmlNode*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XMLSCHEMA_FEQUALIDENTITY_OFFSET))(B689296A1EA608B3, E72BDBB74FF9E4A2, B7F66932B715F69C);
		}

		static ::System::String* GenUniqueColumnName(::System::String* F13D91610D96123D, ::System::Data::DataTable* BD91A5D348640D30)
		{
			return ((::System::String*(*)(::System::String*, ::System::Data::DataTable*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XMLSCHEMA_GENUNIQUECOLUMNNAME_OFFSET))(F13D91610D96123D, BD91A5D348640D30);
		}
	};
}
