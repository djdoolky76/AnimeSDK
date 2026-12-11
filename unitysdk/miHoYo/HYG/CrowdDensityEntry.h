#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/BaseSettingEntry.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class Object; }

#define MIHOYO_HYG_CROWDDENSITYENTRY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCA9C150)
#define MIHOYO_HYG_CROWDDENSITYENTRY_INTERNALAPPLY_OFFSET UNITYSDK_OFFSET(0xCA9C030)
#define MIHOYO_HYG_CROWDDENSITYENTRY_ONAPPLYDEFAULT_OFFSET UNITYSDK_OFFSET(0xCA9BE90)
#define MIHOYO_HYG_CROWDDENSITYENTRY_ONAPPLY_OFFSET UNITYSDK_OFFSET(0xCA9C2E0)
#define MIHOYO_HYG_CROWDDENSITYENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0xCA9BFA0)
#define MIHOYO_HYG_CROWDDENSITYENTRY___IFIXBASEPROXY_ONAPPLYDEFAULT_OFFSET UNITYSDK_OFFSET(0xCA9C550)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int CrowdDensityEntry_TypeDefinitionIndex = 1598;

	class CrowdDensityEntry : public ::miHoYo::HYG::BaseSettingEntry
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CROWDDENSITYENTRY__CTOR_OFFSET))(this);
		}

		::System::Void OnApplyDefault()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CROWDDENSITYENTRY_ONAPPLYDEFAULT_OFFSET))(this);
		}

		::System::Void InternalApply(::System::Int32 FFA2D73988F6BFFC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CROWDDENSITYENTRY_INTERNALAPPLY_OFFSET))(this, FFA2D73988F6BFFC);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CROWDDENSITYENTRY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void OnApply(::System::Object* B4CF108738ECB5B7, ::System::Boolean E8AB97AF3D37CA79)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CROWDDENSITYENTRY_ONAPPLY_OFFSET))(this, B4CF108738ECB5B7, E8AB97AF3D37CA79);
		}

		::System::Void __iFixBaseProxy_OnApplyDefault()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CROWDDENSITYENTRY___IFIXBASEPROXY_ONAPPLYDEFAULT_OFFSET))(this);
		}
	};
}
