#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DropDownEntryDisplay.h"
#include "unitysdk/miHoYo/HYG/ERenderScaleMode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG { class OverrideIntParameter; }

#define MIHOYO_HYG_RENDERSCALEENTRY_RENDERSCALEDISPLAY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC330D30)
#define MIHOYO_HYG_RENDERSCALEENTRY_RENDERSCALEDISPLAY__CTOR_OFFSET UNITYSDK_OFFSET(0xC3306B0)
#define MIHOYO_HYG_RENDERSCALEENTRY_RENDERSCALEDISPLAY___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC330E50)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int RenderScaleEntry_RenderScaleDisplay_TypeDefinitionIndex = 12303;

	class RenderScaleEntry_RenderScaleDisplay : public ::miHoYo::HYG::DropDownEntryDisplay
	{
	public:
		::miHoYo::HYG::ERenderScaleMode mode; // 0x20
		::System::Byte _padding0[0x4];
		::miHoYo::HYG::OverrideIntParameter* MaxScreenHeight; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDERSCALEENTRY_RENDERSCALEDISPLAY__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDERSCALEENTRY_RENDERSCALEDISPLAY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDERSCALEENTRY_RENDERSCALEDISPLAY___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
