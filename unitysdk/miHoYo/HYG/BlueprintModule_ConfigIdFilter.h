#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/EntityDataWrapper.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_BLUEPRINTMODULE_CONFIGIDFILTER_CHECK_OFFSET UNITYSDK_OFFSET(0xC55BEE0)
#define MIHOYO_HYG_BLUEPRINTMODULE_CONFIGIDFILTER_FILTER_OFFSET UNITYSDK_OFFSET(0xC55BD20)
#define MIHOYO_HYG_BLUEPRINTMODULE_CONFIGIDFILTER_GET_CONFIGIDS_OFFSET UNITYSDK_OFFSET(0xC55BD00)
#define MIHOYO_HYG_BLUEPRINTMODULE_CONFIGIDFILTER__CTOR_OFFSET UNITYSDK_OFFSET(0xC55BD10)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int BlueprintModule_ConfigIdFilter_TypeDefinitionIndex = 13158;

	class BlueprintModule_ConfigIdFilter : public ::System::Object
	{
	public:
		::Il2CppArray<::System::UInt32>* configIds; // 0x10

		::System::Void _ctor(::Il2CppArray<::System::UInt32>* F4E33F5882BF1D1D)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::UInt32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_CONFIGIDFILTER__CTOR_OFFSET))(this, F4E33F5882BF1D1D);
		}

		::Il2CppArray<::System::UInt32>* get_ConfigIds()
		{
			return ((::Il2CppArray<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_CONFIGIDFILTER_GET_CONFIGIDS_OFFSET))(this);
		}

		::System::Void Filter(::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>* E0243EE8D003509F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_CONFIGIDFILTER_FILTER_OFFSET))(this, E0243EE8D003509F);
		}

		::System::Boolean Check(::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper FFE095B3D55C80EF)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_CONFIGIDFILTER_CHECK_OFFSET))(this, FFE095B3D55C80EF);
		}
	};
}
