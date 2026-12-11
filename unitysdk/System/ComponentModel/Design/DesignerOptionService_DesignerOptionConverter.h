#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ComponentModel/TypeConverter.h"

namespace System { class Attribute; }
namespace System { class Object; }
namespace System { class Type; }
namespace System::ComponentModel { class ITypeDescriptorContext; }
namespace System::ComponentModel { class PropertyDescriptorCollection; }
namespace System::Globalization { class CultureInfo; }

#define SYSTEM_COMPONENTMODEL_DESIGN_DESIGNEROPTIONSERVICE_DESIGNEROPTIONCONVERTER_CONVERTTO_OFFSET UNITYSDK_OFFSET(0x14A17390)
#define SYSTEM_COMPONENTMODEL_DESIGN_DESIGNEROPTIONSERVICE_DESIGNEROPTIONCONVERTER_GETPROPERTIESSUPPORTED_OFFSET UNITYSDK_OFFSET(0x14A16CD0)
#define SYSTEM_COMPONENTMODEL_DESIGN_DESIGNEROPTIONSERVICE_DESIGNEROPTIONCONVERTER_GETPROPERTIES_OFFSET UNITYSDK_OFFSET(0x14A16CE0)
#define SYSTEM_COMPONENTMODEL_DESIGN_DESIGNEROPTIONSERVICE_DESIGNEROPTIONCONVERTER__CTOR_OFFSET UNITYSDK_OFFSET(0x14A17400)

namespace System::ComponentModel::Design
{
	inline static constexpr unsigned int DesignerOptionService_DesignerOptionConverter_TypeDefinitionIndex = 49921;

	class DesignerOptionService_DesignerOptionConverter : public ::System::ComponentModel::TypeConverter
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_DESIGN_DESIGNEROPTIONSERVICE_DESIGNEROPTIONCONVERTER__CTOR_OFFSET))(this);
		}

		::System::Boolean GetPropertiesSupported(::System::ComponentModel::ITypeDescriptorContext* AEA2D7E75F29D825)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::ComponentModel::ITypeDescriptorContext*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_DESIGN_DESIGNEROPTIONSERVICE_DESIGNEROPTIONCONVERTER_GETPROPERTIESSUPPORTED_OFFSET))(this, AEA2D7E75F29D825);
		}

		::System::ComponentModel::PropertyDescriptorCollection* GetProperties(::System::ComponentModel::ITypeDescriptorContext* AEA2D7E75F29D825, ::System::Object* E195662459BB85EA, ::Il2CppArray<::System::Attribute*>* E03CC094BC740EE9)
		{
			return ((::System::ComponentModel::PropertyDescriptorCollection*(*)(::PVOID, ::System::ComponentModel::ITypeDescriptorContext*, ::System::Object*, ::Il2CppArray<::System::Attribute*>*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_DESIGN_DESIGNEROPTIONSERVICE_DESIGNEROPTIONCONVERTER_GETPROPERTIES_OFFSET))(this, AEA2D7E75F29D825, E195662459BB85EA, E03CC094BC740EE9);
		}

		::System::Object* ConvertTo(::System::ComponentModel::ITypeDescriptorContext* AEA2D7E75F29D825, ::System::Globalization::CultureInfo* B098E1F4900EE37A, ::System::Object* E195662459BB85EA, ::System::Type* F1728A9564642E7E)
		{
			return ((::System::Object*(*)(::PVOID, ::System::ComponentModel::ITypeDescriptorContext*, ::System::Globalization::CultureInfo*, ::System::Object*, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_DESIGN_DESIGNEROPTIONSERVICE_DESIGNEROPTIONCONVERTER_CONVERTTO_OFFSET))(this, AEA2D7E75F29D825, B098E1F4900EE37A, E195662459BB85EA, F1728A9564642E7E);
		}
	};
}
