#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ComponentModel/TypeConverter.h"

namespace System { class Object; }
namespace System { class Type; }
namespace System::ComponentModel { class ITypeDescriptorContext; }
namespace System::ComponentModel { class TypeConverter_StandardValuesCollection; }
namespace System::Globalization { class CultureInfo; }

#define SYSTEM_COMPONENTMODEL_TYPELISTCONVERTER_CANCONVERTFROM_OFFSET UNITYSDK_OFFSET(0x14A57150)
#define SYSTEM_COMPONENTMODEL_TYPELISTCONVERTER_CANCONVERTTO_OFFSET UNITYSDK_OFFSET(0x14A572C0)
#define SYSTEM_COMPONENTMODEL_TYPELISTCONVERTER_CONVERTFROM_OFFSET UNITYSDK_OFFSET(0x14A57190)
#define SYSTEM_COMPONENTMODEL_TYPELISTCONVERTER_CONVERTTO_OFFSET UNITYSDK_OFFSET(0x14A57040)
#define SYSTEM_COMPONENTMODEL_TYPELISTCONVERTER_GETSTANDARDVALUESEXCLUSIVE_OFFSET UNITYSDK_OFFSET(0x14A572A0)
#define SYSTEM_COMPONENTMODEL_TYPELISTCONVERTER_GETSTANDARDVALUESSUPPORTED_OFFSET UNITYSDK_OFFSET(0x14A57300)
#define SYSTEM_COMPONENTMODEL_TYPELISTCONVERTER_GETSTANDARDVALUES_OFFSET UNITYSDK_OFFSET(0x14A57310)
#define SYSTEM_COMPONENTMODEL_TYPELISTCONVERTER__CTOR_OFFSET UNITYSDK_OFFSET(0x14A572B0)

namespace System::ComponentModel
{
	inline static constexpr unsigned int TypeListConverter_TypeDefinitionIndex = 50142;

	class TypeListConverter : public ::System::ComponentModel::TypeConverter
	{
	public:
		::Il2CppArray<::System::Type*>* _types; // 0x10
		::System::ComponentModel::TypeConverter_StandardValuesCollection* _values; // 0x18

		::System::Void _ctor(::Il2CppArray<::System::Type*>* BBA1BE812A0BBC71)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Type*>*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TYPELISTCONVERTER__CTOR_OFFSET))(this, BBA1BE812A0BBC71);
		}

		::System::Object* ConvertTo(::System::ComponentModel::ITypeDescriptorContext* EFF8DE3240CAF48C, ::System::Globalization::CultureInfo* B098E1F4900EE37A, ::System::Object* E195662459BB85EA, ::System::Type* F1728A9564642E7E)
		{
			return ((::System::Object*(*)(::PVOID, ::System::ComponentModel::ITypeDescriptorContext*, ::System::Globalization::CultureInfo*, ::System::Object*, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TYPELISTCONVERTER_CONVERTTO_OFFSET))(this, EFF8DE3240CAF48C, B098E1F4900EE37A, E195662459BB85EA, F1728A9564642E7E);
		}

		::System::Boolean CanConvertFrom(::System::ComponentModel::ITypeDescriptorContext* EFF8DE3240CAF48C, ::System::Type* E98ECB21E1E98506)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::ComponentModel::ITypeDescriptorContext*, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TYPELISTCONVERTER_CANCONVERTFROM_OFFSET))(this, EFF8DE3240CAF48C, E98ECB21E1E98506);
		}

		::System::Object* ConvertFrom(::System::ComponentModel::ITypeDescriptorContext* EFF8DE3240CAF48C, ::System::Globalization::CultureInfo* B098E1F4900EE37A, ::System::Object* E195662459BB85EA)
		{
			return ((::System::Object*(*)(::PVOID, ::System::ComponentModel::ITypeDescriptorContext*, ::System::Globalization::CultureInfo*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TYPELISTCONVERTER_CONVERTFROM_OFFSET))(this, EFF8DE3240CAF48C, B098E1F4900EE37A, E195662459BB85EA);
		}

		::System::Boolean GetStandardValuesExclusive(::System::ComponentModel::ITypeDescriptorContext* EFF8DE3240CAF48C)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::ComponentModel::ITypeDescriptorContext*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TYPELISTCONVERTER_GETSTANDARDVALUESEXCLUSIVE_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Boolean CanConvertTo(::System::ComponentModel::ITypeDescriptorContext* EFF8DE3240CAF48C, ::System::Type* F1728A9564642E7E)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::ComponentModel::ITypeDescriptorContext*, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TYPELISTCONVERTER_CANCONVERTTO_OFFSET))(this, EFF8DE3240CAF48C, F1728A9564642E7E);
		}

		::System::Boolean GetStandardValuesSupported(::System::ComponentModel::ITypeDescriptorContext* EFF8DE3240CAF48C)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::ComponentModel::ITypeDescriptorContext*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TYPELISTCONVERTER_GETSTANDARDVALUESSUPPORTED_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::ComponentModel::TypeConverter_StandardValuesCollection* GetStandardValues(::System::ComponentModel::ITypeDescriptorContext* EFF8DE3240CAF48C)
		{
			return ((::System::ComponentModel::TypeConverter_StandardValuesCollection*(*)(::PVOID, ::System::ComponentModel::ITypeDescriptorContext*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TYPELISTCONVERTER_GETSTANDARDVALUES_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
