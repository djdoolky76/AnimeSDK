#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class Material; }
namespace UnityEngine { class RenderTexture; }
namespace UnityEngine { class SkinnedMeshRenderer; }

#define MONORENDERENTITY_MONSTERDECALINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x1E4E6900)

inline static constexpr unsigned int MonoRenderEntity_MonsterDecalInfo_TypeDefinitionIndex = 27829;

class MonoRenderEntity_MonsterDecalInfo : public ::System::Object
{
public:
	::UnityEngine::Material* decalMaterial; // 0x10
	::Il2CppArray<::UnityEngine::SkinnedMeshRenderer*>* renderers; // 0x18
	::UnityEngine::RenderTexture* decalDilationDecalLUT; // 0x20
	::System::Boolean rtCleared; // 0x28
	::System::Boolean isHit; // 0x29
	::System::Byte _padding0[0x2];
	::UnityEngine::Vector3 hitNormal; // 0x2C
	::UnityEngine::Matrix4x4 decalMatrix; // 0x38
	::System::Int32 cellResolution; // 0x78
	::System::Int32 decalCellIndex; // 0x7C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONORENDERENTITY_MONSTERDECALINFO__CTOR_OFFSET))(this);
	}
};
