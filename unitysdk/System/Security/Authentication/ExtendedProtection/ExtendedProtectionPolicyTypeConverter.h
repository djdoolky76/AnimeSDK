#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ComponentModel/TypeConverter.h"

namespace System { class Object; }
namespace System { class Type; }
namespace System::ComponentModel { class ITypeDescriptorContext; }
namespace System::Globalization { class CultureInfo; }

#define SYSTEM_SECURITY_AUTHENTICATION_EXTENDEDPROTECTION_EXTENDEDPROTECTIONPOLICYTYPECONVERTER_CANCONVERTTO_OFFSET UNITYSDK_OFFSET(0x14A864E0)
#define SYSTEM_SECURITY_AUTHENTICATION_EXTENDEDPROTECTION_EXTENDEDPROTECTIONPOLICYTYPECONVERTER_CONVERTTO_OFFSET UNITYSDK_OFFSET(0x14A86510)
#define SYSTEM_SECURITY_AUTHENTICATION_EXTENDEDPROTECTION_EXTENDEDPROTECTIONPOLICYTYPECONVERTER__CTOR_OFFSET UNITYSDK_OFFSET(0x14A86540)

namespace System::Security::Authentication::ExtendedProtection
{
	inline static constexpr unsigned int ExtendedProtectionPolicyTypeConverter_TypeDefinitionIndex = 50280;

	class ExtendedProtectionPolicyTypeConverter : public ::System::ComponentModel::TypeConverter
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_AUTHENTICATION_EXTENDEDPROTECTION_EXTENDEDPROTECTIONPOLICYTYPECONVERTER__CTOR_OFFSET))(this);
		}

		::System::Boolean CanConvertTo(::System::ComponentModel::ITypeDescriptorContext* EFF8DE3240CAF48C, ::System::Type* F1728A9564642E7E)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::ComponentModel::ITypeDescriptorContext*, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_AUTHENTICATION_EXTENDEDPROTECTION_EXTENDEDPROTECTIONPOLICYTYPECONVERTER_CANCONVERTTO_OFFSET))(this, EFF8DE3240CAF48C, F1728A9564642E7E);
		}

		::System::Object* ConvertTo(::System::ComponentModel::ITypeDescriptorContext* EFF8DE3240CAF48C, ::System::Globalization::CultureInfo* B098E1F4900EE37A, ::System::Object* E195662459BB85EA, ::System::Type* F1728A9564642E7E)
		{
			return ((::System::Object*(*)(::PVOID, ::System::ComponentModel::ITypeDescriptorContext*, ::System::Globalization::CultureInfo*, ::System::Object*, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_AUTHENTICATION_EXTENDEDPROTECTION_EXTENDEDPROTECTIONPOLICYTYPECONVERTER_CONVERTTO_OFFSET))(this, EFF8DE3240CAF48C, B098E1F4900EE37A, E195662459BB85EA, F1728A9564642E7E);
		}
	};
}
