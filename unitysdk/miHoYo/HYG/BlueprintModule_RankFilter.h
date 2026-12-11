#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/EntityDataWrapper.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_BLUEPRINTMODULE_RANKFILTER_CHECK_OFFSET UNITYSDK_OFFSET(0xC55C330)
#define MIHOYO_HYG_BLUEPRINTMODULE_RANKFILTER_FILTER_OFFSET UNITYSDK_OFFSET(0xC55C020)
#define MIHOYO_HYG_BLUEPRINTMODULE_RANKFILTER__CTOR_OFFSET UNITYSDK_OFFSET(0xC55C010)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int BlueprintModule_RankFilter_TypeDefinitionIndex = 13159;

	class BlueprintModule_RankFilter : public ::System::Object
	{
	public:
		::Il2CppArray<::System::UInt32>* ranks; // 0x10

		::System::Void _ctor(::Il2CppArray<::System::UInt32>* FEC66368E4593E92)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::UInt32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_RANKFILTER__CTOR_OFFSET))(this, FEC66368E4593E92);
		}

		::System::Void Filter(::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>* E0243EE8D003509F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_RANKFILTER_FILTER_OFFSET))(this, E0243EE8D003509F);
		}

		::System::Boolean Check(::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper FFE095B3D55C80EF)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_RANKFILTER_CHECK_OFFSET))(this, FFE095B3D55C80EF);
		}
	};
}
