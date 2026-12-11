#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/BaseSettingEntry.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class Object; }
namespace UnityEngine::Rendering { class VolumeProfile; }

#define MIHOYO_HYG_BLOOMENTRY_ENSUREPROFILE_OFFSET UNITYSDK_OFFSET(0xAEA7660)
#define MIHOYO_HYG_BLOOMENTRY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAEA7850)
#define MIHOYO_HYG_BLOOMENTRY_ONAPPLY_OFFSET UNITYSDK_OFFSET(0xAEA7400)
#define MIHOYO_HYG_BLOOMENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0xAEA7340)
#define MIHOYO_HYG_BLOOMENTRY___IFIXBASEPROXY_ONAPPLY_OFFSET UNITYSDK_OFFSET(0xAEA7330)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int BloomEntry_TypeDefinitionIndex = 5568;

	class BloomEntry : public ::miHoYo::HYG::BaseSettingEntry
	{
	public:
		::UnityEngine::Rendering::VolumeProfile* _bloomProfile; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLOOMENTRY__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnApply(::System::Object* BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLOOMENTRY___IFIXBASEPROXY_ONAPPLY_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void OnApply(::System::Object* B4CF108738ECB5B7, ::System::Boolean E8AB97AF3D37CA79)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLOOMENTRY_ONAPPLY_OFFSET))(this, B4CF108738ECB5B7, E8AB97AF3D37CA79);
		}

		::System::Void EnsureProfile()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLOOMENTRY_ENSUREPROFILE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLOOMENTRY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
