#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ComponentModel/TypeConverter.h"

namespace System { class Object; }
namespace System { class String; }
namespace System { class Type; }
namespace System::ComponentModel { class ITypeDescriptorContext; }
namespace System::ComponentModel { class TypeConverter_StandardValuesCollection; }
namespace System::Globalization { class CultureInfo; }

#define SYSTEM_COMPONENTMODEL_REFERENCECONVERTER_CANCONVERTFROM_OFFSET UNITYSDK_OFFSET(0x14A51AE0)
#define SYSTEM_COMPONENTMODEL_REFERENCECONVERTER_CONVERTFROM_OFFSET UNITYSDK_OFFSET(0x14A51B20)
#define SYSTEM_COMPONENTMODEL_REFERENCECONVERTER_CONVERTTO_OFFSET UNITYSDK_OFFSET(0x14A50F20)
#define SYSTEM_COMPONENTMODEL_REFERENCECONVERTER_GETSTANDARDVALUESEXCLUSIVE_OFFSET UNITYSDK_OFFSET(0x14A50F10)
#define SYSTEM_COMPONENTMODEL_REFERENCECONVERTER_GETSTANDARDVALUESSUPPORTED_OFFSET UNITYSDK_OFFSET(0x14A51AC0)
#define SYSTEM_COMPONENTMODEL_REFERENCECONVERTER_GETSTANDARDVALUES_OFFSET UNITYSDK_OFFSET(0x14A51230)
#define SYSTEM_COMPONENTMODEL_REFERENCECONVERTER_ISVALUEALLOWED_OFFSET UNITYSDK_OFFSET(0x14A51220)
#define SYSTEM_COMPONENTMODEL_REFERENCECONVERTER__CCTOR_OFFSET UNITYSDK_OFFSET(0x14A51AD0)
#define SYSTEM_COMPONENTMODEL_REFERENCECONVERTER__CTOR_OFFSET UNITYSDK_OFFSET(0x14A51AB0)

namespace System::ComponentModel
{
	inline static constexpr unsigned int ReferenceConverter_TypeDefinitionIndex = 50131;

	class ReferenceConverter : public ::System::ComponentModel::TypeConverter
	{
	public:
		static ::System::String** StaticGet_s_none()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(ReferenceConverter_TypeDefinitionIndex)->GetStaticField(0x27360, 2);
		}
		::System::Type* _type; // 0x10

		::System::Void _ctor(::System::Type* F001312809ED3B48)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_REFERENCECONVERTER__CTOR_OFFSET))(this, F001312809ED3B48);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_REFERENCECONVERTER__CCTOR_OFFSET))();
		}

		::System::Boolean GetStandardValuesExclusive(::System::ComponentModel::ITypeDescriptorContext* EFF8DE3240CAF48C)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::ComponentModel::ITypeDescriptorContext*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_REFERENCECONVERTER_GETSTANDARDVALUESEXCLUSIVE_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Object* ConvertTo(::System::ComponentModel::ITypeDescriptorContext* EFF8DE3240CAF48C, ::System::Globalization::CultureInfo* B098E1F4900EE37A, ::System::Object* E195662459BB85EA, ::System::Type* F1728A9564642E7E)
		{
			return ((::System::Object*(*)(::PVOID, ::System::ComponentModel::ITypeDescriptorContext*, ::System::Globalization::CultureInfo*, ::System::Object*, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_REFERENCECONVERTER_CONVERTTO_OFFSET))(this, EFF8DE3240CAF48C, B098E1F4900EE37A, E195662459BB85EA, F1728A9564642E7E);
		}

		::System::Boolean IsValueAllowed(::System::ComponentModel::ITypeDescriptorContext* EFF8DE3240CAF48C, ::System::Object* E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::ComponentModel::ITypeDescriptorContext*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_REFERENCECONVERTER_ISVALUEALLOWED_OFFSET))(this, EFF8DE3240CAF48C, E195662459BB85EA);
		}

		::System::ComponentModel::TypeConverter_StandardValuesCollection* GetStandardValues(::System::ComponentModel::ITypeDescriptorContext* EFF8DE3240CAF48C)
		{
			return ((::System::ComponentModel::TypeConverter_StandardValuesCollection*(*)(::PVOID, ::System::ComponentModel::ITypeDescriptorContext*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_REFERENCECONVERTER_GETSTANDARDVALUES_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Boolean GetStandardValuesSupported(::System::ComponentModel::ITypeDescriptorContext* EFF8DE3240CAF48C)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::ComponentModel::ITypeDescriptorContext*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_REFERENCECONVERTER_GETSTANDARDVALUESSUPPORTED_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Boolean CanConvertFrom(::System::ComponentModel::ITypeDescriptorContext* EFF8DE3240CAF48C, ::System::Type* E98ECB21E1E98506)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::ComponentModel::ITypeDescriptorContext*, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_REFERENCECONVERTER_CANCONVERTFROM_OFFSET))(this, EFF8DE3240CAF48C, E98ECB21E1E98506);
		}

		::System::Object* ConvertFrom(::System::ComponentModel::ITypeDescriptorContext* EFF8DE3240CAF48C, ::System::Globalization::CultureInfo* B098E1F4900EE37A, ::System::Object* E195662459BB85EA)
		{
			return ((::System::Object*(*)(::PVOID, ::System::ComponentModel::ITypeDescriptorContext*, ::System::Globalization::CultureInfo*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_REFERENCECONVERTER_CONVERTFROM_OFFSET))(this, EFF8DE3240CAF48C, B098E1F4900EE37A, E195662459BB85EA);
		}
	};
}
