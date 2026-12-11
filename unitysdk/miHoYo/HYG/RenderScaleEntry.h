#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AntiAliasingEntry_EAntialiasingMethod.h"
#include "unitysdk/miHoYo/HYG/BaseSettingEntry.h"
#include "unitysdk/miHoYo/HYG/DLSSQualityEntry_EDLSSMode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class Object; }
namespace miHoYo::HYG { class RenderScaleEntry_RenderScaleDisplay; }
namespace miHoYo::HYG { class RenderScaleEntry_RenderScaleOptionData; }

#define MIHOYO_HYG_RENDERSCALEENTRY_APPLY_OFFSET UNITYSDK_OFFSET(0xC330020)
#define MIHOYO_HYG_RENDERSCALEENTRY_CANENABLE_OFFSET UNITYSDK_OFFSET(0xC330AD0)
#define MIHOYO_HYG_RENDERSCALEENTRY_EVENALIGN_OFFSET UNITYSDK_OFFSET(0xC3301E0)
#define MIHOYO_HYG_RENDERSCALEENTRY_GETBUDGETRENDERHEIGHT_OFFSET UNITYSDK_OFFSET(0xC32FE70)
#define MIHOYO_HYG_RENDERSCALEENTRY_GETORIENTEDSCREENSIZE_OFFSET UNITYSDK_OFFSET(0xC32FC80)
#define MIHOYO_HYG_RENDERSCALEENTRY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC330930)
#define MIHOYO_HYG_RENDERSCALEENTRY_ONAPPLYDEFAULT_OFFSET UNITYSDK_OFFSET(0xC330510)
#define MIHOYO_HYG_RENDERSCALEENTRY_ONAPPLY_OFFSET UNITYSDK_OFFSET(0xC32FF60)
#define MIHOYO_HYG_RENDERSCALEENTRY_RESOLVEPERCENT_OFFSET UNITYSDK_OFFSET(0xC32FA00)
#define MIHOYO_HYG_RENDERSCALEENTRY_SETRENDERSCALE_OFFSET UNITYSDK_OFFSET(0xC3306E0)
#define MIHOYO_HYG_RENDERSCALEENTRY_SETRESOLUTIONHEIGHT_OFFSET UNITYSDK_OFFSET(0xC2EFD40)
#define MIHOYO_HYG_RENDERSCALEENTRY_TRYGETCURRENTAAMETHOD_OFFSET UNITYSDK_OFFSET(0xC3302B0)
#define MIHOYO_HYG_RENDERSCALEENTRY_TRYGETCURRENTDLSSMODE_OFFSET UNITYSDK_OFFSET(0xC3303E0)
#define MIHOYO_HYG_RENDERSCALEENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0xC330610)
#define MIHOYO_HYG_RENDERSCALEENTRY___IFIXBASEPROXY_CANENABLE_OFFSET UNITYSDK_OFFSET(0xC330290)
#define MIHOYO_HYG_RENDERSCALEENTRY___IFIXBASEPROXY_ONAPPLYDEFAULT_OFFSET UNITYSDK_OFFSET(0xC330AC0)
#define MIHOYO_HYG_RENDERSCALEENTRY___IFIXBASEPROXY_ONAPPLY_OFFSET UNITYSDK_OFFSET(0xC3302A0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int RenderScaleEntry_TypeDefinitionIndex = 12304;

	class RenderScaleEntry : public ::miHoYo::HYG::BaseSettingEntry
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDERSCALEENTRY__CTOR_OFFSET))(this);
		}

		static ::System::Single ResolvePercent(::miHoYo::HYG::RenderScaleEntry_RenderScaleOptionData* A2BA30312AD26BE7, ::miHoYo::HYG::RenderScaleEntry_RenderScaleDisplay* BAE9B42B29C106CF)
		{
			return ((::System::Single(*)(::miHoYo::HYG::RenderScaleEntry_RenderScaleOptionData*, ::miHoYo::HYG::RenderScaleEntry_RenderScaleDisplay*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDERSCALEENTRY_RESOLVEPERCENT_OFFSET))(A2BA30312AD26BE7, BAE9B42B29C106CF);
		}

		::System::Void OnApply(::System::Object* B4CF108738ECB5B7, ::System::Boolean E8AB97AF3D37CA79)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDERSCALEENTRY_ONAPPLY_OFFSET))(this, B4CF108738ECB5B7, E8AB97AF3D37CA79);
		}

		static ::System::Int32 EvenAlign(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDERSCALEENTRY_EVENALIGN_OFFSET))(E195662459BB85EA);
		}

		static ::System::Single GetBudgetRenderHeight(::System::Single F51C1AA1BC78BF16, ::System::Single F39D0F86C95804DC)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDERSCALEENTRY_GETBUDGETRENDERHEIGHT_OFFSET))(F51C1AA1BC78BF16, F39D0F86C95804DC);
		}

		::System::Boolean __iFixBaseProxy_CanEnable()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDERSCALEENTRY___IFIXBASEPROXY_CANENABLE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnApply(::System::Object* BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDERSCALEENTRY___IFIXBASEPROXY_ONAPPLY_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		static ::System::Boolean TryGetCurrentAaMethod(::miHoYo::HYG::AntiAliasingEntry_EAntialiasingMethod& E9D95F37F8454EEA)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::AntiAliasingEntry_EAntialiasingMethod&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDERSCALEENTRY_TRYGETCURRENTAAMETHOD_OFFSET))(E9D95F37F8454EEA);
		}

		static ::System::Boolean TryGetCurrentDlssMode(::miHoYo::HYG::DLSSQualityEntry_EDLSSMode& AD0883B4E44D676B)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::DLSSQualityEntry_EDLSSMode&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDERSCALEENTRY_TRYGETCURRENTDLSSMODE_OFFSET))(AD0883B4E44D676B);
		}

		::System::Void OnApplyDefault()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDERSCALEENTRY_ONAPPLYDEFAULT_OFFSET))(this);
		}

		static ::System::Void SetResolutionHeight(::System::Single FD358CE667466C93)
		{
			return ((::System::Void(*)(::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDERSCALEENTRY_SETRESOLUTIONHEIGHT_OFFSET))(FD358CE667466C93);
		}

		::System::Void SetRenderScale(::System::Single B3EF09B628A4BDCF)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDERSCALEENTRY_SETRENDERSCALE_OFFSET))(this, B3EF09B628A4BDCF);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDERSCALEENTRY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_OnApplyDefault()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDERSCALEENTRY___IFIXBASEPROXY_ONAPPLYDEFAULT_OFFSET))(this);
		}

		static ::System::Void GetOrientedScreenSize(::System::Int32& A3E33A54D93E6797, ::System::Int32& FD358CE667466C93)
		{
			return ((::System::Void(*)(::System::Int32&, ::System::Int32&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDERSCALEENTRY_GETORIENTEDSCREENSIZE_OFFSET))(A3E33A54D93E6797, FD358CE667466C93);
		}

		::System::Boolean CanEnable()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDERSCALEENTRY_CANENABLE_OFFSET))(this);
		}

		::System::Void Apply(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDERSCALEENTRY_APPLY_OFFSET))(this, A49D34EC4D431153);
		}
	};
}
