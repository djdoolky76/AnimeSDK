#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformActionBase.h"

namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_PERFORMANCE_FINISHBUILDINGPEFORM_INVOKE_OFFSET UNITYSDK_OFFSET(0xD2D3FF0)
#define MIHOYO_HYG_PERFORMANCE_FINISHBUILDINGPEFORM__CTOR_OFFSET UNITYSDK_OFFSET(0xD2D3F70)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int FinishBuildingPeform_TypeDefinitionIndex = 17943;

	class FinishBuildingPeform : public ::miHoYo::HYG::Performance::PerformActionBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_FINISHBUILDINGPEFORM__CTOR_OFFSET))(this);
		}

		::System::Void Invoke(::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_FINISHBUILDINGPEFORM_INVOKE_OFFSET))(this, B3D271288425E9AB);
		}
	};
}
