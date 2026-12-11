#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"

#define UNITYENGINE_UIELEMENTS_UIR_SHADERINFOSTORAGERGBAFLOAT___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x152CCC80)
#define UNITYENGINE_UIELEMENTS_UIR_SHADERINFOSTORAGERGBAFLOAT___C__CTOR_OFFSET UNITYSDK_OFFSET(0x152CCCC0)
#define UNITYENGINE_UIELEMENTS_UIR_SHADERINFOSTORAGERGBAFLOAT___C___CCTOR_B__2_0_OFFSET UNITYSDK_OFFSET(0x152CCCD0)

namespace UnityEngine::UIElements::UIR
{
	inline static constexpr unsigned int ShaderInfoStorageRGBAFloat___c_TypeDefinitionIndex = 49239;

	class ShaderInfoStorageRGBAFloat___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ShaderInfoStorageRGBAFloat___c_TypeDefinitionIndex)->GetStaticField(0x2BAA0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_SHADERINFOSTORAGERGBAFLOAT___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_SHADERINFOSTORAGERGBAFLOAT___C__CTOR_OFFSET))(this);
		}

		::UnityEngine::Color __cctor_b__2_0(::UnityEngine::Color A9CF98C4ADA39894)
		{
			return ((::UnityEngine::Color(*)(::PVOID, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_SHADERINFOSTORAGERGBAFLOAT___C___CCTOR_B__2_0_OFFSET))(this, A9CF98C4ADA39894);
		}
	};
}
