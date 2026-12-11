#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GravityMover_BendDirection.h"
#include "unitysdk/GravityMover_MoveAxis.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define GRAVITYMOVER_GETLOOPPROGRESS_OFFSET UNITYSDK_OFFSET(0xADD5AC0)
#define GRAVITYMOVER_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xADD4D30)
#define GRAVITYMOVER_ONENABLE_OFFSET UNITYSDK_OFFSET(0xADD5A20)
#define GRAVITYMOVER_RESETTOSTART_OFFSET UNITYSDK_OFFSET(0xADD58D0)
#define GRAVITYMOVER_SETSTARTPOSITION_OFFSET UNITYSDK_OFFSET(0xADD5C10)
#define GRAVITYMOVER_START_OFFSET UNITYSDK_OFFSET(0xADD5B70)
#define GRAVITYMOVER_UPDATEAXISVECTORS_OFFSET UNITYSDK_OFFSET(0xADD4E80)
#define GRAVITYMOVER_UPDATE_OFFSET UNITYSDK_OFFSET(0xADD5070)
#define GRAVITYMOVER__CTOR_OFFSET UNITYSDK_OFFSET(0xADD59E0)

inline static constexpr unsigned int GravityMover_TypeDefinitionIndex = 5251;

class GravityMover : public ::UnityEngine::MonoBehaviour
{
public:
	::GravityMover_MoveAxis moveAxis; // 0x20
	::System::Single speed; // 0x24
	::System::Single loopTime; // 0x28
	::System::Boolean enableLoop; // 0x2C
	::System::Boolean enableBend; // 0x2D
	::System::Byte _padding0[0x2];
	::System::Single bendRadius; // 0x30
	::GravityMover_BendDirection bendDirection; // 0x34
	::System::Boolean alignRotation; // 0x38
	::System::Byte _padding1[0x3];
	::UnityEngine::Vector3 _startPosition; // 0x3C
	::UnityEngine::Quaternion _startRotation; // 0x48
	::System::Single _currentTime; // 0x58
	::System::Single _accumulatedAngle; // 0x5C
	::UnityEngine::Vector3 _moveDir; // 0x60
	::UnityEngine::Vector3 _bendDir; // 0x6C
	::UnityEngine::Vector3 _rotationAxis; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GRAVITYMOVER__CTOR_OFFSET))(this);
	}

	::System::Void Initialize()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GRAVITYMOVER_INITIALIZE_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GRAVITYMOVER_UPDATE_OFFSET))(this);
	}

	::System::Void UpdateAxisVectors()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GRAVITYMOVER_UPDATEAXISVECTORS_OFFSET))(this);
	}

	::System::Void ResetToStart()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GRAVITYMOVER_RESETTOSTART_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GRAVITYMOVER_ONENABLE_OFFSET))(this);
	}

	::System::Single GetLoopProgress()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + GRAVITYMOVER_GETLOOPPROGRESS_OFFSET))(this);
	}

	::System::Void Start()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GRAVITYMOVER_START_OFFSET))(this);
	}

	::System::Void SetStartPosition(::UnityEngine::Vector3 E9B0D312D0999C8E)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + GRAVITYMOVER_SETSTARTPOSITION_OFFSET))(this, E9B0D312D0999C8E);
	}
};
