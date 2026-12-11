#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/BaseSettingEntry.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class Object; }

#define MIHOYO_HYG_WINDOWFULLSCREENENTRY_APPLYFULLSCREEN_OFFSET UNITYSDK_OFFSET(0xAF7A130)
#define MIHOYO_HYG_WINDOWFULLSCREENENTRY_GETCURRENTFULLSCREENSTATE_OFFSET UNITYSDK_OFFSET(0xAF7A780)
#define MIHOYO_HYG_WINDOWFULLSCREENENTRY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAF7A400)
#define MIHOYO_HYG_WINDOWFULLSCREENENTRY_ONAPPLYDEFAULT_OFFSET UNITYSDK_OFFSET(0xAF7A590)
#define MIHOYO_HYG_WINDOWFULLSCREENENTRY_ONAPPLY_OFFSET UNITYSDK_OFFSET(0xAF7A630)
#define MIHOYO_HYG_WINDOWFULLSCREENENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0xAF7A6F0)
#define MIHOYO_HYG_WINDOWFULLSCREENENTRY___IFIXBASEPROXY_ONAPPLYDEFAULT_OFFSET UNITYSDK_OFFSET(0xAF7A3F0)
#define MIHOYO_HYG_WINDOWFULLSCREENENTRY___IFIXBASEPROXY_ONAPPLY_OFFSET UNITYSDK_OFFSET(0xAF7A3E0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int WindowFullScreenEntry_TypeDefinitionIndex = 5636;

	class WindowFullScreenEntry : public ::miHoYo::HYG::BaseSettingEntry
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WINDOWFULLSCREENENTRY__CTOR_OFFSET))(this);
		}

		::System::Void ApplyFullScreen()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WINDOWFULLSCREENENTRY_APPLYFULLSCREEN_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnApply(::System::Object* BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WINDOWFULLSCREENENTRY___IFIXBASEPROXY_ONAPPLY_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void __iFixBaseProxy_OnApplyDefault()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WINDOWFULLSCREENENTRY___IFIXBASEPROXY_ONAPPLYDEFAULT_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WINDOWFULLSCREENENTRY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void OnApplyDefault()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WINDOWFULLSCREENENTRY_ONAPPLYDEFAULT_OFFSET))(this);
		}

		::System::Void OnApply(::System::Object* B4CF108738ECB5B7, ::System::Boolean E8AB97AF3D37CA79)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WINDOWFULLSCREENENTRY_ONAPPLY_OFFSET))(this, B4CF108738ECB5B7, E8AB97AF3D37CA79);
		}

		static ::System::Boolean GetCurrentFullScreenState()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_WINDOWFULLSCREENENTRY_GETCURRENTFULLSCREENSTATE_OFFSET))();
		}
	};
}
