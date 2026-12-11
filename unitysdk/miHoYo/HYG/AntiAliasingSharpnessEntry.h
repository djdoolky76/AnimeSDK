#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/BaseSettingEntry.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class Object; }

#define MIHOYO_HYG_ANTIALIASINGSHARPNESSENTRY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAD3D4E0)
#define MIHOYO_HYG_ANTIALIASINGSHARPNESSENTRY_ONAPPLYDEFAULT_OFFSET UNITYSDK_OFFSET(0xAD3D3D0)
#define MIHOYO_HYG_ANTIALIASINGSHARPNESSENTRY_ONAPPLY_OFFSET UNITYSDK_OFFSET(0xAD3D0D0)
#define MIHOYO_HYG_ANTIALIASINGSHARPNESSENTRY_SETSHARPNESS_OFFSET UNITYSDK_OFFSET(0xAD3D1B0)
#define MIHOYO_HYG_ANTIALIASINGSHARPNESSENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0xAD3CFA0)
#define MIHOYO_HYG_ANTIALIASINGSHARPNESSENTRY___IFIXBASEPROXY_ONAPPLYDEFAULT_OFFSET UNITYSDK_OFFSET(0xAD3D670)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int AntiAliasingSharpnessEntry_TypeDefinitionIndex = 5008;

	class AntiAliasingSharpnessEntry : public ::miHoYo::HYG::BaseSettingEntry
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ANTIALIASINGSHARPNESSENTRY__CTOR_OFFSET))(this);
		}

		::System::Void OnApply(::System::Object* B4CF108738ECB5B7, ::System::Boolean E8AB97AF3D37CA79)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ANTIALIASINGSHARPNESSENTRY_ONAPPLY_OFFSET))(this, B4CF108738ECB5B7, E8AB97AF3D37CA79);
		}

		static ::System::Void SetSharpness(::System::Single F05C4959BE01AF3E)
		{
			return ((::System::Void(*)(::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ANTIALIASINGSHARPNESSENTRY_SETSHARPNESS_OFFSET))(F05C4959BE01AF3E);
		}

		::System::Void OnApplyDefault()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ANTIALIASINGSHARPNESSENTRY_ONAPPLYDEFAULT_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ANTIALIASINGSHARPNESSENTRY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_OnApplyDefault()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ANTIALIASINGSHARPNESSENTRY___IFIXBASEPROXY_ONAPPLYDEFAULT_OFFSET))(this);
		}
	};
}
