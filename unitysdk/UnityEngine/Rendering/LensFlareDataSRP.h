#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

namespace UnityEngine::Rendering { class LensFlareDataElementSRP; }

#define UNITYENGINE_RENDERING_LENSFLAREDATASRP__CTOR_OFFSET UNITYSDK_OFFSET(0x14CC67D0)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int LensFlareDataSRP_TypeDefinitionIndex = 54387;

	class LensFlareDataSRP : public ::UnityEngine::ScriptableObject
	{
	public:
		::Il2CppArray<::UnityEngine::Rendering::LensFlareDataElementSRP*>* elements; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_LENSFLAREDATASRP__CTOR_OFFSET))(this);
		}
	};
}
