#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Color32.h"

namespace System { template <typename T1, typename T2> class Func_2; }

#define UNITYENGINE_UIELEMENTS_UIR_SHADERINFOSTORAGERGBA32__CCTOR_OFFSET UNITYSDK_OFFSET(0x1528EA50)
#define UNITYENGINE_UIELEMENTS_UIR_SHADERINFOSTORAGERGBA32__CTOR_OFFSET UNITYSDK_OFFSET(0x1528EAF0)

namespace UnityEngine::UIElements::UIR
{
	inline static constexpr unsigned int ShaderInfoStorageRGBA32_TypeDefinitionIndex = 49199;

	class ShaderInfoStorageRGBA32
	{
	public:
		static ::System::Func_2<::UnityEngine::Color, ::UnityEngine::Color32>** StaticGet_s_Convert()
		{
			return (::System::Func_2<::UnityEngine::Color, ::UnityEngine::Color32>**)Il2CppClass::FromTypeDefinitionIndex(ShaderInfoStorageRGBA32_TypeDefinitionIndex)->GetStaticField(0x2B780, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_SHADERINFOSTORAGERGBA32__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::System::Int32 A6FFAC1D61599D03, ::System::Int32 EB77BF5F7B84434E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_SHADERINFOSTORAGERGBA32__CTOR_OFFSET))(this, A6FFAC1D61599D03, EB77BF5F7B84434E);
		}
	};
}
