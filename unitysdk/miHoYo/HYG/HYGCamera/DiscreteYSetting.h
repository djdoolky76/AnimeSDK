#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

class CameraCurve;

#define MIHOYO_HYG_HYGCAMERA_DISCRETEYSETTING_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB867CC0)
#define MIHOYO_HYG_HYGCAMERA_DISCRETEYSETTING_PREPARE_OFFSET UNITYSDK_OFFSET(0xB867A30)
#define MIHOYO_HYG_HYGCAMERA_DISCRETEYSETTING_RESET_OFFSET UNITYSDK_OFFSET(0xB867990)
#define MIHOYO_HYG_HYGCAMERA_DISCRETEYSETTING_UPDATE_OFFSET UNITYSDK_OFFSET(0xB867B50)
#define MIHOYO_HYG_HYGCAMERA_DISCRETEYSETTING__CTOR_OFFSET UNITYSDK_OFFSET(0xB867B40)

namespace miHoYo::HYG::HYGCamera
{
	inline static constexpr unsigned int DiscreteYSetting_TypeDefinitionIndex = 9143;

	class DiscreteYSetting : public ::System::Object
	{
	public:
		::CameraCurve* upCurve; // 0x10
		::CameraCurve* downCurve; // 0x18
		::UnityEngine::Vector2 heightBound; // 0x20
		::UnityEngine::Vector2 fov; // 0x28
		::System::Single timer; // 0x30
		::System::Single lerpTime; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_DISCRETEYSETTING__CTOR_OFFSET))(this);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_DISCRETEYSETTING_RESET_OFFSET))(this);
		}

		::System::Void Prepare()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_DISCRETEYSETTING_PREPARE_OFFSET))(this);
		}

		::System::Void Update(::System::Single& FD358CE667466C93, ::System::Single& B9D045A3DA947AE2, ::System::Boolean E24A329365A4A137)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single&, ::System::Single&, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_DISCRETEYSETTING_UPDATE_OFFSET))(this, FD358CE667466C93, B9D045A3DA947AE2, E24A329365A4A137);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_DISCRETEYSETTING_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
