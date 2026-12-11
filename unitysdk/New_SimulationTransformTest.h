#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace UnityEngine { class Transform; }

#define NEW_SIMULATIONTRANSFORMTEST_MOVEBACKWARD_OFFSET UNITYSDK_OFFSET(0x8A282F0)
#define NEW_SIMULATIONTRANSFORMTEST_MOVEFORWARD_OFFSET UNITYSDK_OFFSET(0x8A27F50)
#define NEW_SIMULATIONTRANSFORMTEST_MOVELEFT_OFFSET UNITYSDK_OFFSET(0x8A26F80)
#define NEW_SIMULATIONTRANSFORMTEST_MOVERIGHT_OFFSET UNITYSDK_OFFSET(0x8A27BB0)
#define NEW_SIMULATIONTRANSFORMTEST_ROTATEHORIZONTALLEFT_OFFSET UNITYSDK_OFFSET(0x8A278E0)
#define NEW_SIMULATIONTRANSFORMTEST_ROTATEHORIZONTALRIGHT_OFFSET UNITYSDK_OFFSET(0x8A27320)
#define NEW_SIMULATIONTRANSFORMTEST_ROTATEVERTICALDOWN_OFFSET UNITYSDK_OFFSET(0x8A28690)
#define NEW_SIMULATIONTRANSFORMTEST_ROTATEVERTICALUP_OFFSET UNITYSDK_OFFSET(0x8A275F0)
#define NEW_SIMULATIONTRANSFORMTEST__CTOR_OFFSET UNITYSDK_OFFSET(0x8A278C0)

inline static constexpr unsigned int New_SimulationTransformTest_TypeDefinitionIndex = 20221;

class New_SimulationTransformTest : public ::UnityEngine::MonoBehaviour
{
public:
	::UnityEngine::Transform* testTrans; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONTRANSFORMTEST__CTOR_OFFSET))(this);
	}

	::System::Void MoveLeft()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONTRANSFORMTEST_MOVELEFT_OFFSET))(this);
	}

	::System::Void RotateHorizontalRight()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONTRANSFORMTEST_ROTATEHORIZONTALRIGHT_OFFSET))(this);
	}

	::System::Void RotateVerticalUp()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONTRANSFORMTEST_ROTATEVERTICALUP_OFFSET))(this);
	}

	::System::Void RotateHorizontalLeft()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONTRANSFORMTEST_ROTATEHORIZONTALLEFT_OFFSET))(this);
	}

	::System::Void MoveRight()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONTRANSFORMTEST_MOVERIGHT_OFFSET))(this);
	}

	::System::Void MoveForward()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONTRANSFORMTEST_MOVEFORWARD_OFFSET))(this);
	}

	::System::Void MoveBackward()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONTRANSFORMTEST_MOVEBACKWARD_OFFSET))(this);
	}

	::System::Void RotateVerticalDown()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONTRANSFORMTEST_ROTATEVERTICALDOWN_OFFSET))(this);
	}
};
