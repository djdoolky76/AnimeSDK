#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GyroBaseMono.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define MOLEMOLE_GYROROTATE_FIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0x205B6130)
#define MOLEMOLE_GYROROTATE_HJEAHKMJBFL_OFFSET UNITYSDK_OFFSET(0x205B6180)
#define MOLEMOLE_GYROROTATE_HOGKDPFFPMI_OFFSET UNITYSDK_OFFSET(0x205B6A60)
#define MOLEMOLE_GYROROTATE_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x205B6090)
#define MOLEMOLE_GYROROTATE_ONENABLE_OFFSET UNITYSDK_OFFSET(0x205B5DF0)
#define MOLEMOLE_GYROROTATE__CTOR_OFFSET UNITYSDK_OFFSET(0x205B69E0)

namespace MoleMole
{
	inline static constexpr unsigned int GyroRotate_TypeDefinitionIndex = 8298;

	class GyroRotate : public ::GyroBaseMono
	{
	public:
		::UnityEngine::Quaternion LAHMCPLCELD; // 0x60
		::UnityEngine::Vector3 EJOGKAPAJGD; // 0x70
		::UnityEngine::Quaternion DDCKLBNJOPB; // 0x7C
		::UnityEngine::Vector3 AGHFNJHBDDJ; // 0x8C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GYROROTATE__CTOR_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GYROROTATE_ONENABLE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GYROROTATE_ONDISABLE_OFFSET))(this);
		}

		::System::Void FixedUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GYROROTATE_FIXEDUPDATE_OFFSET))(this);
		}

		::UnityEngine::Vector3 HOGKDPFFPMI(::UnityEngine::Quaternion GPFCLIJHAMB)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + MOLEMOLE_GYROROTATE_HOGKDPFFPMI_OFFSET))(this, GPFCLIJHAMB);
		}

		::System::Void HJEAHKMJBFL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GYROROTATE_HJEAHKMJBFL_OFFSET))(this);
		}
	};
}
