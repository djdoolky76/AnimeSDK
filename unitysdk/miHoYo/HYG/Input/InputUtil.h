#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define MIHOYO_HYG_INPUT_INPUTUTIL_GET_MOUSEPOSITION_OFFSET UNITYSDK_OFFSET(0xBA08D40)
#define MIHOYO_HYG_INPUT_INPUTUTIL_GET_TOUCHCOUNT_OFFSET UNITYSDK_OFFSET(0xBA09280)

namespace miHoYo::HYG::Input
{
	inline static constexpr unsigned int InputUtil_TypeDefinitionIndex = 9620;

	class InputUtil : public ::System::Object
	{
	public:
		static ::UnityEngine::Vector3 get_mousePosition()
		{
			return ((::UnityEngine::Vector3(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTUTIL_GET_MOUSEPOSITION_OFFSET))();
		}

		static ::System::Int32 get_touchCount()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTUTIL_GET_TOUCHCOUNT_OFFSET))();
		}
	};
}
