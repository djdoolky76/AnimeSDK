#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cinemachine/CinemachineBlendDefinition.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace Cinemachine { class CinemachineVirtualCamera; }

#define MIHOYO_HYG_PERFORMANCE_CAMERAPARAM_APPLY_OFFSET UNITYSDK_OFFSET(0xB8B9630)
#define MIHOYO_HYG_PERFORMANCE_CAMERAPARAM_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB8B9560)
#define MIHOYO_HYG_PERFORMANCE_CAMERAPARAM__CTOR_OFFSET UNITYSDK_OFFSET(0xB8B9620)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int CameraParam_TypeDefinitionIndex = 9300;

	class CameraParam : public ::System::Object
	{
	public:
		::Cinemachine::CinemachineBlendDefinition def; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CAMERAPARAM__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CAMERAPARAM_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void Apply(::Cinemachine::CinemachineVirtualCamera* B9393B43DFFDC60D)
		{
			return ((::System::Void(*)(::PVOID, ::Cinemachine::CinemachineVirtualCamera*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CAMERAPARAM_APPLY_OFFSET))(this, B9393B43DFFDC60D);
		}
	};
}
