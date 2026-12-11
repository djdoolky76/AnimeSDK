#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Texture2D; }

#define MIHOYO_HYG_TESTDYNAMICSPRITEATLASMONO__CTOR_OFFSET UNITYSDK_OFFSET(0x6FA20C0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int TestDynamicSpriteAtlasMono_TypeDefinitionIndex = 35134;

	class TestDynamicSpriteAtlasMono : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Collections::Generic::List_1<::UnityEngine::Texture2D*>* testTextures; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TESTDYNAMICSPRITEATLASMONO__CTOR_OFFSET))(this);
		}
	};
}
