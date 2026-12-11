#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/BaseSettingEntry.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class Object; }

#define MIHOYO_HYG_TARGETFRAMERATEENTRY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB8FBCC0)
#define MIHOYO_HYG_TARGETFRAMERATEENTRY_ONAPPLY_OFFSET UNITYSDK_OFFSET(0xB8FB9A0)
#define MIHOYO_HYG_TARGETFRAMERATEENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0xB8FBC20)
#define MIHOYO_HYG_TARGETFRAMERATEENTRY___IFIXBASEPROXY_ONAPPLY_OFFSET UNITYSDK_OFFSET(0xB8FBE50)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int TargetFrameRateEntry_TypeDefinitionIndex = 9410;

	class TargetFrameRateEntry : public ::miHoYo::HYG::BaseSettingEntry
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TARGETFRAMERATEENTRY__CTOR_OFFSET))(this);
		}

		::System::Void OnApply(::System::Object* B4CF108738ECB5B7, ::System::Boolean E8AB97AF3D37CA79)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TARGETFRAMERATEENTRY_ONAPPLY_OFFSET))(this, B4CF108738ECB5B7, E8AB97AF3D37CA79);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TARGETFRAMERATEENTRY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_OnApply(::System::Object* BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TARGETFRAMERATEENTRY___IFIXBASEPROXY_ONAPPLY_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}
	};
}
