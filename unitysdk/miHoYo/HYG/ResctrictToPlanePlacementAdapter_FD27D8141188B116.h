#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2Int.h"

#define MIHOYO_HYG_RESCTRICTTOPLANEPLACEMENTADAPTER_FD27D8141188B116_BCD10E2D6015F2A4_OFFSET UNITYSDK_OFFSET(0xA807B80)
#define MIHOYO_HYG_RESCTRICTTOPLANEPLACEMENTADAPTER_FD27D8141188B116__CTOR_OFFSET UNITYSDK_OFFSET(0xA807B30)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ResctrictToPlanePlacementAdapter_FD27D8141188B116_TypeDefinitionIndex = 3061;

	class ResctrictToPlanePlacementAdapter_FD27D8141188B116 : public ::System::Object
	{
	public:
		::UnityEngine::Vector2Int F36F8A4293566C83; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RESCTRICTTOPLANEPLACEMENTADAPTER_FD27D8141188B116__CTOR_OFFSET))(this);
		}

		::System::Int32 BCD10E2D6015F2A4(::UnityEngine::Vector2Int AFCA99D64D1661F2, ::UnityEngine::Vector2Int F80D0E884F6BF686)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::Vector2Int, ::UnityEngine::Vector2Int))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RESCTRICTTOPLANEPLACEMENTADAPTER_FD27D8141188B116_BCD10E2D6015F2A4_OFFSET))(this, AFCA99D64D1661F2, F80D0E884F6BF686);
		}
	};
}
