#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class Collision; }
namespace UnityEngine { class Rigidbody; }

#define SIMULATIONGIANTCALINSMALLOBJECT_BOUNCE_OFFSET UNITYSDK_OFFSET(0xA26A620)
#define SIMULATIONGIANTCALINSMALLOBJECT_ONCOLLISIONENTER_OFFSET UNITYSDK_OFFSET(0xA26A570)
#define SIMULATIONGIANTCALINSMALLOBJECT_ONENABLE_OFFSET UNITYSDK_OFFSET(0xA26A790)
#define SIMULATIONGIANTCALINSMALLOBJECT__CTOR_OFFSET UNITYSDK_OFFSET(0xA26A840)

inline static constexpr unsigned int SimulationGiantCalinSmallObject_TypeDefinitionIndex = 24322;

class SimulationGiantCalinSmallObject : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Int32 bounceRoundMin; // 0x20
	::System::Int32 bounceRoundMax; // 0x24
	::UnityEngine::Vector3 boundceVelocity; // 0x28
	::System::Byte _padding0[0x4];
	::UnityEngine::Rigidbody* rigid; // 0x38
	::System::Int32 bounceRound; // 0x40
	::System::Int32 bounceCount; // 0x44

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONGIANTCALINSMALLOBJECT__CTOR_OFFSET))(this);
	}

	::System::Void OnCollisionEnter(::UnityEngine::Collision* B48FC2064B70FB09)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Collision*))((::PBYTE)hIl2Cpp + SIMULATIONGIANTCALINSMALLOBJECT_ONCOLLISIONENTER_OFFSET))(this, B48FC2064B70FB09);
	}

	::System::Void Bounce()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONGIANTCALINSMALLOBJECT_BOUNCE_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONGIANTCALINSMALLOBJECT_ONENABLE_OFFSET))(this);
	}
};
