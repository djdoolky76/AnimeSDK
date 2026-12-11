#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System::Collections::Generic { template <typename T> class ICollection_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_BLUEPRINTMODULE_BLUEPRINTCONDITIONGROUP_PREPARE_OFFSET UNITYSDK_OFFSET(0xC55D600)
#define MIHOYO_HYG_BLUEPRINTMODULE_BLUEPRINTCONDITIONGROUP_UPDATE_OFFSET UNITYSDK_OFFSET(0xC55D7D0)
#define MIHOYO_HYG_BLUEPRINTMODULE_BLUEPRINTCONDITIONGROUP__CTOR_OFFSET UNITYSDK_OFFSET(0xC55DAB0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int BlueprintModule_BlueprintConditionGroup_TypeDefinitionIndex = 13163;

	class BlueprintModule_BlueprintConditionGroup : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>* tempEntities; // 0x10
		::System::Collections::Generic::List_1<::System::Object*>* conditions; // 0x18
		::System::UInt32 priority; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_BLUEPRINTCONDITIONGROUP__CTOR_OFFSET))(this);
		}

		::System::Void Prepare(::System::Collections::Generic::ICollection_1<::miHoYo::HYG::Entities::Entity>* E0243EE8D003509F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::ICollection_1<::miHoYo::HYG::Entities::Entity>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_BLUEPRINTCONDITIONGROUP_PREPARE_OFFSET))(this, E0243EE8D003509F);
		}

		::System::Boolean Update(::System::Collections::Generic::ICollection_1<::miHoYo::HYG::Entities::Entity>* E0243EE8D003509F)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::ICollection_1<::miHoYo::HYG::Entities::Entity>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_BLUEPRINTCONDITIONGROUP_UPDATE_OFFSET))(this, E0243EE8D003509F);
		}
	};
}
