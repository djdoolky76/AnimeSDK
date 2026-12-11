#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace UnityEngine::Rendering { class VolumeParameter; }

namespace miHoYo::HYG
{
	inline static constexpr unsigned int EnvironmentParameterHelper_1_TypeDefinitionIndex = 25619;

	template <typename T>
	class EnvironmentParameterHelper_1 : public ::System::Object
	{
	public:
		::System::Boolean bOverrideBaseParameter; // 0x0
		::System::String* _parameterName; // 0x0
		::UnityEngine::Rendering::VolumeParameter* _parameter; // 0x0
		::UnityEngine::Rendering::VolumeParameter* _baseParameter; // 0x0
	};
}
