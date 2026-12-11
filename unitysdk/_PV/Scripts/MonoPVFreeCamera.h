#pragma once
#include "unitysdk/unitysdk.h"

namespace _PV::Scripts { class FreeCameraInputHandler; }

#define _PV_SCRIPTS_MONOPVFREECAMERA_ENTERFREECAMERA_OFFSET UNITYSDK_OFFSET(0xB35EA10)
#define _PV_SCRIPTS_MONOPVFREECAMERA_EXITFREECAMERA_OFFSET UNITYSDK_OFFSET(0xB35E8C0)
#define _PV_SCRIPTS_MONOPVFREECAMERA_UPDATE_OFFSET UNITYSDK_OFFSET(0xB35EBC0)
#define _PV_SCRIPTS_MONOPVFREECAMERA__CTOR_OFFSET UNITYSDK_OFFSET(0xB35EBA0)

namespace _PV::Scripts
{
	inline static constexpr unsigned int MonoPVFreeCamera_TypeDefinitionIndex = 7220;

	class MonoPVFreeCamera
	{
	public:
		::_PV::Scripts::FreeCameraInputHandler* _cameraCtrlInputHandler; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + _PV_SCRIPTS_MONOPVFREECAMERA__CTOR_OFFSET))(this);
		}

		::System::Void ExitFreeCamera()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + _PV_SCRIPTS_MONOPVFREECAMERA_EXITFREECAMERA_OFFSET))(this);
		}

		::System::Void EnterFreeCamera()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + _PV_SCRIPTS_MONOPVFREECAMERA_ENTERFREECAMERA_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + _PV_SCRIPTS_MONOPVFREECAMERA_UPDATE_OFFSET))(this);
		}
	};
}
