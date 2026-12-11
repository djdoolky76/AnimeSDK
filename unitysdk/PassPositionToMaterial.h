#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Transform; }

#define PASSPOSITIONTOMATERIAL_ONENABLE_OFFSET UNITYSDK_OFFSET(0xA7106A0)
#define PASSPOSITIONTOMATERIAL_UPDATE_OFFSET UNITYSDK_OFFSET(0xA710400)
#define PASSPOSITIONTOMATERIAL__CTOR_OFFSET UNITYSDK_OFFSET(0xA710680)

inline static constexpr unsigned int PassPositionToMaterial_TypeDefinitionIndex = 25839;

class PassPositionToMaterial : public ::UnityEngine::MonoBehaviour
{
public:
	::System::String* previousPositionField; // 0x20
	::System::String* currentPositionField; // 0x28
	::UnityEngine::Transform* positionTrans; // 0x30
	::System::Collections::Generic::List_1<::UnityEngine::Material*>* materials; // 0x38
	::UnityEngine::Vector3 previousPosition; // 0x40
	::UnityEngine::Vector3 currentPosition; // 0x4C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PASSPOSITIONTOMATERIAL__CTOR_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PASSPOSITIONTOMATERIAL_UPDATE_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PASSPOSITIONTOMATERIAL_ONENABLE_OFFSET))(this);
	}
};
