#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace UnityEngine { class Transform; }

#define MIHOYO_HYG_PREFABTOOLS_ORIGINTRANSFORMOVERRIDEMARKER_APPLYOVERRIDE_OFFSET UNITYSDK_OFFSET(0x982F400)
#define MIHOYO_HYG_PREFABTOOLS_ORIGINTRANSFORMOVERRIDEMARKER__CTOR_OFFSET UNITYSDK_OFFSET(0x982F3E0)

namespace miHoYo::HYG::PrefabTools
{
	inline static constexpr unsigned int OriginTransformOverrideMarker_TypeDefinitionIndex = 21759;

	class OriginTransformOverrideMarker : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Boolean overrideScale; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABTOOLS_ORIGINTRANSFORMOVERRIDEMARKER__CTOR_OFFSET))(this);
		}

		::System::Void ApplyOverride(::UnityEngine::Transform* B44A5CDC4F75A268)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABTOOLS_ORIGINTRANSFORMOVERRIDEMARKER_APPLYOVERRIDE_OFFSET))(this, B44A5CDC4F75A268);
		}
	};
}
