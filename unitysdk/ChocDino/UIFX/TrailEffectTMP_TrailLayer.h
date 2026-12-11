#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"

namespace ChocDino::UIFX { class TrailEffectTMP_LayerVertices; }

#define CHOCDINO_UIFX_TRAILEFFECTTMP_TRAILLAYER__CTOR_OFFSET UNITYSDK_OFFSET(0xD831500)

namespace ChocDino::UIFX
{
	inline static constexpr unsigned int TrailEffectTMP_TrailLayer_TypeDefinitionIndex = 60765;

	class TrailEffectTMP_TrailLayer : public ::System::Object
	{
	public:
		::ChocDino::UIFX::TrailEffectTMP_LayerVertices* vertices; // 0x10
		::UnityEngine::Matrix4x4 matrix; // 0x18
		::System::Single alpha; // 0x58
		::UnityEngine::Color color; // 0x5C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_TRAILEFFECTTMP_TRAILLAYER__CTOR_OFFSET))(this);
		}
	};
}
