#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace Ara { class AraTrail; }

#define ARASAMPLES_WALLPLAYERCONTROLLER_AWAKE_OFFSET UNITYSDK_OFFSET(0x84B89E0)
#define ARASAMPLES_WALLPLAYERCONTROLLER_UPDATE_OFFSET UNITYSDK_OFFSET(0x84B8A50)
#define ARASAMPLES_WALLPLAYERCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x84B8FE0)

namespace AraSamples
{
	inline static constexpr unsigned int WallPlayerController_TypeDefinitionIndex = 46707;

	class WallPlayerController : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Single speed; // 0x20
		::System::Int32 boardSize; // 0x24
		::System::Int32 maxTrailLenght; // 0x28
		::System::Byte _padding0[0x4];
		::Il2CppArray<::UnityEngine::Color>* colors; // 0x30
		::System::Int32 coordX; // 0x38
		::System::Int32 coordZ; // 0x3C
		::Ara::AraTrail* trail; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ARASAMPLES_WALLPLAYERCONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ARASAMPLES_WALLPLAYERCONTROLLER_AWAKE_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ARASAMPLES_WALLPLAYERCONTROLLER_UPDATE_OFFSET))(this);
		}
	};
}
