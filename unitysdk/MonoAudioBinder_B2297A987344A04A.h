#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MonoAudioBinder;
namespace UnityEngine { class GameObject; }
namespace UnityEngine::EventSystems { class BaseEventData; }

#define MONOAUDIOBINDER_B2297A987344A04A_B97954B552698ED8_OFFSET UNITYSDK_OFFSET(0xCCAABB0)
#define MONOAUDIOBINDER_B2297A987344A04A__CTOR_OFFSET UNITYSDK_OFFSET(0xCCAAB30)

inline static constexpr unsigned int MonoAudioBinder_B2297A987344A04A_TypeDefinitionIndex = 15920;

class MonoAudioBinder_B2297A987344A04A : public ::System::Object
{
public:
	::UnityEngine::GameObject* E6305A864FEE47A4; // 0x10
	::MonoAudioBinder* BC616BB28EA26010; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOAUDIOBINDER_B2297A987344A04A__CTOR_OFFSET))(this);
	}

	::System::Void B97954B552698ED8(::UnityEngine::EventSystems::BaseEventData* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::BaseEventData*))((::PBYTE)hIl2Cpp + MONOAUDIOBINDER_B2297A987344A04A_B97954B552698ED8_OFFSET))(this, E195662459BB85EA);
	}
};
