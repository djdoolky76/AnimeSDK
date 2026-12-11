#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class String; }
namespace UnityEngine { class Material; }

#define MONOBPMVISUALIZER_AUTOPLAY_OFFSET UNITYSDK_OFFSET(0x98C8830)
#define MONOBPMVISUALIZER_REFRESH_OFFSET UNITYSDK_OFFSET(0x98C89F0)
#define MONOBPMVISUALIZER_START_OFFSET UNITYSDK_OFFSET(0x98C8ED0)
#define MONOBPMVISUALIZER_STOP_OFFSET UNITYSDK_OFFSET(0x98C8E30)
#define MONOBPMVISUALIZER_TRIGGERBEAT_OFFSET UNITYSDK_OFFSET(0x98C8D90)
#define MONOBPMVISUALIZER_UPDATE_OFFSET UNITYSDK_OFFSET(0x98C8B30)
#define MONOBPMVISUALIZER__CTOR_OFFSET UNITYSDK_OFFSET(0x98C8AC0)

inline static constexpr unsigned int MonoBPMVisualizer_TypeDefinitionIndex = 22061;

class MonoBPMVisualizer : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Single bpm; // 0x20
	::System::Single delay; // 0x24
	::UnityEngine::Material* targetMaterial; // 0x28
	::System::String* shaderProperty; // 0x30
	::System::Single flashStrength; // 0x38
	::System::Single decaySpeed; // 0x3C
	::System::Boolean manualMode; // 0x40
	::System::Byte _padding0[0x3];
	::System::Single beatInterval; // 0x44
	::System::Single nextBeatTime; // 0x48
	::System::Single intensity; // 0x4C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOBPMVISUALIZER__CTOR_OFFSET))(this);
	}

	::System::Void AutoPlay(::System::Single E38F684F4E78C91E, ::System::Single E88D248FCFA01754)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MONOBPMVISUALIZER_AUTOPLAY_OFFSET))(this, E38F684F4E78C91E, E88D248FCFA01754);
	}

	::System::Void Refresh()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOBPMVISUALIZER_REFRESH_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOBPMVISUALIZER_UPDATE_OFFSET))(this);
	}

	::System::Void Stop()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOBPMVISUALIZER_STOP_OFFSET))(this);
	}

	::System::Void TriggerBeat()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOBPMVISUALIZER_TRIGGERBEAT_OFFSET))(this);
	}

	::System::Void Start()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOBPMVISUALIZER_START_OFFSET))(this);
	}
};
