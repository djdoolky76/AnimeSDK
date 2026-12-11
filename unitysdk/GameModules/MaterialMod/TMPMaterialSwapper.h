#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace TMPro { class TextMeshPro; }
namespace TMPro { class TextMeshProUGUI; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Renderer; }

#define GAMEMODULES_MATERIALMOD_TMPMATERIALSWAPPER_APPLYMATERIAL_OFFSET UNITYSDK_OFFSET(0xAB0E590)
#define GAMEMODULES_MATERIALMOD_TMPMATERIALSWAPPER_MANUALAPPLYMATERIAL_OFFSET UNITYSDK_OFFSET(0xAB0E480)
#define GAMEMODULES_MATERIALMOD_TMPMATERIALSWAPPER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xAB0EA30)
#define GAMEMODULES_MATERIALMOD_TMPMATERIALSWAPPER_ONENABLE_OFFSET UNITYSDK_OFFSET(0xAB0E750)
#define GAMEMODULES_MATERIALMOD_TMPMATERIALSWAPPER__CTOR_OFFSET UNITYSDK_OFFSET(0xAB0EBC0)

namespace GameModules::MaterialMod
{
	inline static constexpr unsigned int TMPMaterialSwapper_TypeDefinitionIndex = 4109;

	class TMPMaterialSwapper : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::Material* targetMaterial; // 0x20
		::TMPro::TextMeshPro* _tmpComponent; // 0x28
		::TMPro::TextMeshProUGUI* _tmpUIComponent; // 0x30
		::UnityEngine::Renderer* _renderer; // 0x38
		::UnityEngine::Material* _originalMaterial; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_MATERIALMOD_TMPMATERIALSWAPPER__CTOR_OFFSET))(this);
		}

		::System::Void ManualApplyMaterial()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_MATERIALMOD_TMPMATERIALSWAPPER_MANUALAPPLYMATERIAL_OFFSET))(this);
		}

		::System::Void ApplyMaterial()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_MATERIALMOD_TMPMATERIALSWAPPER_APPLYMATERIAL_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_MATERIALMOD_TMPMATERIALSWAPPER_ONENABLE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_MATERIALMOD_TMPMATERIALSWAPPER_ONDISABLE_OFFSET))(this);
		}
	};
}
