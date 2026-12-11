#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::ComponentModel::Design { class DesignerOptionService_DesignerOptionCollection; }

#define SYSTEM_COMPONENTMODEL_DESIGN_DESIGNEROPTIONSERVICE_POPULATEOPTIONCOLLECTION_OFFSET UNITYSDK_OFFSET(0x14A16000)

namespace System::ComponentModel::Design
{
	inline static constexpr unsigned int DesignerOptionService_TypeDefinitionIndex = 49922;

	class DesignerOptionService : public ::System::Object
	{
	public:
		::System::Void PopulateOptionCollection(::System::ComponentModel::Design::DesignerOptionService_DesignerOptionCollection* ACC27FDF5E202582)
		{
			return ((::System::Void(*)(::PVOID, ::System::ComponentModel::Design::DesignerOptionService_DesignerOptionCollection*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_DESIGN_DESIGNEROPTIONSERVICE_POPULATEOPTIONCOLLECTION_OFFSET))(this, ACC27FDF5E202582);
		}
	};
}
