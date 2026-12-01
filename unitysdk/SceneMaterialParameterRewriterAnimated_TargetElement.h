#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class MaterialPropertyBlock; }
namespace UnityEngine { class Renderer; }

#define SCENEMATERIALPARAMETERREWRITERANIMATED_TARGETELEMENT_APPLY_OFFSET UNITYSDK_OFFSET(0x1FFB6790)
#define SCENEMATERIALPARAMETERREWRITERANIMATED_TARGETELEMENT_CLEARMPB_OFFSET UNITYSDK_OFFSET(0x1FFB6AE0)
#define SCENEMATERIALPARAMETERREWRITERANIMATED_TARGETELEMENT__CTOR_OFFSET UNITYSDK_OFFSET(0x1FFB6CB0)

inline static constexpr unsigned int SceneMaterialParameterRewriterAnimated_TargetElement_TypeDefinitionIndex = 27877;

class SceneMaterialParameterRewriterAnimated_TargetElement : public ::System::Object
{
public:
	::UnityEngine::Renderer* renderer; // 0x10
	::Il2CppArray<::System::Int32>* subMeshIndex; // 0x18
	::UnityEngine::MaterialPropertyBlock* defaultMPB; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SCENEMATERIALPARAMETERREWRITERANIMATED_TARGETELEMENT__CTOR_OFFSET))(this);
	}

	::System::Void Apply(::Il2CppArray<::System::Object*>* elements)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + SCENEMATERIALPARAMETERREWRITERANIMATED_TARGETELEMENT_APPLY_OFFSET))(this, elements);
	}

	::System::Void ClearMPB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SCENEMATERIALPARAMETERREWRITERANIMATED_TARGETELEMENT_CLEARMPB_OFFSET))(this);
	}
};
