#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/UIVertex.h"

#define CHOCDINO_UIFX_TRAILEFFECT_TRAILLAYER__CTOR_OFFSET UNITYSDK_OFFSET(0xD7D5F90)

namespace ChocDino::UIFX
{
	inline static constexpr unsigned int TrailEffect_TrailLayer_TypeDefinitionIndex = 57804;

	class TrailEffect_TrailLayer : public ::System::Object
	{
	public:
		::Il2CppArray<::UnityEngine::UIVertex>* vertices; // 0x10
		::UnityEngine::Matrix4x4 matrix; // 0x18
		::System::Single alpha; // 0x58
		::UnityEngine::Color color; // 0x5C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_TRAILEFFECT_TRAILLAYER__CTOR_OFFSET))(this);
		}
	};
}
