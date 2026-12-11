#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MonoAudioBinder;
namespace UnityEngine { class GameObject; }

#define MONOAUDIOBINDER_A35B5518AB4E76B3_F07BD3CE8B8D66C2_OFFSET UNITYSDK_OFFSET(0xCCAAB70)
#define MONOAUDIOBINDER_A35B5518AB4E76B3__CTOR_OFFSET UNITYSDK_OFFSET(0xCCAA670)

inline static constexpr unsigned int MonoAudioBinder_A35B5518AB4E76B3_TypeDefinitionIndex = 15919;

class MonoAudioBinder_A35B5518AB4E76B3 : public ::System::Object
{
public:
	::MonoAudioBinder* BC616BB28EA26010; // 0x10
	::UnityEngine::GameObject* E6305A864FEE47A4; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOAUDIOBINDER_A35B5518AB4E76B3__CTOR_OFFSET))(this);
	}

	::System::Void F07BD3CE8B8D66C2(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MONOAUDIOBINDER_A35B5518AB4E76B3_F07BD3CE8B8D66C2_OFFSET))(this, E195662459BB85EA);
	}
};
