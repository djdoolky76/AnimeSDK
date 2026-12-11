#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace UnityEngine { class GameObject; }

#define MIHOYO_HYG_CSGTOOL__CTOR_OFFSET UNITYSDK_OFFSET(0xC0FB7A0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int CSGTool_TypeDefinitionIndex = 11560;

	class CSGTool : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::GameObject* brush; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CSGTOOL__CTOR_OFFSET))(this);
		}
	};
}
