#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace NapFire { class NapFireVolume; }

#define NAPFIRE_NAPFIREVOLUMECLONER_APPLY_OFFSET UNITYSDK_OFFSET(0x1D76DB80)
#define NAPFIRE_NAPFIREVOLUMECLONER_GET_RESOLVEDSOURCE_OFFSET UNITYSDK_OFFSET(0x1D76D560)
#define NAPFIRE_NAPFIREVOLUMECLONER_GET_VOLUME_OFFSET UNITYSDK_OFFSET(0x1D76D3D0)
#define NAPFIRE_NAPFIREVOLUMECLONER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1D76E1A0)
#define NAPFIRE_NAPFIREVOLUMECLONER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x1D76DFD0)
#define NAPFIRE_NAPFIREVOLUMECLONER_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1D76D9D0)
#define NAPFIRE_NAPFIREVOLUMECLONER_UPDATE_OFFSET UNITYSDK_OFFSET(0x1D76E380)
#define NAPFIRE_NAPFIREVOLUMECLONER__CTOR_OFFSET UNITYSDK_OFFSET(0x1D76E390)

namespace NapFire
{
	inline static constexpr unsigned int NapFireVolumeCloner_TypeDefinitionIndex = 18128;

	class NapFireVolumeCloner : public ::UnityEngine::MonoBehaviour
	{
	public:
		::NapFire::NapFireVolume* Source; // 0x18
		::System::Boolean IndependentLighting; // 0x20
		::System::Byte _padding0[0x7];
		::NapFire::NapFireVolume* volume; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUMECLONER__CTOR_OFFSET))(this);
		}

		::NapFire::NapFireVolume* get_Volume()
		{
			return ((::NapFire::NapFireVolume*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUMECLONER_GET_VOLUME_OFFSET))(this);
		}

		::NapFire::NapFireVolume* get_ResolvedSource()
		{
			return ((::NapFire::NapFireVolume*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUMECLONER_GET_RESOLVEDSOURCE_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUMECLONER_ONENABLE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUMECLONER_ONDISABLE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUMECLONER_ONDESTROY_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUMECLONER_UPDATE_OFFSET))(this);
		}

		::System::Void Apply()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUMECLONER_APPLY_OFFSET))(this);
		}
	};
}
