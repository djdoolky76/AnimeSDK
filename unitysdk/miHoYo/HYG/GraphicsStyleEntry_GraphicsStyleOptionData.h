#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/QualityFeatureEntry_QualityFeatureOptionData.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG { class OverrideFloatParameter; }

#define MIHOYO_HYG_GRAPHICSSTYLEENTRY_GRAPHICSSTYLEOPTIONDATA_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBBA5860)
#define MIHOYO_HYG_GRAPHICSSTYLEENTRY_GRAPHICSSTYLEOPTIONDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xBBA5A40)
#define MIHOYO_HYG_GRAPHICSSTYLEENTRY_GRAPHICSSTYLEOPTIONDATA___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBBA5B60)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GraphicsStyleEntry_GraphicsStyleOptionData_TypeDefinitionIndex = 10163;

	class GraphicsStyleEntry_GraphicsStyleOptionData : public ::miHoYo::HYG::QualityFeatureEntry_QualityFeatureOptionData
	{
	public:
		::miHoYo::HYG::OverrideFloatParameter* lowEnd; // 0x40
		::miHoYo::HYG::OverrideFloatParameter* highStart; // 0x48
		::miHoYo::HYG::OverrideFloatParameter* softness; // 0x50
		::miHoYo::HYG::OverrideFloatParameter* lowOffset; // 0x58
		::miHoYo::HYG::OverrideFloatParameter* midOffset; // 0x60
		::miHoYo::HYG::OverrideFloatParameter* highOffset; // 0x68
		::miHoYo::HYG::OverrideFloatParameter* lowValue; // 0x70
		::miHoYo::HYG::OverrideFloatParameter* midValue; // 0x78
		::miHoYo::HYG::OverrideFloatParameter* highValue; // 0x80

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRAPHICSSTYLEENTRY_GRAPHICSSTYLEOPTIONDATA__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRAPHICSSTYLEENTRY_GRAPHICSSTYLEOPTIONDATA_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRAPHICSSTYLEENTRY_GRAPHICSSTYLEOPTIONDATA___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
