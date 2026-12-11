#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ChocDino/UIFX/BlurDirectionalBlend.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"

namespace UnityEngine { class Material; }

#define CHOCDINO_UIFX_BLURDIRECTIONALFILTER_COMPOSITESHADER_APPLY_OFFSET UNITYSDK_OFFSET(0xD7E96F0)
#define CHOCDINO_UIFX_BLURDIRECTIONALFILTER_COMPOSITESHADER__CTOR_OFFSET UNITYSDK_OFFSET(0xD7E9F20)

namespace ChocDino::UIFX
{
	inline static constexpr unsigned int BlurDirectionalFilter_CompositeShader_TypeDefinitionIndex = 57836;

	class BlurDirectionalFilter_CompositeShader : public ::System::Object
	{
	public:
		// static const ::System::String* Path; // 0x0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_BLURDIRECTIONALFILTER_COMPOSITESHADER__CTOR_OFFSET))(this);
		}

		static ::System::Void Apply(::UnityEngine::Material* B81365029BF3C26C, ::System::Single A7ADB51C18CF93B4, ::UnityEngine::Color F98EEC0ED8825943, ::System::Single BDB9F4A6F31EC6D2, ::System::Single AF87698DBE9CC800, ::ChocDino::UIFX::BlurDirectionalBlend FC926D2C0A296A96)
		{
			return ((::System::Void(*)(::UnityEngine::Material*, ::System::Single, ::UnityEngine::Color, ::System::Single, ::System::Single, ::ChocDino::UIFX::BlurDirectionalBlend))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_BLURDIRECTIONALFILTER_COMPOSITESHADER_APPLY_OFFSET))(B81365029BF3C26C, A7ADB51C18CF93B4, F98EEC0ED8825943, BDB9F4A6F31EC6D2, AF87698DBE9CC800, FC926D2C0A296A96);
		}
	};
}
