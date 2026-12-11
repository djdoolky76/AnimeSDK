#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/EntityDataWrapper.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_BLUEPRINTMODULE_INPLANEFILTER_CHECK_OFFSET UNITYSDK_OFFSET(0xC55B620)
#define MIHOYO_HYG_BLUEPRINTMODULE_INPLANEFILTER_FILTER_OFFSET UNITYSDK_OFFSET(0xC55B2F0)
#define MIHOYO_HYG_BLUEPRINTMODULE_INPLANEFILTER_PREPARE_OFFSET UNITYSDK_OFFSET(0xC55B6F0)
#define MIHOYO_HYG_BLUEPRINTMODULE_INPLANEFILTER__CTOR_OFFSET UNITYSDK_OFFSET(0xC55B2A0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int BlueprintModule_InPlaneFilter_TypeDefinitionIndex = 13156;

	class BlueprintModule_InPlaneFilter : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::Object*>* prepareEntityFilter; // 0x10
		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>* planeEntities; // 0x18

		::System::Void _ctor(::System::Collections::Generic::List_1<::System::Object*>* E17D90C49A372A93)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_INPLANEFILTER__CTOR_OFFSET))(this, E17D90C49A372A93);
		}

		::System::Void Filter(::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>* E0243EE8D003509F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_INPLANEFILTER_FILTER_OFFSET))(this, E0243EE8D003509F);
		}

		::System::Boolean Check(::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper FFE095B3D55C80EF)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_INPLANEFILTER_CHECK_OFFSET))(this, FFE095B3D55C80EF);
		}

		::System::Void Prepare(::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>* E0243EE8D003509F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_INPLANEFILTER_PREPARE_OFFSET))(this, E0243EE8D003509F);
		}
	};
}
