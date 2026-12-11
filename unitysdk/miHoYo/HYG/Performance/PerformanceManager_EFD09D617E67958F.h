#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace miHoYo::HYG::Performance { class PerformanceManager; }

#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEMANAGER_EFD09D617E67958F_E55EAFAC820306B6_OFFSET UNITYSDK_OFFSET(0xAEC6240)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEMANAGER_EFD09D617E67958F__CTOR_OFFSET UNITYSDK_OFFSET(0xAEC6230)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PerformanceManager_EFD09D617E67958F_TypeDefinitionIndex = 587;

	class PerformanceManager_EFD09D617E67958F : public ::System::Object
	{
	public:
		::System::Action* B3D271288425E9AB; // 0x10
		::miHoYo::HYG::Performance::PerformanceManager* BC616BB28EA26010; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEMANAGER_EFD09D617E67958F__CTOR_OFFSET))(this);
		}

		::System::Void E55EAFAC820306B6()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEMANAGER_EFD09D617E67958F_E55EAFAC820306B6_OFFSET))(this);
		}
	};
}
