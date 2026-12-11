#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/BaseSettingEntry.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class Object; }

#define MIHOYO_HYG_AUDIOQUALITYENTRY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB05E1A0)
#define MIHOYO_HYG_AUDIOQUALITYENTRY_INIT_OFFSET UNITYSDK_OFFSET(0xB05E490)
#define MIHOYO_HYG_AUDIOQUALITYENTRY_INTERAPPLY_OFFSET UNITYSDK_OFFSET(0xB05E040)
#define MIHOYO_HYG_AUDIOQUALITYENTRY_ONAPPLYDEFAULT_OFFSET UNITYSDK_OFFSET(0xB05DE90)
#define MIHOYO_HYG_AUDIOQUALITYENTRY_ONAPPLY_OFFSET UNITYSDK_OFFSET(0xB05E330)
#define MIHOYO_HYG_AUDIOQUALITYENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0xB05E0F0)
#define MIHOYO_HYG_AUDIOQUALITYENTRY___IFIXBASEPROXY_INIT_OFFSET UNITYSDK_OFFSET(0xB05E190)
#define MIHOYO_HYG_AUDIOQUALITYENTRY___IFIXBASEPROXY_ONAPPLYDEFAULT_OFFSET UNITYSDK_OFFSET(0xB05E0E0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int AudioQualityEntry_TypeDefinitionIndex = 6044;

	class AudioQualityEntry : public ::miHoYo::HYG::BaseSettingEntry
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIOQUALITYENTRY__CTOR_OFFSET))(this);
		}

		::System::Void OnApplyDefault()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIOQUALITYENTRY_ONAPPLYDEFAULT_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnApplyDefault()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIOQUALITYENTRY___IFIXBASEPROXY_ONAPPLYDEFAULT_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIOQUALITYENTRY___IFIXBASEPROXY_INIT_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIOQUALITYENTRY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void OnApply(::System::Object* B4CF108738ECB5B7, ::System::Boolean E8AB97AF3D37CA79)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIOQUALITYENTRY_ONAPPLY_OFFSET))(this, B4CF108738ECB5B7, E8AB97AF3D37CA79);
		}

		::System::Void InterApply(::System::UInt32 B30A5DFE3D8C2B3B)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIOQUALITYENTRY_INTERAPPLY_OFFSET))(this, B30A5DFE3D8C2B3B);
		}

		::System::Void Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIOQUALITYENTRY_INIT_OFFSET))(this);
		}
	};
}
