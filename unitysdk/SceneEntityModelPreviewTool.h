#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/SceneEntityModelPreviewTool_EntityDetail.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define SCENEENTITYMODELPREVIEWTOOL_CLEARCURSHOW_OFFSET UNITYSDK_OFFSET(0xCF37D20)
#define SCENEENTITYMODELPREVIEWTOOL_DRAW_OFFSET UNITYSDK_OFFSET(0xCF379B0)
#define SCENEENTITYMODELPREVIEWTOOL_GETWORLDSCALE_OFFSET UNITYSDK_OFFSET(0xCF37DC0)
#define SCENEENTITYMODELPREVIEWTOOL_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0xCF37FB0)
#define SCENEENTITYMODELPREVIEWTOOL_ONDRAWGIZMOS_OFFSET UNITYSDK_OFFSET(0xCF380E0)
#define SCENEENTITYMODELPREVIEWTOOL_SHOW_OFFSET UNITYSDK_OFFSET(0xCF37BE0)
#define SCENEENTITYMODELPREVIEWTOOL__CTOR_OFFSET UNITYSDK_OFFSET(0xCF37BC0)

inline static constexpr unsigned int SceneEntityModelPreviewTool_TypeDefinitionIndex = 16871;

class SceneEntityModelPreviewTool : public ::UnityEngine::MonoBehaviour
{
public:
	::SceneEntityModelPreviewTool_EntityDetail currentSelect; // 0x20
	::UnityEngine::GameObject* loadedPrefab; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SCENEENTITYMODELPREVIEWTOOL__CTOR_OFFSET))(this);
	}

	::System::Void Draw(::UnityEngine::GameObject* BBC8FC5B6B92A012, ::UnityEngine::Color E381922CC0BA7736)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + SCENEENTITYMODELPREVIEWTOOL_DRAW_OFFSET))(this, BBC8FC5B6B92A012, E381922CC0BA7736);
	}

	::System::Void Show()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SCENEENTITYMODELPREVIEWTOOL_SHOW_OFFSET))(this);
	}

	::UnityEngine::Vector3 GetWorldScale(::UnityEngine::Transform* FC109E6EB61D841E)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + SCENEENTITYMODELPREVIEWTOOL_GETWORLDSCALE_OFFSET))(this, FC109E6EB61D841E);
	}

	::System::Void OnDrawGizmosSelected()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SCENEENTITYMODELPREVIEWTOOL_ONDRAWGIZMOSSELECTED_OFFSET))(this);
	}

	::System::Void ClearCurShow()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SCENEENTITYMODELPREVIEWTOOL_CLEARCURSHOW_OFFSET))(this);
	}

	::System::Void OnDrawGizmos()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SCENEENTITYMODELPREVIEWTOOL_ONDRAWGIZMOS_OFFSET))(this);
	}
};
