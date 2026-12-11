#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/DialogPerformActionEffect.h"
#include "unitysdk/A8C80C189EAF5726.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::Performance { class CameraParam; }

#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_CAMERA_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC8FB070)
#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_CAMERA_INVOKEONINSTANTDISPLAY_OFFSET UNITYSDK_OFFSET(0xC8FB250)
#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_CAMERA_INVOKE_OFFSET UNITYSDK_OFFSET(0xC8FB170)
#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_CAMERA__CTOR_OFFSET UNITYSDK_OFFSET(0xC8FB310)
#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_CAMERA___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC8FB300)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int DialogEffect_Camera_TypeDefinitionIndex = 14827;

	class DialogEffect_Camera : public ::miHoYo::HYG::Performance::DialogPerformActionEffect
	{
	public:
		::miHoYo::HYG::Performance::CameraParam* param; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_CAMERA__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_CAMERA_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void Invoke(::A8C80C189EAF5726 EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::A8C80C189EAF5726))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_CAMERA_INVOKE_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void InvokeOnInstantDisplay(::A8C80C189EAF5726 EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::A8C80C189EAF5726))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_CAMERA_INVOKEONINSTANTDISPLAY_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_CAMERA___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
