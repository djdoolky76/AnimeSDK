#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Color32.h"

#define UNITYENGINE_UIELEMENTS_UIR_SHADERINFOSTORAGERGBA32___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1528EB70)
#define UNITYENGINE_UIELEMENTS_UIR_SHADERINFOSTORAGERGBA32___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1528EBB0)
#define UNITYENGINE_UIELEMENTS_UIR_SHADERINFOSTORAGERGBA32___C___CCTOR_B__2_0_OFFSET UNITYSDK_OFFSET(0x1528EBC0)

namespace UnityEngine::UIElements::UIR
{
	inline static constexpr unsigned int ShaderInfoStorageRGBA32___c_TypeDefinitionIndex = 49198;

	class ShaderInfoStorageRGBA32___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ShaderInfoStorageRGBA32___c_TypeDefinitionIndex)->GetStaticField(0x2B678, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_SHADERINFOSTORAGERGBA32___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_SHADERINFOSTORAGERGBA32___C__CTOR_OFFSET))(this);
		}

		::UnityEngine::Color32 __cctor_b__2_0(::UnityEngine::Color A9CF98C4ADA39894)
		{
			return ((::UnityEngine::Color32(*)(::PVOID, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_SHADERINFOSTORAGERGBA32___C___CCTOR_B__2_0_OFFSET))(this, A9CF98C4ADA39894);
		}
	};
}
