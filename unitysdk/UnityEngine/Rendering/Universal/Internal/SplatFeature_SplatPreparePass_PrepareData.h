#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"

namespace UnityEngine::Rendering { class RTHandle; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SPLATFEATURE_SPLATPREPAREPASS_PREPAREDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14E5DED0)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int SplatFeature_SplatPreparePass_PrepareData_TypeDefinitionIndex = 48019;

	class SplatFeature_SplatPreparePass_PrepareData : public ::System::Object
	{
	public:
		::UnityEngine::Rendering::RTHandle* history; // 0x10
		::UnityEngine::Matrix4x4 canvasMatrix; // 0x18
		::System::Int32 texelSize; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SPLATFEATURE_SPLATPREPAREPASS_PREPAREDATA__CTOR_OFFSET))(this);
		}
	};
}
