#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"

#define ANIMANCER_DIRECTIONALANIMATIONSET8_DIAGONALS_GET_DOWNLEFT_OFFSET UNITYSDK_OFFSET(0x61C7600)
#define ANIMANCER_DIRECTIONALANIMATIONSET8_DIAGONALS_GET_DOWNRIGHT_OFFSET UNITYSDK_OFFSET(0x61C75F0)
#define ANIMANCER_DIRECTIONALANIMATIONSET8_DIAGONALS_GET_UPLEFT_OFFSET UNITYSDK_OFFSET(0x61C7610)
#define ANIMANCER_DIRECTIONALANIMATIONSET8_DIAGONALS_GET_UPRIGHT_OFFSET UNITYSDK_OFFSET(0x61C75E0)

namespace Animancer
{
	inline static constexpr unsigned int DirectionalAnimationSet8_Diagonals_TypeDefinitionIndex = 58110;

	class DirectionalAnimationSet8_Diagonals : public ::System::Object
	{
	public:
		// static const ::System::Single OneOverSqrt2; // 0x0

		static ::UnityEngine::Vector2 get_UpRight()
		{
			return ((::UnityEngine::Vector2(*)())((::PBYTE)hIl2Cpp + ANIMANCER_DIRECTIONALANIMATIONSET8_DIAGONALS_GET_UPRIGHT_OFFSET))();
		}

		static ::UnityEngine::Vector2 get_DownRight()
		{
			return ((::UnityEngine::Vector2(*)())((::PBYTE)hIl2Cpp + ANIMANCER_DIRECTIONALANIMATIONSET8_DIAGONALS_GET_DOWNRIGHT_OFFSET))();
		}

		static ::UnityEngine::Vector2 get_DownLeft()
		{
			return ((::UnityEngine::Vector2(*)())((::PBYTE)hIl2Cpp + ANIMANCER_DIRECTIONALANIMATIONSET8_DIAGONALS_GET_DOWNLEFT_OFFSET))();
		}

		static ::UnityEngine::Vector2 get_UpLeft()
		{
			return ((::UnityEngine::Vector2(*)())((::PBYTE)hIl2Cpp + ANIMANCER_DIRECTIONALANIMATIONSET8_DIAGONALS_GET_UPLEFT_OFFSET))();
		}
	};
}
