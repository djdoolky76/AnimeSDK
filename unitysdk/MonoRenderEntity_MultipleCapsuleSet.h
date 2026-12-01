#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/NAPRenderPipeline0/NapCapsuleAoNodeBinding.h"

namespace UnityEngine { class Renderer; }

#define MONORENDERENTITY_MULTIPLECAPSULESET__CTOR_OFFSET UNITYSDK_OFFSET(0x1E7CB1B0)

inline static constexpr unsigned int MonoRenderEntity_MultipleCapsuleSet_TypeDefinitionIndex = 27833;

class MonoRenderEntity_MultipleCapsuleSet : public ::System::Object
{
public:
	::UnityEngine::Renderer* rendererFlag; // 0x10
	::Il2CppArray<::UnityEngine::NAPRenderPipeline0::NapCapsuleAoNodeBinding>* elements; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONORENDERENTITY_MULTIPLECAPSULESET__CTOR_OFFSET))(this);
	}
};
