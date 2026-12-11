#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Material; }
namespace UnityEngine { class Renderer; }

#define HYGMIRRORREFLECTANT_ED35A39353B046EB__CTOR_OFFSET UNITYSDK_OFFSET(0xC0263C0)

inline static constexpr unsigned int HYGMirrorReflectant_ED35A39353B046EB_TypeDefinitionIndex = 11317;

class HYGMirrorReflectant_ED35A39353B046EB : public ::System::Object
{
public:
	::UnityEngine::Renderer* BD96C80E1EB96373; // 0x10
	::Il2CppArray<::UnityEngine::Material*>* E518A84789ED6761; // 0x18
	::UnityEngine::Material* E8DB037EF2259878; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGMIRRORREFLECTANT_ED35A39353B046EB__CTOR_OFFSET))(this);
	}
};
