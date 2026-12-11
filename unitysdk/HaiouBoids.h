#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }

#define HAIOUBOIDS_FIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0xD49D670)
#define HAIOUBOIDS_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xD49E1A0)
#define HAIOUBOIDS_ONENABLE_OFFSET UNITYSDK_OFFSET(0xD49E240)
#define HAIOUBOIDS__CTOR_OFFSET UNITYSDK_OFFSET(0xD49D650)

inline static constexpr unsigned int HaiouBoids_TypeDefinitionIndex = 18677;

class HaiouBoids : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Single span; // 0x20
	::System::Single minSpeed; // 0x24
	::System::Single maxSpeed; // 0x28
	::System::Single seperationSpeed; // 0x2C
	::System::Single avoidSpeed; // 0x30
	::System::Single damping; // 0x34
	::System::Int32 iterateCount; // 0x38
	::System::Byte _padding0[0x4];
	::System::Collections::Generic::List_1<::UnityEngine::Transform*>* transList; // 0x40
	::System::Collections::Generic::List_1<::System::Single>* speedList; // 0x48
	::System::Collections::Generic::List_1<::UnityEngine::Vector3>* accelerationList; // 0x50
	::System::Collections::Generic::List_1<::UnityEngine::Vector3>* randomDirList; // 0x58
	::System::Collections::Generic::List_1<::System::Single>* randomAngleList; // 0x60
	::System::Single minY; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAIOUBOIDS__CTOR_OFFSET))(this);
	}

	::System::Void FixedUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAIOUBOIDS_FIXEDUPDATE_OFFSET))(this);
	}

	::System::Void OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAIOUBOIDS_ONDISABLE_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAIOUBOIDS_ONENABLE_OFFSET))(this);
	}
};
