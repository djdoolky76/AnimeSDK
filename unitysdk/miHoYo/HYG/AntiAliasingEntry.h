#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/BaseSettingEntry.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class Object; }
namespace UnityEngine::Rendering::Universal { class UniversalAdditionalCameraData; }

#define MIHOYO_HYG_ANTIALIASINGENTRY_APPLYMETALFX_OFFSET UNITYSDK_OFFSET(0xC6AF9D0)
#define MIHOYO_HYG_ANTIALIASINGENTRY_CANENABLE_OFFSET UNITYSDK_OFFSET(0xC6AFCE0)
#define MIHOYO_HYG_ANTIALIASINGENTRY_DISABLETEMPORALUPSCALING_OFFSET UNITYSDK_OFFSET(0xC6AFAD0)
#define MIHOYO_HYG_ANTIALIASINGENTRY_ENABLEDLSS_OFFSET UNITYSDK_OFFSET(0xC6AFBB0)
#define MIHOYO_HYG_ANTIALIASINGENTRY_ENABLEFSR2_OFFSET UNITYSDK_OFFSET(0xC6B0580)
#define MIHOYO_HYG_ANTIALIASINGENTRY_ENABLESMAA_OFFSET UNITYSDK_OFFSET(0xC6B0490)
#define MIHOYO_HYG_ANTIALIASINGENTRY_ENABLETAA_OFFSET UNITYSDK_OFFSET(0xC6AFE80)
#define MIHOYO_HYG_ANTIALIASINGENTRY_FORCEREAPPLY_OFFSET UNITYSDK_OFFSET(0xC6AF630)
#define MIHOYO_HYG_ANTIALIASINGENTRY_GETMAINCAMERADATA_OFFSET UNITYSDK_OFFSET(0xC6AF490)
#define MIHOYO_HYG_ANTIALIASINGENTRY_GET_USESSTABLEOPTIONID_OFFSET UNITYSDK_OFFSET(0xC6AFCD0)
#define MIHOYO_HYG_ANTIALIASINGENTRY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC6AF840)
#define MIHOYO_HYG_ANTIALIASINGENTRY_INIT_OFFSET UNITYSDK_OFFSET(0xC6AFF70)
#define MIHOYO_HYG_ANTIALIASINGENTRY_ONAPPLY_OFFSET UNITYSDK_OFFSET(0xC6B01B0)
#define MIHOYO_HYG_ANTIALIASINGENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0xC6AFDC0)
#define MIHOYO_HYG_ANTIALIASINGENTRY___IFIXBASEPROXY_CANENABLE_OFFSET UNITYSDK_OFFSET(0xC6AFE60)
#define MIHOYO_HYG_ANTIALIASINGENTRY___IFIXBASEPROXY_INIT_OFFSET UNITYSDK_OFFSET(0xC6AF620)
#define MIHOYO_HYG_ANTIALIASINGENTRY___IFIXBASEPROXY_ONAPPLY_OFFSET UNITYSDK_OFFSET(0xC6AFE70)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int AntiAliasingEntry_TypeDefinitionIndex = 13778;

	class AntiAliasingEntry : public ::miHoYo::HYG::BaseSettingEntry
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ANTIALIASINGENTRY__CTOR_OFFSET))(this);
		}

		static ::UnityEngine::Rendering::Universal::UniversalAdditionalCameraData* GetMainCameraData()
		{
			return ((::UnityEngine::Rendering::Universal::UniversalAdditionalCameraData*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ANTIALIASINGENTRY_GETMAINCAMERADATA_OFFSET))();
		}

		::System::Void __iFixBaseProxy_Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ANTIALIASINGENTRY___IFIXBASEPROXY_INIT_OFFSET))(this);
		}

		static ::System::Void ForceReapply()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ANTIALIASINGENTRY_FORCEREAPPLY_OFFSET))();
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ANTIALIASINGENTRY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		static ::System::Void ApplyMetalFX()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ANTIALIASINGENTRY_APPLYMETALFX_OFFSET))();
		}

		static ::System::Void EnableDLSS(::UnityEngine::Rendering::Universal::UniversalAdditionalCameraData* F8200853BC1864A9)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::UniversalAdditionalCameraData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ANTIALIASINGENTRY_ENABLEDLSS_OFFSET))(F8200853BC1864A9);
		}

		::System::Boolean get_UsesStableOptionId()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ANTIALIASINGENTRY_GET_USESSTABLEOPTIONID_OFFSET))(this);
		}

		::System::Boolean CanEnable()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ANTIALIASINGENTRY_CANENABLE_OFFSET))(this);
		}

		::System::Boolean __iFixBaseProxy_CanEnable()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ANTIALIASINGENTRY___IFIXBASEPROXY_CANENABLE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnApply(::System::Object* BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ANTIALIASINGENTRY___IFIXBASEPROXY_ONAPPLY_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		static ::System::Void EnableTAA(::UnityEngine::Rendering::Universal::UniversalAdditionalCameraData* F8200853BC1864A9)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::UniversalAdditionalCameraData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ANTIALIASINGENTRY_ENABLETAA_OFFSET))(F8200853BC1864A9);
		}

		::System::Void Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ANTIALIASINGENTRY_INIT_OFFSET))(this);
		}

		static ::System::Void DisableTemporalUpscaling()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ANTIALIASINGENTRY_DISABLETEMPORALUPSCALING_OFFSET))();
		}

		::System::Void OnApply(::System::Object* B4CF108738ECB5B7, ::System::Boolean E8AB97AF3D37CA79)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ANTIALIASINGENTRY_ONAPPLY_OFFSET))(this, B4CF108738ECB5B7, E8AB97AF3D37CA79);
		}

		static ::System::Void EnableSMAA(::UnityEngine::Rendering::Universal::UniversalAdditionalCameraData* F8200853BC1864A9)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::UniversalAdditionalCameraData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ANTIALIASINGENTRY_ENABLESMAA_OFFSET))(F8200853BC1864A9);
		}

		static ::System::Void EnableFSR2(::UnityEngine::Rendering::Universal::UniversalAdditionalCameraData* F8200853BC1864A9)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::UniversalAdditionalCameraData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ANTIALIASINGENTRY_ENABLEFSR2_OFFSET))(F8200853BC1864A9);
		}
	};
}
