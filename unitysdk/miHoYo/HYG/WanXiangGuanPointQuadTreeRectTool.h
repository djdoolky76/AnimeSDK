#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define MIHOYO_HYG_WANXIANGGUANPOINTQUADTREERECTTOOL__CTOR_OFFSET UNITYSDK_OFFSET(0xA0ADF20)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int WanXiangGuanPointQuadTreeRectTool_TypeDefinitionIndex = 2623;

	class WanXiangGuanPointQuadTreeRectTool : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WANXIANGGUANPOINTQUADTREERECTTOOL__CTOR_OFFSET))(this);
		}
	};
}
