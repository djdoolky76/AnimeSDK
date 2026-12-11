#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"

class SceneEntityModelPreviewTool;
namespace UnityEngine { class Transform; }

#define SCENEENTITYMODELPREVIEWTOOL_F5DD63494F0E385E_ED36D2F0C3EBE78C_OFFSET UNITYSDK_OFFSET(0xCF38230)
#define SCENEENTITYMODELPREVIEWTOOL_F5DD63494F0E385E__CTOR_OFFSET UNITYSDK_OFFSET(0xCF37BB0)

inline static constexpr unsigned int SceneEntityModelPreviewTool_F5DD63494F0E385E_TypeDefinitionIndex = 16870;

class SceneEntityModelPreviewTool_F5DD63494F0E385E : public ::System::Object
{
public:
	::SceneEntityModelPreviewTool* BC616BB28EA26010; // 0x10
	::UnityEngine::Matrix4x4 FD6C5669AFDDD112; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SCENEENTITYMODELPREVIEWTOOL_F5DD63494F0E385E__CTOR_OFFSET))(this);
	}

	::System::Void ED36D2F0C3EBE78C(::UnityEngine::Transform* E2CEC2A6690E15E9)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + SCENEENTITYMODELPREVIEWTOOL_F5DD63494F0E385E_ED36D2F0C3EBE78C_OFFSET))(this, E2CEC2A6690E15E9);
	}
};
