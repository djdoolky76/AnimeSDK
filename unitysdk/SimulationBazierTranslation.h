#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class Action; }
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class Transform; }

#define SIMULATIONBAZIERTRANSLATION_FINISHED_OFFSET UNITYSDK_OFFSET(0xADBFB70)
#define SIMULATIONBAZIERTRANSLATION_GETHANDLEPOSITIONS_OFFSET UNITYSDK_OFFSET(0xADBFD40)
#define SIMULATIONBAZIERTRANSLATION_HANDLEUPDATE_OFFSET UNITYSDK_OFFSET(0xADC0360)
#define SIMULATIONBAZIERTRANSLATION__CTOR_OFFSET UNITYSDK_OFFSET(0xADBFC10)

inline static constexpr unsigned int SimulationBazierTranslation_TypeDefinitionIndex = 5223;

class SimulationBazierTranslation : public ::System::Object
{
public:
	::Il2CppArray<::UnityEngine::Vector3>* handlePositions; // 0x10
	::UnityEngine::AnimationCurve* curve; // 0x18
	::System::Action* callback; // 0x20
	::UnityEngine::Transform* trans; // 0x28
	::UnityEngine::Transform* anchor; // 0x30
	::UnityEngine::Vector3 startPosition; // 0x38
	::System::Single handleScale; // 0x44
	::System::Single timer; // 0x48
	::System::Boolean isHelper; // 0x4C
	::System::Byte _padding0[0x3];
	::UnityEngine::Vector3 outputPosition; // 0x50
	::System::Single duration; // 0x5C

	::System::Void _ctor(::UnityEngine::Transform* B047D8644A566BBB, ::UnityEngine::Transform* A10143C709BB3C3D, ::System::Single AFD5C6E23FE127FA, ::UnityEngine::AnimationCurve* FF7CBD80374EBF06, ::System::Single B5A59CD94FE7B978, ::System::Action* B3D271288425E9AB, ::System::Boolean BDFB6FD8738F33D5)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::UnityEngine::Transform*, ::System::Single, ::UnityEngine::AnimationCurve*, ::System::Single, ::System::Action*, ::System::Boolean))((::PBYTE)hIl2Cpp + SIMULATIONBAZIERTRANSLATION__CTOR_OFFSET))(this, B047D8644A566BBB, A10143C709BB3C3D, AFD5C6E23FE127FA, FF7CBD80374EBF06, B5A59CD94FE7B978, B3D271288425E9AB, BDFB6FD8738F33D5);
	}

	::System::Boolean Finished()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONBAZIERTRANSLATION_FINISHED_OFFSET))(this);
	}

	::Il2CppArray<::UnityEngine::Vector3>* GetHandlePositions(::UnityEngine::Vector3 E364D4D0EE6E5BEB, ::UnityEngine::Vector3 F24DF4D24F44FEC3)
	{
		return ((::Il2CppArray<::UnityEngine::Vector3>*(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + SIMULATIONBAZIERTRANSLATION_GETHANDLEPOSITIONS_OFFSET))(this, E364D4D0EE6E5BEB, F24DF4D24F44FEC3);
	}

	::System::Void HandleUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONBAZIERTRANSLATION_HANDLEUPDATE_OFFSET))(this);
	}
};
