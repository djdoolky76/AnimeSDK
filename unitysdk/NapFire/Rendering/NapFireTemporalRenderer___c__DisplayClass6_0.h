#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace NapFire::Diagnostics { class PerformanceResources; }
namespace NapFire::Rendering { class NapFireTemporalRenderer_History; }

#define NAPFIRE_RENDERING_NAPFIRETEMPORALRENDERER___C__DISPLAYCLASS6_0__CTOR_OFFSET UNITYSDK_OFFSET(0x20F16FB0)
#define NAPFIRE_RENDERING_NAPFIRETEMPORALRENDERER___C__DISPLAYCLASS6_0__PREPARE_B__0_OFFSET UNITYSDK_OFFSET(0x20F17380)

namespace NapFire::Rendering
{
	inline static constexpr unsigned int NapFireTemporalRenderer___c__DisplayClass6_0_TypeDefinitionIndex = 18607;

	class NapFireTemporalRenderer___c__DisplayClass6_0 : public ::System::Object
	{
	public:
		::NapFire::Rendering::NapFireTemporalRenderer_History* captured; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_RENDERING_NAPFIRETEMPORALRENDERER___C__DISPLAYCLASS6_0__CTOR_OFFSET))(this);
		}

		::System::Void _Prepare_b__0(::NapFire::Diagnostics::PerformanceResources* r)
		{
			return ((::System::Void(*)(::PVOID, ::NapFire::Diagnostics::PerformanceResources*))((::PBYTE)hIl2Cpp + NAPFIRE_RENDERING_NAPFIRETEMPORALRENDERER___C__DISPLAYCLASS6_0__PREPARE_B__0_OFFSET))(this, r);
		}
	};
}
