#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define UNITYENGINE_IMAGEEFFECTALLOWEDINSCENEVIEW__CTOR_OFFSET UNITYSDK_OFFSET(0x1507A090)

namespace UnityEngine
{
	inline static constexpr unsigned int ImageEffectAllowedInSceneView_TypeDefinitionIndex = 52526;

	class ImageEffectAllowedInSceneView : public ::System::Attribute
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_IMAGEEFFECTALLOWEDINSCENEVIEW__CTOR_OFFSET))(this);
		}
	};
}
