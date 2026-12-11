#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/BaseSettingEntry.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class Object; }

#define MIHOYO_HYG_SHOWCONSENTBANNERENTRY_CANVISIBLE_OFFSET UNITYSDK_OFFSET(0x9C38A10)
#define MIHOYO_HYG_SHOWCONSENTBANNERENTRY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9C38E00)
#define MIHOYO_HYG_SHOWCONSENTBANNERENTRY_INIT_OFFSET UNITYSDK_OFFSET(0x9C38FB0)
#define MIHOYO_HYG_SHOWCONSENTBANNERENTRY_ONAPPLY_OFFSET UNITYSDK_OFFSET(0x9C38B60)
#define MIHOYO_HYG_SHOWCONSENTBANNERENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0x9C38D00)
#define MIHOYO_HYG_SHOWCONSENTBANNERENTRY___IFIXBASEPROXY_CANVISIBLE_OFFSET UNITYSDK_OFFSET(0x9C38FA0)
#define MIHOYO_HYG_SHOWCONSENTBANNERENTRY___IFIXBASEPROXY_INIT_OFFSET UNITYSDK_OFFSET(0x9C38F90)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ShowConsentBannerEntry_TypeDefinitionIndex = 22524;

	class ShowConsentBannerEntry : public ::miHoYo::HYG::BaseSettingEntry
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHOWCONSENTBANNERENTRY__CTOR_OFFSET))(this);
		}

		::System::Boolean CanVisible()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHOWCONSENTBANNERENTRY_CANVISIBLE_OFFSET))(this);
		}

		::System::Void OnApply(::System::Object* B4CF108738ECB5B7, ::System::Boolean E8AB97AF3D37CA79)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHOWCONSENTBANNERENTRY_ONAPPLY_OFFSET))(this, B4CF108738ECB5B7, E8AB97AF3D37CA79);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHOWCONSENTBANNERENTRY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHOWCONSENTBANNERENTRY___IFIXBASEPROXY_INIT_OFFSET))(this);
		}

		::System::Boolean __iFixBaseProxy_CanVisible()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHOWCONSENTBANNERENTRY___IFIXBASEPROXY_CANVISIBLE_OFFSET))(this);
		}

		::System::Void Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHOWCONSENTBANNERENTRY_INIT_OFFSET))(this);
		}
	};
}
