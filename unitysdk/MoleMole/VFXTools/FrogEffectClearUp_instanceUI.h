#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class String; }
namespace UnityEngine { class GameObject; }

#define MOLEMOLE_VFXTOOLS_FROGEFFECTCLEARUP_INSTANCEUI__CTOR_OFFSET UNITYSDK_OFFSET(0x9D6AEA0)

namespace MoleMole::VFXTools
{
	inline static constexpr unsigned int FrogEffectClearUp_instanceUI_TypeDefinitionIndex = 22921;

	class FrogEffectClearUp_instanceUI : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Boolean ApplyinGame; // 0x20
		::System::Boolean AutoPause; // 0x21
		::System::Byte _padding0[0x6];
		::UnityEngine::GameObject* TargetEffect; // 0x28
		::UnityEngine::GameObject* TargetinHierarchy; // 0x30
		::UnityEngine::GameObject* TargetinHierarchyChild; // 0x38
		::System::String* sfxPath; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_VFXTOOLS_FROGEFFECTCLEARUP_INSTANCEUI__CTOR_OFFSET))(this);
		}
	};
}
