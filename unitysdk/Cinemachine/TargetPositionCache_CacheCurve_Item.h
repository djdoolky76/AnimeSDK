#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define CINEMACHINE_TARGETPOSITIONCACHE_CACHECURVE_ITEM_GET_EMPTY_OFFSET UNITYSDK_OFFSET(0xD8A3E50)
#define CINEMACHINE_TARGETPOSITIONCACHE_CACHECURVE_ITEM_LERP_OFFSET UNITYSDK_OFFSET(0xD8A3EA0)

namespace Cinemachine
{
	inline static constexpr unsigned int TargetPositionCache_CacheCurve_Item_TypeDefinitionIndex = 57143;

	struct alignas(4) TargetPositionCache_CacheCurve_Item
	{
		::UnityEngine::Vector3 Pos; // 0x10
		::UnityEngine::Quaternion Rot; // 0x1C

		/*
		static ::Cinemachine::TargetPositionCache_CacheCurve_Item Lerp(::Cinemachine::TargetPositionCache_CacheCurve_Item BF834F5665C88EA2, ::Cinemachine::TargetPositionCache_CacheCurve_Item E127E220E7FA5ED0, ::System::Single E3528DD04464D710)
		{
			return ((::Cinemachine::TargetPositionCache_CacheCurve_Item(*)(::Cinemachine::TargetPositionCache_CacheCurve_Item, ::Cinemachine::TargetPositionCache_CacheCurve_Item, ::System::Single))((::PBYTE)hIl2Cpp + CINEMACHINE_TARGETPOSITIONCACHE_CACHECURVE_ITEM_LERP_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0, E3528DD04464D710);
		}
		*/

		/*
		static ::Cinemachine::TargetPositionCache_CacheCurve_Item get_Empty()
		{
			return ((::Cinemachine::TargetPositionCache_CacheCurve_Item(*)())((::PBYTE)hIl2Cpp + CINEMACHINE_TARGETPOSITIONCACHE_CACHECURVE_ITEM_GET_EMPTY_OFFSET))();
		}
		*/
	};
}
