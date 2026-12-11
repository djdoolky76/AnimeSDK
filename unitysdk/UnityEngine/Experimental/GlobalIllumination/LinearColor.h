#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Color.h"

#define UNITYENGINE_EXPERIMENTAL_GLOBALILLUMINATION_LINEARCOLOR_BLACK_OFFSET UNITYSDK_OFFSET(0x150A8D70)
#define UNITYENGINE_EXPERIMENTAL_GLOBALILLUMINATION_LINEARCOLOR_CONVERT_OFFSET UNITYSDK_OFFSET(0x150A8AD0)
#define UNITYENGINE_EXPERIMENTAL_GLOBALILLUMINATION_LINEARCOLOR_GET_BLUE_OFFSET UNITYSDK_OFFSET(0x150A89F0)
#define UNITYENGINE_EXPERIMENTAL_GLOBALILLUMINATION_LINEARCOLOR_GET_GREEN_OFFSET UNITYSDK_OFFSET(0x150A8920)
#define UNITYENGINE_EXPERIMENTAL_GLOBALILLUMINATION_LINEARCOLOR_GET_RED_OFFSET UNITYSDK_OFFSET(0x150A8A00)
#define UNITYENGINE_EXPERIMENTAL_GLOBALILLUMINATION_LINEARCOLOR_SET_BLUE_OFFSET UNITYSDK_OFFSET(0x150A8A10)
#define UNITYENGINE_EXPERIMENTAL_GLOBALILLUMINATION_LINEARCOLOR_SET_GREEN_OFFSET UNITYSDK_OFFSET(0x150A8D80)
#define UNITYENGINE_EXPERIMENTAL_GLOBALILLUMINATION_LINEARCOLOR_SET_RED_OFFSET UNITYSDK_OFFSET(0x150A8930)

namespace UnityEngine::Experimental::GlobalIllumination
{
	inline static constexpr unsigned int LinearColor_TypeDefinitionIndex = 52953;

	struct alignas(4) LinearColor
	{
		::System::Single m_red; // 0x10
		::System::Single m_green; // 0x14
		::System::Single m_blue; // 0x18
		::System::Single m_intensity; // 0x1C

		::System::Single get_green()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_GLOBALILLUMINATION_LINEARCOLOR_GET_GREEN_OFFSET))(this);
		}

		::System::Void set_red(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_GLOBALILLUMINATION_LINEARCOLOR_SET_RED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_blue()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_GLOBALILLUMINATION_LINEARCOLOR_GET_BLUE_OFFSET))(this);
		}

		::System::Single get_red()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_GLOBALILLUMINATION_LINEARCOLOR_GET_RED_OFFSET))(this);
		}

		::System::Void set_blue(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_GLOBALILLUMINATION_LINEARCOLOR_SET_BLUE_OFFSET))(this, E195662459BB85EA);
		}

		/*
		static ::UnityEngine::Experimental::GlobalIllumination::LinearColor Convert(::UnityEngine::Color E82EDB15B6C516A7, ::System::Single AF87698DBE9CC800)
		{
			return ((::UnityEngine::Experimental::GlobalIllumination::LinearColor(*)(::UnityEngine::Color, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_GLOBALILLUMINATION_LINEARCOLOR_CONVERT_OFFSET))(E82EDB15B6C516A7, AF87698DBE9CC800);
		}
		*/

		/*
		static ::UnityEngine::Experimental::GlobalIllumination::LinearColor Black()
		{
			return ((::UnityEngine::Experimental::GlobalIllumination::LinearColor(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_GLOBALILLUMINATION_LINEARCOLOR_BLACK_OFFSET))();
		}
		*/

		::System::Void set_green(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_GLOBALILLUMINATION_LINEARCOLOR_SET_GREEN_OFFSET))(this, E195662459BB85EA);
		}
	};
}
