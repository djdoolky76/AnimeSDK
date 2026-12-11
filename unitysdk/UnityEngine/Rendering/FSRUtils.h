#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace UnityEngine::Rendering { class CommandBuffer; }

#define UNITYENGINE_RENDERING_FSRUTILS_ISSUPPORTED_OFFSET UNITYSDK_OFFSET(0x14CFDC30)
#define UNITYENGINE_RENDERING_FSRUTILS_SETEASUCONSTANTS_OFFSET UNITYSDK_OFFSET(0x14CFD9F0)
#define UNITYENGINE_RENDERING_FSRUTILS_SETRCASCONSTANTSLINEAR_1_OFFSET UNITYSDK_OFFSET(0x14CFD910)
#define UNITYENGINE_RENDERING_FSRUTILS_SETRCASCONSTANTSLINEAR_OFFSET UNITYSDK_OFFSET(0x14CFD850)
#define UNITYENGINE_RENDERING_FSRUTILS_SETRCASCONSTANTS_OFFSET UNITYSDK_OFFSET(0x14CFD780)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int FSRUtils_TypeDefinitionIndex = 54511;

	class FSRUtils : public ::System::Object
	{
	public:
		// static const ::System::Single kMaxSharpnessStops; // 0x0
		// static const ::System::Single kDefaultSharpnessStops; // 0x0
		// static const ::System::Single kDefaultSharpnessLinear; // 0x0

		static ::System::Void SetRcasConstants(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::System::Single E82539D313407C07, ::System::Single F9C76E5AC5592BA9)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_FSRUTILS_SETRCASCONSTANTS_OFFSET))(BA7C6ED53DB25D8F, E82539D313407C07, F9C76E5AC5592BA9);
		}

		static ::System::Void SetRcasConstantsLinear(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::System::Single A49C66368BD02B9F)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_FSRUTILS_SETRCASCONSTANTSLINEAR_OFFSET))(BA7C6ED53DB25D8F, A49C66368BD02B9F);
		}

		static ::System::Void SetRcasConstantsLinear_1(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::System::Single A49C66368BD02B9F, ::System::Single A488F789598A54A9)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_FSRUTILS_SETRCASCONSTANTSLINEAR_1_OFFSET))(BA7C6ED53DB25D8F, A49C66368BD02B9F, A488F789598A54A9);
		}

		static ::System::Void SetEasuConstants(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Vector2 EB393C0C90FAF1FB, ::UnityEngine::Vector2 B4496E6DED8710F8, ::UnityEngine::Vector2 AD46E3C52F3665AA)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_FSRUTILS_SETEASUCONSTANTS_OFFSET))(BA7C6ED53DB25D8F, EB393C0C90FAF1FB, B4496E6DED8710F8, AD46E3C52F3665AA);
		}

		static ::System::Boolean IsSupported()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_FSRUTILS_ISSUPPORTED_OFFSET))();
		}
	};
}
