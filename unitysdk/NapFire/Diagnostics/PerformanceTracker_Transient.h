#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/GraphicsFormat.h"

namespace NapFire::Diagnostics { class PerformanceTextureInfo; }

#define NAPFIRE_DIAGNOSTICS_PERFORMANCETRACKER_TRANSIENT__CTOR_OFFSET UNITYSDK_OFFSET(0x1D735900)

namespace NapFire::Diagnostics
{
	inline static constexpr unsigned int PerformanceTracker_Transient_TypeDefinitionIndex = 18197;

	class PerformanceTracker_Transient : public ::System::Object
	{
	public:
		::NapFire::Diagnostics::PerformanceTextureInfo* Info; // 0x10
		::System::Int32 Frame; // 0x18
		::UnityEngine::Experimental::Rendering::GraphicsFormat Format; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_DIAGNOSTICS_PERFORMANCETRACKER_TRANSIENT__CTOR_OFFSET))(this);
		}
	};
}
