#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MonoAudioBinder;
namespace UnityEngine::UI { class Slider; }

#define MONOAUDIOBINDER_A5544BE329C5AD10_BE390D78C73AAE73_OFFSET UNITYSDK_OFFSET(0xCCAAC80)
#define MONOAUDIOBINDER_A5544BE329C5AD10__CTOR_OFFSET UNITYSDK_OFFSET(0xCCA90E0)

inline static constexpr unsigned int MonoAudioBinder_A5544BE329C5AD10_TypeDefinitionIndex = 15922;

class MonoAudioBinder_A5544BE329C5AD10 : public ::System::Object
{
public:
	::UnityEngine::UI::Slider* FD21269EB3D67572; // 0x10
	::MonoAudioBinder* BC616BB28EA26010; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOAUDIOBINDER_A5544BE329C5AD10__CTOR_OFFSET))(this);
	}

	::System::Void BE390D78C73AAE73(::System::Single E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MONOAUDIOBINDER_A5544BE329C5AD10_BE390D78C73AAE73_OFFSET))(this, E195662459BB85EA);
	}
};
