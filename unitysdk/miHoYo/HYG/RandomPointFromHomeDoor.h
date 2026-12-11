#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/PositionInfo.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define MIHOYO_HYG_RANDOMPOINTFROMHOMEDOOR_GETPOSITION_OFFSET UNITYSDK_OFFSET(0xC7224A0)
#define MIHOYO_HYG_RANDOMPOINTFROMHOMEDOOR__CTOR_OFFSET UNITYSDK_OFFSET(0xC722490)
#define MIHOYO_HYG_RANDOMPOINTFROMHOMEDOOR___IFIXBASEPROXY_GETPOSITION_OFFSET UNITYSDK_OFFSET(0xC7226A0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int RandomPointFromHomeDoor_TypeDefinitionIndex = 13969;

	class RandomPointFromHomeDoor : public ::miHoYo::HYG::PositionInfo
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RANDOMPOINTFROMHOMEDOOR__CTOR_OFFSET))(this);
		}

		::System::Boolean GetPosition(::System::UInt64 BF1A4EF8BC5748BB, ::UnityEngine::Vector3& E9B0D312D0999C8E, ::UnityEngine::Quaternion& B2FCE2F5AE4B192B)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt64, ::UnityEngine::Vector3&, ::UnityEngine::Quaternion&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RANDOMPOINTFROMHOMEDOOR_GETPOSITION_OFFSET))(this, BF1A4EF8BC5748BB, E9B0D312D0999C8E, B2FCE2F5AE4B192B);
		}

		::System::Boolean __iFixBaseProxy_GetPosition(::System::UInt64 BB578268137759BE, ::UnityEngine::Vector3& E69A57FE9294A46A, ::UnityEngine::Quaternion& F2529F2A3B190D25)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt64, ::UnityEngine::Vector3&, ::UnityEngine::Quaternion&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RANDOMPOINTFROMHOMEDOOR___IFIXBASEPROXY_GETPOSITION_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A, F2529F2A3B190D25);
		}
	};
}
