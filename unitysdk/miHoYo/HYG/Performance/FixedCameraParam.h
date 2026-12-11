#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/CameraParam.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace Cinemachine { class CinemachineVirtualCamera; }
namespace miHoYo::HYG::Performance { class PositionInfo; }
namespace miHoYo::HYG::Performance { class RotationInfo; }

#define MIHOYO_HYG_PERFORMANCE_FIXEDCAMERAPARAM_APPLY_OFFSET UNITYSDK_OFFSET(0xB4EC230)
#define MIHOYO_HYG_PERFORMANCE_FIXEDCAMERAPARAM_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB4EC640)
#define MIHOYO_HYG_PERFORMANCE_FIXEDCAMERAPARAM__CTOR_OFFSET UNITYSDK_OFFSET(0xB4EC770)
#define MIHOYO_HYG_PERFORMANCE_FIXEDCAMERAPARAM___IFIXBASEPROXY_APPLY_OFFSET UNITYSDK_OFFSET(0xB4EC210)
#define MIHOYO_HYG_PERFORMANCE_FIXEDCAMERAPARAM___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB4EC220)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int FixedCameraParam_TypeDefinitionIndex = 7670;

	class FixedCameraParam : public ::miHoYo::HYG::Performance::CameraParam
	{
	public:
		::miHoYo::HYG::Performance::PositionInfo* position; // 0x20
		::miHoYo::HYG::Performance::RotationInfo* rotation; // 0x28
		::System::Single fov; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_FIXEDCAMERAPARAM__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Apply(::Cinemachine::CinemachineVirtualCamera* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::Cinemachine::CinemachineVirtualCamera*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_FIXEDCAMERAPARAM___IFIXBASEPROXY_APPLY_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_FIXEDCAMERAPARAM___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void Apply(::Cinemachine::CinemachineVirtualCamera* AB9A0D679BCA4734)
		{
			return ((::System::Void(*)(::PVOID, ::Cinemachine::CinemachineVirtualCamera*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_FIXEDCAMERAPARAM_APPLY_OFFSET))(this, AB9A0D679BCA4734);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_FIXEDCAMERAPARAM_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
