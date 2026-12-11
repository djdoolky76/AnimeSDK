#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GraphEntryOptionData.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG { class OverrideFloatParameter; }
namespace miHoYo::HYG { class OverrideIntParameter; }

#define MIHOYO_HYG_RENDERSCALEENTRY_RENDERSCALEOPTIONDATA_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC330BB0)
#define MIHOYO_HYG_RENDERSCALEENTRY_RENDERSCALEOPTIONDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xC330CD0)
#define MIHOYO_HYG_RENDERSCALEENTRY_RENDERSCALEOPTIONDATA___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC330D20)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int RenderScaleEntry_RenderScaleOptionData_TypeDefinitionIndex = 12302;

	class RenderScaleEntry_RenderScaleOptionData : public ::miHoYo::HYG::GraphEntryOptionData
	{
	public:
		::miHoYo::HYG::OverrideFloatParameter* percent; // 0x38
		::miHoYo::HYG::OverrideIntParameter* targetScreenHeight; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDERSCALEENTRY_RENDERSCALEOPTIONDATA__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDERSCALEENTRY_RENDERSCALEOPTIONDATA_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDERSCALEENTRY_RENDERSCALEOPTIONDATA___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
