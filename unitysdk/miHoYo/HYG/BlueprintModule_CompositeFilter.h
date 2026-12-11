#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_BLUEPRINTMODULE_COMPOSITEFILTER_FILTER_OFFSET UNITYSDK_OFFSET(0xC55C8A0)
#define MIHOYO_HYG_BLUEPRINTMODULE_COMPOSITEFILTER__CTOR_OFFSET UNITYSDK_OFFSET(0xC55CA80)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int BlueprintModule_CompositeFilter_TypeDefinitionIndex = 13161;

	class BlueprintModule_CompositeFilter : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::Object*>* filters; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_COMPOSITEFILTER__CTOR_OFFSET))(this);
		}

		::System::Void Filter(::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>* E0243EE8D003509F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_COMPOSITEFILTER_FILTER_OFFSET))(this, E0243EE8D003509F);
		}
	};
}
