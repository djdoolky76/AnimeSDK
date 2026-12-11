#pragma once
#include "unitysdk/unitysdk.h"

#define UNITYENGINE_UIELEMENTS_UIR_VECTORIMAGERENDERINFOPOOL__CTOR_OFFSET UNITYSDK_OFFSET(0x1533C260)

namespace UnityEngine::UIElements::UIR
{
	inline static constexpr unsigned int VectorImageRenderInfoPool_TypeDefinitionIndex = 49554;

	class VectorImageRenderInfoPool
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_VECTORIMAGERENDERINFOPOOL__CTOR_OFFSET))(this);
		}
	};
}
