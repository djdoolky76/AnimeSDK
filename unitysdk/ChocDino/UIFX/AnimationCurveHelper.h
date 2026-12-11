#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class AnimationCurve; }

#define CHOCDINO_UIFX_ANIMATIONCURVEHELPER_HASOUTOFRANGEVALUES_OFFSET UNITYSDK_OFFSET(0xD7E5B80)

namespace ChocDino::UIFX
{
	inline static constexpr unsigned int AnimationCurveHelper_TypeDefinitionIndex = 57821;

	class AnimationCurveHelper : public ::System::Object
	{
	public:
		static ::System::Boolean HasOutOfRangeValues(::UnityEngine::AnimationCurve* FF7CBD80374EBF06, ::System::Single AB372D4B471BDA54, ::System::Single EC0644AA9A4A9AA7, ::System::Single F88072D3931FC33C, ::System::Single F17EA2844E073EED)
		{
			return ((::System::Boolean(*)(::UnityEngine::AnimationCurve*, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_ANIMATIONCURVEHELPER_HASOUTOFRANGEVALUES_OFFSET))(FF7CBD80374EBF06, AB372D4B471BDA54, EC0644AA9A4A9AA7, F88072D3931FC33C, F17EA2844E073EED);
		}
	};
}
