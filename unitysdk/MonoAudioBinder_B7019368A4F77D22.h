#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MonoAudioBinder;
namespace UnityEngine { class GameObject; }

#define MONOAUDIOBINDER_B7019368A4F77D22_B97954B552698ED8_OFFSET UNITYSDK_OFFSET(0xCCAAB40)
#define MONOAUDIOBINDER_B7019368A4F77D22__CTOR_OFFSET UNITYSDK_OFFSET(0xCCA9290)

inline static constexpr unsigned int MonoAudioBinder_B7019368A4F77D22_TypeDefinitionIndex = 15918;

class MonoAudioBinder_B7019368A4F77D22 : public ::System::Object
{
public:
	::MonoAudioBinder* BC616BB28EA26010; // 0x10
	::UnityEngine::GameObject* E6305A864FEE47A4; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOAUDIOBINDER_B7019368A4F77D22__CTOR_OFFSET))(this);
	}

	::System::Void B97954B552698ED8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOAUDIOBINDER_B7019368A4F77D22_B97954B552698ED8_OFFSET))(this);
	}
};
