#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/EntityDataWrapper.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_BLUEPRINTMODULE_NONDROPFURNITUREFILTER_CHECK_OFFSET UNITYSDK_OFFSET(0xC55C760)
#define MIHOYO_HYG_BLUEPRINTMODULE_NONDROPFURNITUREFILTER_FILTER_OFFSET UNITYSDK_OFFSET(0xC55C580)
#define MIHOYO_HYG_BLUEPRINTMODULE_NONDROPFURNITUREFILTER__CTOR_OFFSET UNITYSDK_OFFSET(0xC55C890)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int BlueprintModule_NonDropFurnitureFilter_TypeDefinitionIndex = 13160;

	class BlueprintModule_NonDropFurnitureFilter : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_NONDROPFURNITUREFILTER__CTOR_OFFSET))(this);
		}

		::System::Void Filter(::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>* E0243EE8D003509F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_NONDROPFURNITUREFILTER_FILTER_OFFSET))(this, E0243EE8D003509F);
		}

		::System::Boolean Check(::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper FFE095B3D55C80EF)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_NONDROPFURNITUREFILTER_CHECK_OFFSET))(this, FFE095B3D55C80EF);
		}
	};
}
