#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/TemporalUpscaleQuality.h"
#include "unitysdk/miHoYo/HYG/BaseSettingEntry.h"
#include "unitysdk/miHoYo/HYG/DLSSQualityEntry_EDLSSMode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class Object; }

#define MIHOYO_HYG_DLSSQUALITYENTRY_CANENABLE_OFFSET UNITYSDK_OFFSET(0xB9CAA00)
#define MIHOYO_HYG_DLSSQUALITYENTRY_GET_USESSTABLEOPTIONID_OFFSET UNITYSDK_OFFSET(0xB9CB080)
#define MIHOYO_HYG_DLSSQUALITYENTRY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB9CA870)
#define MIHOYO_HYG_DLSSQUALITYENTRY_INIT_OFFSET UNITYSDK_OFFSET(0xB9CABF0)
#define MIHOYO_HYG_DLSSQUALITYENTRY_ONAPPLYDEFAULT_OFFSET UNITYSDK_OFFSET(0xB9CAAC0)
#define MIHOYO_HYG_DLSSQUALITYENTRY_ONAPPLY_OFFSET UNITYSDK_OFFSET(0xB9CA3B0)
#define MIHOYO_HYG_DLSSQUALITYENTRY_TOUPSCALEQUALITY_OFFSET UNITYSDK_OFFSET(0xB9CA710)
#define MIHOYO_HYG_DLSSQUALITYENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0xB9CA7B0)
#define MIHOYO_HYG_DLSSQUALITYENTRY___IFIXBASEPROXY_CANENABLE_OFFSET UNITYSDK_OFFSET(0xB9CA3A0)
#define MIHOYO_HYG_DLSSQUALITYENTRY___IFIXBASEPROXY_INIT_OFFSET UNITYSDK_OFFSET(0xB9CA860)
#define MIHOYO_HYG_DLSSQUALITYENTRY___IFIXBASEPROXY_ONAPPLYDEFAULT_OFFSET UNITYSDK_OFFSET(0xB9CABE0)
#define MIHOYO_HYG_DLSSQUALITYENTRY___IFIXBASEPROXY_ONAPPLY_OFFSET UNITYSDK_OFFSET(0xB9CA850)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int DLSSQualityEntry_TypeDefinitionIndex = 1078;

	class DLSSQualityEntry : public ::miHoYo::HYG::BaseSettingEntry
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DLSSQUALITYENTRY__CTOR_OFFSET))(this);
		}

		::System::Boolean __iFixBaseProxy_CanEnable()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DLSSQUALITYENTRY___IFIXBASEPROXY_CANENABLE_OFFSET))(this);
		}

		::System::Void OnApply(::System::Object* B4CF108738ECB5B7, ::System::Boolean E8AB97AF3D37CA79)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DLSSQUALITYENTRY_ONAPPLY_OFFSET))(this, B4CF108738ECB5B7, E8AB97AF3D37CA79);
		}

		::System::Void __iFixBaseProxy_OnApply(::System::Object* BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DLSSQUALITYENTRY___IFIXBASEPROXY_ONAPPLY_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void __iFixBaseProxy_Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DLSSQUALITYENTRY___IFIXBASEPROXY_INIT_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DLSSQUALITYENTRY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Boolean CanEnable()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DLSSQUALITYENTRY_CANENABLE_OFFSET))(this);
		}

		::System::Void OnApplyDefault()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DLSSQUALITYENTRY_ONAPPLYDEFAULT_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnApplyDefault()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DLSSQUALITYENTRY___IFIXBASEPROXY_ONAPPLYDEFAULT_OFFSET))(this);
		}

		::System::Void Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DLSSQUALITYENTRY_INIT_OFFSET))(this);
		}

		static ::UnityEngine::Rendering::Universal::TemporalUpscaleQuality ToUpscaleQuality(::miHoYo::HYG::DLSSQualityEntry_EDLSSMode AD0883B4E44D676B)
		{
			return ((::UnityEngine::Rendering::Universal::TemporalUpscaleQuality(*)(::miHoYo::HYG::DLSSQualityEntry_EDLSSMode))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DLSSQUALITYENTRY_TOUPSCALEQUALITY_OFFSET))(AD0883B4E44D676B);
		}

		::System::Boolean get_UsesStableOptionId()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DLSSQUALITYENTRY_GET_USESSTABLEOPTIONID_OFFSET))(this);
		}
	};
}
