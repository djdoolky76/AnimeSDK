#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEMANAGER_PARAMSCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0xAEDC610)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PerformanceManager_ParamsContext_TypeDefinitionIndex = 575;

	class PerformanceManager_ParamsContext : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* paramDic; // 0x10
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::UInt64>* castDic; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEMANAGER_PARAMSCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
