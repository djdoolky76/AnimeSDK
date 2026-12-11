#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/miHoYo/HYG/HYGMaterialMod/DitherSource.h"
#include "unitysdk/miHoYo/HYG/GameSceneAccessor.h"

class AA6661B6152498BB;
class B3FD946FA844DB6E;
namespace UnityEngine { class GameObject; }

#define MIHOYO_HYG_GORENDERERGROUP_ADDRENDERERS_OFFSET UNITYSDK_OFFSET(0x9FF6DC0)
#define MIHOYO_HYG_GORENDERERGROUP_AWAKE_OFFSET UNITYSDK_OFFSET(0x9FF6FE0)
#define MIHOYO_HYG_GORENDERERGROUP_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x9FF6B80)
#define MIHOYO_HYG_GORENDERERGROUP_SETDITHER_1_OFFSET UNITYSDK_OFFSET(0x9FF7300)
#define MIHOYO_HYG_GORENDERERGROUP_SETDITHER_OFFSET UNITYSDK_OFFSET(0x9FF6CD0)
#define MIHOYO_HYG_GORENDERERGROUP__CTOR_OFFSET UNITYSDK_OFFSET(0x9FF72A0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GORendererGroup_TypeDefinitionIndex = 23640;

	class GORendererGroup : public ::UnityEngine::MonoBehaviour
	{
	public:
		::B3FD946FA844DB6E* _rendererGroup; // 0x20
		::AA6661B6152498BB* _runner; // 0x28
		::miHoYo::HYG::GameSceneAccessor _scene; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GORENDERERGROUP__CTOR_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GORENDERERGROUP_ONDESTROY_OFFSET))(this);
		}

		::System::Void SetDither(::System::Single E3B0078CA5AFBE56, ::miHoYo::HYG::HYGMaterialMod::DitherSource FF234AD3F764F6AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::miHoYo::HYG::HYGMaterialMod::DitherSource))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GORENDERERGROUP_SETDITHER_OFFSET))(this, E3B0078CA5AFBE56, FF234AD3F764F6AB);
		}

		::System::Void AddRenderers(::UnityEngine::GameObject* E6305A864FEE47A4, ::System::Boolean E647322953296B8B)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GORENDERERGROUP_ADDRENDERERS_OFFSET))(this, E6305A864FEE47A4, E647322953296B8B);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GORENDERERGROUP_AWAKE_OFFSET))(this);
		}

		::System::Void SetDither_1(::System::Boolean A6B8E3862EF8565C, ::System::Single BDCDB88773321A98, ::miHoYo::HYG::HYGMaterialMod::DitherSource FF234AD3F764F6AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Single, ::miHoYo::HYG::HYGMaterialMod::DitherSource))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GORENDERERGROUP_SETDITHER_1_OFFSET))(this, A6B8E3862EF8565C, BDCDB88773321A98, FF234AD3F764F6AB);
		}
	};
}
