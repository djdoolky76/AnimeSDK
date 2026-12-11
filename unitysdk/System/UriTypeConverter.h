#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ComponentModel/TypeConverter.h"

namespace System { class Object; }
namespace System { class Type; }
namespace System::ComponentModel { class ITypeDescriptorContext; }
namespace System::Globalization { class CultureInfo; }

#define SYSTEM_URITYPECONVERTER_CANCONVERTFROM_OFFSET UNITYSDK_OFFSET(0x14A0E6A0)
#define SYSTEM_URITYPECONVERTER_CANCONVERTTO_OFFSET UNITYSDK_OFFSET(0x14A0E620)
#define SYSTEM_URITYPECONVERTER_CANCONVERT_OFFSET UNITYSDK_OFFSET(0x14A0E660)
#define SYSTEM_URITYPECONVERTER_CONVERTFROM_OFFSET UNITYSDK_OFFSET(0x14A0E8B0)
#define SYSTEM_URITYPECONVERTER_CONVERTTO_OFFSET UNITYSDK_OFFSET(0x14A0E710)
#define SYSTEM_URITYPECONVERTER__CTOR_OFFSET UNITYSDK_OFFSET(0x14A0E610)

namespace System
{
	inline static constexpr unsigned int UriTypeConverter_TypeDefinitionIndex = 49884;

	class UriTypeConverter : public ::System::ComponentModel::TypeConverter
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_URITYPECONVERTER__CTOR_OFFSET))(this);
		}

		::System::Boolean CanConvertTo(::System::ComponentModel::ITypeDescriptorContext* EFF8DE3240CAF48C, ::System::Type* F1728A9564642E7E)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::ComponentModel::ITypeDescriptorContext*, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_URITYPECONVERTER_CANCONVERTTO_OFFSET))(this, EFF8DE3240CAF48C, F1728A9564642E7E);
		}

		::System::Boolean CanConvertFrom(::System::ComponentModel::ITypeDescriptorContext* EFF8DE3240CAF48C, ::System::Type* E98ECB21E1E98506)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::ComponentModel::ITypeDescriptorContext*, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_URITYPECONVERTER_CANCONVERTFROM_OFFSET))(this, EFF8DE3240CAF48C, E98ECB21E1E98506);
		}

		::System::Object* ConvertTo(::System::ComponentModel::ITypeDescriptorContext* EFF8DE3240CAF48C, ::System::Globalization::CultureInfo* B098E1F4900EE37A, ::System::Object* E195662459BB85EA, ::System::Type* F1728A9564642E7E)
		{
			return ((::System::Object*(*)(::PVOID, ::System::ComponentModel::ITypeDescriptorContext*, ::System::Globalization::CultureInfo*, ::System::Object*, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_URITYPECONVERTER_CONVERTTO_OFFSET))(this, EFF8DE3240CAF48C, B098E1F4900EE37A, E195662459BB85EA, F1728A9564642E7E);
		}

		::System::Boolean CanConvert(::System::Type* F001312809ED3B48)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_URITYPECONVERTER_CANCONVERT_OFFSET))(this, F001312809ED3B48);
		}

		::System::Object* ConvertFrom(::System::ComponentModel::ITypeDescriptorContext* EFF8DE3240CAF48C, ::System::Globalization::CultureInfo* B098E1F4900EE37A, ::System::Object* E195662459BB85EA)
		{
			return ((::System::Object*(*)(::PVOID, ::System::ComponentModel::ITypeDescriptorContext*, ::System::Globalization::CultureInfo*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_URITYPECONVERTER_CONVERTFROM_OFFSET))(this, EFF8DE3240CAF48C, B098E1F4900EE37A, E195662459BB85EA);
		}
	};
}
