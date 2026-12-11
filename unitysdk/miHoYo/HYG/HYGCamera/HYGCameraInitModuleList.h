#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/HYGCamera/HYGCameraModuleBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::HYGCamera { class HYGCameraStateConfig; }

#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAINITMODULELIST_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9D63F40)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAINITMODULELIST_ONSTATEDISABLE_OFFSET UNITYSDK_OFFSET(0x9D63DB0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAINITMODULELIST_ONSTATEENABLE_OFFSET UNITYSDK_OFFSET(0x9D641A0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAINITMODULELIST_ONSTATEENTER_OFFSET UNITYSDK_OFFSET(0x9D64060)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAINITMODULELIST__CTOR_OFFSET UNITYSDK_OFFSET(0x9D64100)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAINITMODULELIST___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9D63F30)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAINITMODULELIST___IFIXBASEPROXY_ONSTATEDISABLE_OFFSET UNITYSDK_OFFSET(0x9D64050)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAINITMODULELIST___IFIXBASEPROXY_ONSTATEENABLE_OFFSET UNITYSDK_OFFSET(0x9D64190)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAINITMODULELIST___IFIXBASEPROXY_ONSTATEENTER_OFFSET UNITYSDK_OFFSET(0x9D63DA0)

namespace miHoYo::HYG::HYGCamera
{
	inline static constexpr unsigned int HYGCameraInitModuleList_TypeDefinitionIndex = 22904;

	class HYGCameraInitModuleList : public ::miHoYo::HYG::HYGCamera::HYGCameraModuleBase
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::HYGCamera::HYGCameraStateConfig*>* configs; // 0x18
		::System::Boolean _firstEnter; // 0x20
		::System::Boolean applyOnceEnter; // 0x21
		::System::Boolean _applied; // 0x22

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAINITMODULELIST__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnStateEnter()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAINITMODULELIST___IFIXBASEPROXY_ONSTATEENTER_OFFSET))(this);
		}

		::System::Void OnStateDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAINITMODULELIST_ONSTATEDISABLE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAINITMODULELIST___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAINITMODULELIST_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_OnStateDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAINITMODULELIST___IFIXBASEPROXY_ONSTATEDISABLE_OFFSET))(this);
		}

		::System::Void OnStateEnter()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAINITMODULELIST_ONSTATEENTER_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnStateEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAINITMODULELIST___IFIXBASEPROXY_ONSTATEENABLE_OFFSET))(this);
		}

		::System::Void OnStateEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAINITMODULELIST_ONSTATEENABLE_OFFSET))(this);
		}
	};
}
