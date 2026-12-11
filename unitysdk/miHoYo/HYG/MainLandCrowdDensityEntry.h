#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/BaseSettingEntry.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class Object; }

#define MIHOYO_HYG_MAINLANDCROWDDENSITYENTRY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAD05120)
#define MIHOYO_HYG_MAINLANDCROWDDENSITYENTRY_INTERNALAPPLY_OFFSET UNITYSDK_OFFSET(0xAD04BF0)
#define MIHOYO_HYG_MAINLANDCROWDDENSITYENTRY_ONAPPLYDEFAULT_OFFSET UNITYSDK_OFFSET(0xAD05010)
#define MIHOYO_HYG_MAINLANDCROWDDENSITYENTRY_ONAPPLY_OFFSET UNITYSDK_OFFSET(0xAD04DA0)
#define MIHOYO_HYG_MAINLANDCROWDDENSITYENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0xAD04D10)
#define MIHOYO_HYG_MAINLANDCROWDDENSITYENTRY___IFIXBASEPROXY_ONAPPLYDEFAULT_OFFSET UNITYSDK_OFFSET(0xAD052B0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MainLandCrowdDensityEntry_TypeDefinitionIndex = 4942;

	class MainLandCrowdDensityEntry : public ::miHoYo::HYG::BaseSettingEntry
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAINLANDCROWDDENSITYENTRY__CTOR_OFFSET))(this);
		}

		::System::Void InternalApply(::System::Int32 FFA2D73988F6BFFC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAINLANDCROWDDENSITYENTRY_INTERNALAPPLY_OFFSET))(this, FFA2D73988F6BFFC);
		}

		::System::Void OnApply(::System::Object* B4CF108738ECB5B7, ::System::Boolean E8AB97AF3D37CA79)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAINLANDCROWDDENSITYENTRY_ONAPPLY_OFFSET))(this, B4CF108738ECB5B7, E8AB97AF3D37CA79);
		}

		::System::Void OnApplyDefault()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAINLANDCROWDDENSITYENTRY_ONAPPLYDEFAULT_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAINLANDCROWDDENSITYENTRY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_OnApplyDefault()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAINLANDCROWDDENSITYENTRY___IFIXBASEPROXY_ONAPPLYDEFAULT_OFFSET))(this);
		}
	};
}
