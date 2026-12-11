#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2.h"

#define MIHOYO_HYG_ATLASELEMINFO_GET_UV_LEFTBOTTOM_OFFSET UNITYSDK_OFFSET(0xB871120)
#define MIHOYO_HYG_ATLASELEMINFO_GET_UV_LEFTTOP_OFFSET UNITYSDK_OFFSET(0xB871150)
#define MIHOYO_HYG_ATLASELEMINFO_GET_UV_RIGHTBOTTOM_OFFSET UNITYSDK_OFFSET(0xB8710C0)
#define MIHOYO_HYG_ATLASELEMINFO_GET_UV_RIGHTTOP_OFFSET UNITYSDK_OFFSET(0xB8710F0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int AtlasElemInfo_TypeDefinitionIndex = 9157;

	struct alignas(4) AtlasElemInfo
	{
		::UnityEngine::Vector2 tilling; // 0x10
		::UnityEngine::Vector2 offset; // 0x18

		::UnityEngine::Vector2 get_uv_rightBottom()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ATLASELEMINFO_GET_UV_RIGHTBOTTOM_OFFSET))(this);
		}

		::UnityEngine::Vector2 get_uv_rightTop()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ATLASELEMINFO_GET_UV_RIGHTTOP_OFFSET))(this);
		}

		::UnityEngine::Vector2 get_uv_leftBottom()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ATLASELEMINFO_GET_UV_LEFTBOTTOM_OFFSET))(this);
		}

		::UnityEngine::Vector2 get_uv_leftTop()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ATLASELEMINFO_GET_UV_LEFTTOP_OFFSET))(this);
		}
	};
}
