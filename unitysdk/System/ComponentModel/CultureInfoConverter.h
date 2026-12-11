#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ComponentModel/TypeConverter.h"

namespace System { class Object; }
namespace System { class String; }
namespace System { class Type; }
namespace System::ComponentModel { class ITypeDescriptorContext; }
namespace System::ComponentModel { class TypeConverter_StandardValuesCollection; }
namespace System::Globalization { class CultureInfo; }

#define SYSTEM_COMPONENTMODEL_CULTUREINFOCONVERTER_CANCONVERTFROM_OFFSET UNITYSDK_OFFSET(0x14640790)
#define SYSTEM_COMPONENTMODEL_CULTUREINFOCONVERTER_CANCONVERTTO_OFFSET UNITYSDK_OFFSET(0x14640710)
#define SYSTEM_COMPONENTMODEL_CULTUREINFOCONVERTER_CONVERTFROM_OFFSET UNITYSDK_OFFSET(0x14640D70)
#define SYSTEM_COMPONENTMODEL_CULTUREINFOCONVERTER_CONVERTTO_OFFSET UNITYSDK_OFFSET(0x146407D0)
#define SYSTEM_COMPONENTMODEL_CULTUREINFOCONVERTER_GETCULTURENAME_OFFSET UNITYSDK_OFFSET(0x14640750)
#define SYSTEM_COMPONENTMODEL_CULTUREINFOCONVERTER_GETSTANDARDVALUESEXCLUSIVE_OFFSET UNITYSDK_OFFSET(0x14640780)
#define SYSTEM_COMPONENTMODEL_CULTUREINFOCONVERTER_GETSTANDARDVALUESSUPPORTED_OFFSET UNITYSDK_OFFSET(0x14640D60)
#define SYSTEM_COMPONENTMODEL_CULTUREINFOCONVERTER_GETSTANDARDVALUES_OFFSET UNITYSDK_OFFSET(0x14640B50)
#define SYSTEM_COMPONENTMODEL_CULTUREINFOCONVERTER_GET_DEFAULTCULTURESTRING_OFFSET UNITYSDK_OFFSET(0x14640B20)
#define SYSTEM_COMPONENTMODEL_CULTUREINFOCONVERTER__CTOR_OFFSET UNITYSDK_OFFSET(0x146419D0)

namespace System::ComponentModel
{
	inline static constexpr unsigned int CultureInfoConverter_TypeDefinitionIndex = 49706;

	class CultureInfoConverter : public ::System::ComponentModel::TypeConverter
	{
	public:
		// static const ::System::String* DefaultInvariantCultureString; // 0x0
		::System::ComponentModel::TypeConverter_StandardValuesCollection* _values; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_CULTUREINFOCONVERTER__CTOR_OFFSET))(this);
		}

		::System::Boolean CanConvertTo(::System::ComponentModel::ITypeDescriptorContext* EFF8DE3240CAF48C, ::System::Type* F1728A9564642E7E)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::ComponentModel::ITypeDescriptorContext*, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_CULTUREINFOCONVERTER_CANCONVERTTO_OFFSET))(this, EFF8DE3240CAF48C, F1728A9564642E7E);
		}

		::System::String* GetCultureName(::System::Globalization::CultureInfo* B098E1F4900EE37A)
		{
			return ((::System::String*(*)(::PVOID, ::System::Globalization::CultureInfo*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_CULTUREINFOCONVERTER_GETCULTURENAME_OFFSET))(this, B098E1F4900EE37A);
		}

		::System::Boolean GetStandardValuesExclusive(::System::ComponentModel::ITypeDescriptorContext* EFF8DE3240CAF48C)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::ComponentModel::ITypeDescriptorContext*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_CULTUREINFOCONVERTER_GETSTANDARDVALUESEXCLUSIVE_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Boolean CanConvertFrom(::System::ComponentModel::ITypeDescriptorContext* EFF8DE3240CAF48C, ::System::Type* E98ECB21E1E98506)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::ComponentModel::ITypeDescriptorContext*, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_CULTUREINFOCONVERTER_CANCONVERTFROM_OFFSET))(this, EFF8DE3240CAF48C, E98ECB21E1E98506);
		}

		::System::Object* ConvertTo(::System::ComponentModel::ITypeDescriptorContext* EFF8DE3240CAF48C, ::System::Globalization::CultureInfo* B098E1F4900EE37A, ::System::Object* E195662459BB85EA, ::System::Type* F1728A9564642E7E)
		{
			return ((::System::Object*(*)(::PVOID, ::System::ComponentModel::ITypeDescriptorContext*, ::System::Globalization::CultureInfo*, ::System::Object*, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_CULTUREINFOCONVERTER_CONVERTTO_OFFSET))(this, EFF8DE3240CAF48C, B098E1F4900EE37A, E195662459BB85EA, F1728A9564642E7E);
		}

		::System::ComponentModel::TypeConverter_StandardValuesCollection* GetStandardValues(::System::ComponentModel::ITypeDescriptorContext* EFF8DE3240CAF48C)
		{
			return ((::System::ComponentModel::TypeConverter_StandardValuesCollection*(*)(::PVOID, ::System::ComponentModel::ITypeDescriptorContext*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_CULTUREINFOCONVERTER_GETSTANDARDVALUES_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Boolean GetStandardValuesSupported(::System::ComponentModel::ITypeDescriptorContext* EFF8DE3240CAF48C)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::ComponentModel::ITypeDescriptorContext*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_CULTUREINFOCONVERTER_GETSTANDARDVALUESSUPPORTED_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::String* get_DefaultCultureString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_CULTUREINFOCONVERTER_GET_DEFAULTCULTURESTRING_OFFSET))(this);
		}

		::System::Object* ConvertFrom(::System::ComponentModel::ITypeDescriptorContext* EFF8DE3240CAF48C, ::System::Globalization::CultureInfo* B098E1F4900EE37A, ::System::Object* E195662459BB85EA)
		{
			return ((::System::Object*(*)(::PVOID, ::System::ComponentModel::ITypeDescriptorContext*, ::System::Globalization::CultureInfo*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_CULTUREINFOCONVERTER_CONVERTFROM_OFFSET))(this, EFF8DE3240CAF48C, B098E1F4900EE37A, E195662459BB85EA);
		}
	};
}
