#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/EntityDataWrapper.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::GameplayTags { class GameplayTagContainer; }

#define MIHOYO_HYG_BLUEPRINTMODULE_TAGFILTER_CHECK_OFFSET UNITYSDK_OFFSET(0xC55BBB0)
#define MIHOYO_HYG_BLUEPRINTMODULE_TAGFILTER_FILTER_OFFSET UNITYSDK_OFFSET(0xC55B9F0)
#define MIHOYO_HYG_BLUEPRINTMODULE_TAGFILTER_GET_CONTAINER_OFFSET UNITYSDK_OFFSET(0xC55B910)
#define MIHOYO_HYG_BLUEPRINTMODULE_TAGFILTER__CTOR_OFFSET UNITYSDK_OFFSET(0xC55B920)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int BlueprintModule_TagFilter_TypeDefinitionIndex = 13157;

	class BlueprintModule_TagFilter : public ::System::Object
	{
	public:
		::miHoYo::HYG::GameplayTags::GameplayTagContainer* container; // 0x10
		::System::Boolean anyOrAll; // 0x18

		::System::Void _ctor(::Il2CppArray<::System::String*>* ECBE07B088EA8FC7, ::System::Boolean B58AD31FEB972858)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::String*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_TAGFILTER__CTOR_OFFSET))(this, ECBE07B088EA8FC7, B58AD31FEB972858);
		}

		::miHoYo::HYG::GameplayTags::GameplayTagContainer* get_Container()
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTagContainer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_TAGFILTER_GET_CONTAINER_OFFSET))(this);
		}

		::System::Void Filter(::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>* E0243EE8D003509F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_TAGFILTER_FILTER_OFFSET))(this, E0243EE8D003509F);
		}

		::System::Boolean Check(::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper FFE095B3D55C80EF)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_TAGFILTER_CHECK_OFFSET))(this, FFE095B3D55C80EF);
		}
	};
}
