#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/MoleMole/ZNet/MouseOrbit_BCEEHDCNBDI.h"

namespace UnityEngine { class Transform; }

#define MOLEMOLE_ZNET_MOUSEORBIT_CAPTUREORBITSTATE_OFFSET UNITYSDK_OFFSET(0x137A44E0)
#define MOLEMOLE_ZNET_MOUSEORBIT_GODBAOCLILI_OFFSET UNITYSDK_OFFSET(0x137A45E0)
#define MOLEMOLE_ZNET_MOUSEORBIT_HBNNIGGJNFC_OFFSET UNITYSDK_OFFSET(0x137A4FC0)
#define MOLEMOLE_ZNET_MOUSEORBIT_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x137A4A10)
#define MOLEMOLE_ZNET_MOUSEORBIT_RESTOREORBITSTATE_OFFSET UNITYSDK_OFFSET(0x137A4560)
#define MOLEMOLE_ZNET_MOUSEORBIT_START_OFFSET UNITYSDK_OFFSET(0x137A41D0)
#define MOLEMOLE_ZNET_MOUSEORBIT__CTOR_OFFSET UNITYSDK_OFFSET(0x137A5090)

namespace MoleMole::ZNet
{
	inline static constexpr unsigned int MouseOrbit_TypeDefinitionIndex = 85367;

	class MouseOrbit : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::Transform* target; // 0x18
		::System::Single distance; // 0x20
		::System::Single xSpeed; // 0x24
		::System::Single ySpeed; // 0x28
		::System::Single yMinLimit; // 0x2C
		::System::Single yMaxLimit; // 0x30
		::System::Single CLNKAKKJGIA; // 0x34
		::System::Single NOIBMFMJHLC; // 0x38
		::UnityEngine::Vector3 LBMJENJJECB; // 0x3C
		::UnityEngine::Quaternion MCEAHFBOOHO; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZNET_MOUSEORBIT__CTOR_OFFSET))(this);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZNET_MOUSEORBIT_START_OFFSET))(this);
		}

		::MoleMole::ZNet::MouseOrbit_BCEEHDCNBDI CaptureOrbitState()
		{
			return ((::MoleMole::ZNet::MouseOrbit_BCEEHDCNBDI(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZNET_MOUSEORBIT_CAPTUREORBITSTATE_OFFSET))(this);
		}

		::System::Void RestoreOrbitState(::MoleMole::ZNet::MouseOrbit_BCEEHDCNBDI BAOFJNDGGCL)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::ZNet::MouseOrbit_BCEEHDCNBDI))((::PBYTE)hIl2Cpp + MOLEMOLE_ZNET_MOUSEORBIT_RESTOREORBITSTATE_OFFSET))(this, BAOFJNDGGCL);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZNET_MOUSEORBIT_LATEUPDATE_OFFSET))(this);
		}

		static ::System::Single HBNNIGGJNFC(::System::Single IIJILLBLPPG, ::System::Single EFFKPFKHLOO, ::System::Single NNOHHBJEBKK)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_ZNET_MOUSEORBIT_HBNNIGGJNFC_OFFSET))(IIJILLBLPPG, EFFKPFKHLOO, NNOHHBJEBKK);
		}

		::System::Void GODBAOCLILI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZNET_MOUSEORBIT_GODBAOCLILI_OFFSET))(this);
		}
	};
}
